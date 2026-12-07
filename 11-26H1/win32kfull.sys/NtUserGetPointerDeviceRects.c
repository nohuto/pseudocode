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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _BYTE v14[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h]
  __int128 Source; // [rsp+40h] [rbp-38h] BYREF
  __m128i v17; // [rsp+50h] [rbp-28h] BYREF

  Source = 0LL;
  v17 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v14, v6, v7, v8);
  if ( a1 && a2 && a3 && (unsigned int)GetPointerDeviceRects(a1, &Source, &v17, v9) )
  {
    RtlCopyToUser(a2, &Source, 0x10uLL);
    RtlCopyToUser(a3, &v17, 0x10uLL);
    v10 = 1;
  }
  else
  {
    v10 = 0;
    UserSetLastError(87);
  }
  if ( v14[0] )
  {
    --*(_DWORD *)(v15 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v10;
}
