/*
 * XREFs of ?MulEnableDriver@@YAHKKPEAUtagDRVENABLEDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall MulEnableDriver(__int64 a1, __int64 a2, struct tagDRVENABLEDATA *a3)
{
  __int64 v4; // rbx
  int (*v5)(void); // rax
  void (__fastcall *v6)(__int128 **, unsigned int *); // rax
  unsigned int v7; // edx
  __int128 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int128 v11; // xmm0
  __int64 result; // rax
  unsigned int v13; // [rsp+40h] [rbp+18h] BYREF
  __int128 *v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( RtlRunOnceBeginInitialize((PRTL_RUN_ONCE)(v4 + 3712), 0, 0LL) == STATUS_PENDING )
  {
    v5 = **(int (***)(void))(W32GetWin32kBaseApiSetTable() + 24);
    if ( v5 && v5() >= 0 )
    {
      v14 = 0LL;
      v13 = 0;
      v6 = *(void (__fastcall **)(__int128 **, unsigned int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 8LL);
      if ( v6 )
      {
        v6(&v14, &v13);
      }
      v7 = v13;
      if ( v13 )
      {
        v8 = v14;
        v9 = v4 - (_QWORD)v14;
        v10 = v13;
        do
        {
          v11 = *v8++;
          *(__int128 *)((char *)v8 + v9 + 3240) = v11;
          --v10;
        }
        while ( v10 );
      }
      *(_DWORD *)(v4 + 3704) += v7;
    }
    RtlRunOnceComplete((PRTL_RUN_ONCE)(v4 + 3712), 0, 0LL);
  }
  a3->pdrvfn = (DRVFN *)(v4 + 3160);
  result = 1LL;
  a3->c = *(_DWORD *)(v4 + 3704);
  a3->iDriverVersion = 196608;
  return result;
}
