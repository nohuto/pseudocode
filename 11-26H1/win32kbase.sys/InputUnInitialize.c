/*
 * XREFs of InputUnInitialize
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?ivrUninitialize@@YAJXZ
 *     _guard_dispatch_icall
 *     ApiSetEnterEditionCrit
 *     ApiSetLeaveEditionCrit
 *     isInputVirtualizationEnabled
 *     UnInitializeInputComponents
 */

__int64 (*__fastcall InputUnInitialize(__int64 a1, __int64 a2, __int64 a3))(void)
{
  __int64 (*result)(void); // rax
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdi
  void (**v16)(void); // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 *v24; // rbx
  __int64 v25; // rcx
  void (*v26)(void); // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8

  result = (__int64 (*)(void))W32GetUserSessionState(a1, a2, a3);
  if ( *((_DWORD *)result + 5076) )
  {
    v5 = ApiSetEnterEditionCrit(v4);
    UnInitializeInputComponents(v7, v6, v8);
    if ( isInputVirtualizationEnabled(v10, v9, v11) )
    {
      v26 = *(void (**)(void))(W32GetUserSessionState(v13, v12, v14) + 20688);
      if ( v26 )
      {
        v26();
      }
      ivrUninitialize(v28, v27, v29);
    }
    v15 = 3LL;
    v16 = (void (**)(void))(W32GetUserSessionState(v13, v12, v14) + 3112);
    do
    {
      (*v16)();
      v16 += 6;
      --v15;
    }
    while ( v15 );
    *(_BYTE *)(W32GetUserSessionState(v18, v17, v19) + 3072) = 0;
    result = (__int64 (*)(void))W32GetUserSessionState(v21, v20, v22);
    v23 = 2LL;
    v24 = (__int64 *)((char *)result + 17376);
    do
    {
      v25 = *v24;
      if ( *v24 )
      {
        result = (__int64 (*)(void))(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 16LL))(v25, 1LL);
      }
      *v24 = 0LL;
      v24 += 3;
      --v23;
    }
    while ( v23 );
    if ( !v5 )
    {
      return ApiSetLeaveEditionCrit(v25);
    }
  }
  return result;
}
