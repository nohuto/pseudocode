/*
 * XREFs of ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z @ 0x180308F14
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x180307170 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsSettingEnabled(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesCache *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  struct IOfflineFilesCacheVtbl *lpVtbl; // rax
  int v6; // edi
  LONG lVal; // ebx
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+30h] [rbp-20h] BYREF

  v9 = 0LL;
  pvarg.pRecInfo = 0LL;
  *a4 = 0;
  lpVtbl = a2->lpVtbl;
  v10 = 0;
  *(_OWORD *)&pvarg.vt = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, const unsigned __int16 *, __int64 *))lpVtbl->GetSettingObject)(
         a2,
         a3,
         &v9);
  if ( v6 >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    v6 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, int *))(*(_QWORD *)v9 + 88LL))(v9, &pvarg, &v10);
    if ( pvarg.vt == 19 || pvarg.vt == 3 )
    {
      lVal = pvarg.lVal;
    }
    else
    {
      lVal = 0;
      v6 = -2147352571;
    }
    VariantClear(&pvarg);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v6 >= 0 )
      *a4 = lVal != 0;
  }
  return (unsigned int)v6;
}
