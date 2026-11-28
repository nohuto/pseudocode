/*
 * XREFs of IconCacheRestore @ 0x18008CBAC
 * Callers:
 *     SHELL32_IconCacheRestore @ 0x18008C9B0 (SHELL32_IconCacheRestore.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x18003F730 (-SetImageListSize@CIconCache@@QEAAJXZ.c)
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18003F7B0 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x180043208 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x18008CAE4 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x18008CD20 (-_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x18008CD8C (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x180244C64 (-ResetContent@CIconCache@@QEAAXXZ.c)
 */

__int64 __fastcall IconCacheRestore(unsigned int a1)
{
  struct IconCacheTelemetry *v2; // rax
  unsigned int v3; // esi
  int v4; // r14d
  unsigned int v5; // edx
  CIconCache *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE pv[64]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v12[40]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR pszFile[264]; // [rsp+1B8h] [rbp+B0h] BYREF

  v2 = IconCacheTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v12,
    *((_QWORD *)v2 + 1),
    (__int64)"LoadCache");
  v12[0] = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)v12);
  v3 = 0;
  v4 = 0;
  if ( !GetSystemMetrics(67)
    && (int)GetIconCachePath(pszFile, v5) >= 0
    && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x40u) >= 0
      && (unsigned int)_ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
      && (int)CIconCache::ReadLocations(v6, ppstm) >= 0
      && (int)CIconCache::SetImageListSize(v6, v7, v8) >= 0 )
    {
      v3 = 1;
    }
    else
    {
      v4 = -2147467259;
      CIconCache::ResetContent(v6);
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v12, v4);
  v12[0] = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v12);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v12);
  return v3;
}
