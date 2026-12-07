/*
 * XREFs of IconCacheRestore
 * Callers:
 *     SHELL32_IconCacheRestore
 * Callees:
 *     ??$IconCache_RestoreResult@_NAEA_NAEAJ@IconCacheTelemetry@@SAX$$QEA_NAEA_NAEAJ@Z
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LoadCache@IconCacheTelemetry@@QEAA@XZ
 *     ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z
 *     ?GetIconCachePath@@YAJPEAGI@Z
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z
 *     ?ResetContent@CIconCache@@QEAAXXZ
 *     ?SetImageListSize@CIconCache@@QEAAJXZ
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall IconCacheRestore(unsigned int a1)
{
  unsigned int v2; // edi
  int v3; // ebx
  CIconCache *v4; // rcx
  bool v6; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[3]; // [rsp+21h] [rbp-DFh] BYREF
  unsigned int v8; // [rsp+24h] [rbp-DCh] BYREF
  IStream *ppstm; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE pv[80]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v11[42]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszFile[264]; // [rsp+1D0h] [rbp+D0h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v11,
    (__int64)"LoadCache");
  v11[0] = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)v11);
  v2 = 0;
  v3 = 0;
  v8 = 0;
  if ( !GetSystemMetrics(67) )
  {
    ppstm = 0LL;
    if ( GetIconCachePath(pszFile) >= 0 && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
    {
      memset_0(pv, 0, 0x48uLL);
      if ( IStream_Read(ppstm, pv, 0x48u) >= 0
        && _ValidateIconCacheHeader((const struct IC_HEAD *)pv, a1)
        && (int)CIconCache::ReadLocations(v4, ppstm) >= 0
        && (int)CIconCache::SetImageListSize(v4) >= 0 )
      {
        v2 = 1;
      }
      else
      {
        v3 = -2147467259;
        v8 = -2147467259;
        CIconCache::ResetContent(v4);
      }
      ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    }
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11, v3);
  v7[0] = v2;
  v6 = GetSystemMetrics(67) != 0;
  IconCacheTelemetry::IconCache_RestoreResult<bool,bool &,long &>(v7, (char *)&v6, &v8);
  IconCacheTelemetry::LoadCache::~LoadCache((IconCacheTelemetry::LoadCache *)v11);
  return v2;
}
