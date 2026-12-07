/*
 * XREFs of LdrpIssueEnclaveCall
 * Callers:
 *     LdrCallEnclave
 *     RtlEnclaveCallDispatcher
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpObtainLockedEnclave
 *     LdrpUnlockAndDereferenceEnclave
 *     ZwCallEnclave
 */

__int64 __fastcall LdrpIssueEnclaveCall(
        LPVOID (__cdecl *Routine)(LPVOID lpThreadParameter),
        ULONG Flags,
        PVOID *RoutineParamReturn)
{
  __int64 *v6; // rax
  __int64 *v7; // rdi
  unsigned int v8; // ebx

  if ( (Flags & 8) != 0 )
  {
    v8 = 0;
    goto LABEL_3;
  }
  v6 = LdrpObtainLockedEnclave((unsigned __int64)Routine, 0);
  v7 = v6;
  v8 = 0;
  if ( !v6 )
  {
LABEL_3:
    *RoutineParamReturn = (PVOID)((__int64 (__fastcall *)(_QWORD))Routine)(*RoutineParamReturn);
    return v8;
  }
  LdrpUnlockAndDereferenceEnclave((char *)v6);
  if ( *((_DWORD *)v7 + 14) == 16 )
  {
    return (unsigned int)((__int64 (__fastcall *)(LPVOID (__cdecl *)(LPVOID), _QWORD, _QWORD, PVOID *))RtlCallEnclave)(
                           Routine,
                           0LL,
                           Flags,
                           RoutineParamReturn);
  }
  else
  {
    return (unsigned int)ZwCallEnclave(Routine, 0LL, Flags, RoutineParamReturn);
  }
}
