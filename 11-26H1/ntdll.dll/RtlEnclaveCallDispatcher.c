/*
 * XREFs of RtlEnclaveCallDispatcher
 * Callers:
 *     <none>
 * Callees:
 *     LdrpIssueEnclaveCall
 *     ZwCallEnclave
 */

__int64 __fastcall RtlEnclaveCallDispatcher(
        void *a1,
        LPVOID (__cdecl *a2)(LPVOID lpThreadParameter),
        ULONG a3,
        void *a4,
        __int64 a5,
        PVOID RoutineParamReturn,
        __int64 a7,
        int a8,
        __int64 a9)
{
  ULONG v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d

  if ( !a2 )
  {
    JUMPOUT(0x180165E3DLL);
  }
  RoutineParamReturn = a4;
  v9 = LdrpIssueEnclaveCall(a2, a3, &RoutineParamReturn);
  ZwCallEnclave(0LL, a1, v9, &RoutineParamReturn);
  return RtlEnclaveCallDispatchReturn(v11, v10, v12, v13, a5, (__int64)RoutineParamReturn, a7, a8, a9);
}
