/*
 * XREFs of NtUserGetPointerDeviceRects
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     __security_check_cookie
 *     _GetPointerDeviceRects
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceRects(__int64 a1, volatile void *a2, volatile void *a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v11[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h]
  __int128 Source; // [rsp+40h] [rbp-38h] BYREF
  __m128i v14; // [rsp+50h] [rbp-28h] BYREF

  Source = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v11, v6);
  if ( a1 && a2 && a3 && (unsigned int)GetPointerDeviceRects(a1, &Source, &v14) )
  {
    RtlCopyToUser(a2, &Source, 0x10uLL);
    RtlCopyToUser(a3, &v14, 0x10uLL);
    v7 = 1;
  }
  else
  {
    v7 = 0;
    UserSetLastError(87);
  }
  if ( v11[0] )
  {
    --*(_DWORD *)(v12 + 28);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v7;
}
