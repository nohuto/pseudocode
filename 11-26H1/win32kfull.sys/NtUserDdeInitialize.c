/*
 * XREFs of NtUserDdeInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     xxxCsDdeInitialize
 *     xxxDestroyThreadDDEObject
 */

__int64 __fastcall NtUserDdeInitialize(_QWORD *a1, _QWORD *a2, _DWORD *a3, unsigned int a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r14d
  int v13[6]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v13[0] = 0;
  EnterCrit(0LL, 0LL);
  v11 = xxxCsDdeInitialize(&v14, &v15, v13, a4, a5);
  if ( !v11 )
  {
    RtlWriteULong64ToUser(a1, v14);
    RtlWriteULong64ToUser(a2, v15);
    RtlWriteULongToUser(a3, v13[0]);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v11;
}
