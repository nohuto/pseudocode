/*
 * XREFs of NtUserGetGestureInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _FreeGestureInfo
 *     HMValidateHandleWithDescriptor
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetGestureInfo(__int64 a1, unsigned int *a2)
{
  struct tagTHREADINFO *v4; // rsi
  int v5; // ecx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi

  EnterCrit(0LL, 0LL);
  v4 = PtiCurrent();
  if ( !a2 )
  {
    v5 = 87;
LABEL_3:
    v6 = 0;
    UserSetLastError(v5);
    goto LABEL_4;
  }
  if ( (unsigned int)RtlReadULongFromUser(a2) != 56 )
  {
    v6 = 0;
    UserSetLastError(87);
    goto LABEL_4;
  }
  v10 = HMValidateHandleWithDescriptor(a1, 0x15u, 0);
  v11 = v10;
  if ( !v10 )
  {
    v6 = 0;
    goto LABEL_4;
  }
  if ( *(struct tagTHREADINFO **)(v10 + 16) != v4 )
  {
    v5 = 5;
    goto LABEL_3;
  }
  RtlCopyToUser(a2, (volatile void *)(v10 + 32), 0x38uLL);
  v6 = 1;
  v8 = *((_QWORD *)v4 + 150);
  if ( v8 == a1 && !*(_DWORD *)(v11 + 80) )
  {
    FreeGestureInfo(v8, 1LL);
    *((_QWORD *)v4 + 150) = 0LL;
  }
LABEL_4:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}
