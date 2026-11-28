/*
 * XREFs of ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x180056740
 * Callers:
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x180055F90 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180055FE0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180056154 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800580F0 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackstackHelpers::GetBackstackTimestampForApp(
        BackstackHelpers *this,
        FILETIME *a2,
        struct _FILETIME *a3)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(BackstackHelpers *, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  HRESULT v8; // edi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+90h] [rbp+20h] BYREF

  *a2 = 0LL;
  v5 = *(_QWORD *)this;
  v16 = 0LL;
  v6 = *(__int64 (__fastcall **)(BackstackHelpers *, _QWORD, GUID *, __int64 *))(v5 + 48);
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v16);
  v8 = v6(this, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v7);
  if ( v8 >= 0 )
  {
    v9 = v16;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v14 = 8;
    v10 = *(_QWORD *)v9;
    pvar.vt = 0;
    v13 = PKEY_ImmersiveApplication_VisibleTime;
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(v10 + 40))(v9, &v13, &pvar);
    if ( v8 >= 0 )
    {
      if ( pvar.vt )
        v8 = PropVariantToFileTime(&pvar, 0, a2);
      else
        v8 = -2147023728;
    }
    PropVariantClear(&pvar);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
