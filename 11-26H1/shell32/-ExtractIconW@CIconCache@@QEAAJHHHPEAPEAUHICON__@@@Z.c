/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180075518
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180074AF0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180030590 (-Release@CIconCache@@UEAAKXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180031E78 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180031F2C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x180032954 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1ExtractIconW@IconCacheTelemetry@@QEAA@XZ @ 0x1800332C0 (--1ExtractIconW@IconCacheTelemetry@@QEAA@XZ.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180034848 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130224 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x180130280 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1801330EC (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     ?ConvertREtoGIL@CRecoveryTable@@SAII@Z @ 0x180172578 (-ConvertREtoGIL@CRecoveryTable@@SAII@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x1801763D8 (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x1801AD11C (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1801F4AA0 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ??$IconCache_DefExtractResult@PEBGAEAHAEAIAEAJ_N@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ$$QEA_N@Z @ 0x180241938 (--$IconCache_DefExtractResult@PEBGAEAHAEAIAEAJ_N@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ$$Q.c)
 *     ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z @ 0x180243E14 (-_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z.c)
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x180245490 (-CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$IconCache_DefExtractResult@AEAY0N@$$CBGHHAEAJ_N@IconCacheTelemetry@@SAXAEAY0N@$$CBG$$QEAH1AEAJ$$QEA_N@Z @ 0x180318D34 (--$IconCache_DefExtractResult@AEAY0N@$$CBGHHAEAJ_N@IconCacheTelemetry@@SAXAEAY0N@$$CBG$$QEAH1AEA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, int a2, UINT a3, int a4, HICON *phiconLarge)
{
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  HRESULT IconW; // ebx
  const struct RECOVERY_ENTRY *ItemPtr; // r14
  __int64 v12; // rcx
  int v13; // edi
  _RTL_CRITICAL_SECTION *v14; // rax
  __int64 v15; // rcx
  const WCHAR *v16; // r12
  unsigned int v17; // r14d
  UINT v18; // r15d
  int IconFromPidl; // eax
  const WCHAR *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  CIconCache *v24; // rcx
  UINT v25; // eax
  UINT v26; // eax
  const unsigned __int16 *v27; // rdx
  const WCHAR *v28; // rcx
  UINT v29; // eax
  struct IImageList2 **v30; // rax
  int v31; // edi
  CIconCache *v32; // rcx
  int v33; // r9d
  __int64 v34; // rax
  CIconCache *v35; // rcx
  int v36; // r9d
  HICON v37; // rdi
  const WCHAR *ExtensionW; // rax
  int v39; // edi
  int v40; // ecx
  _RTL_CRITICAL_SECTION *v41; // rax
  CIconCache *v42; // rdi
  __int64 v43; // rcx
  _RTL_CRITICAL_SECTION *v44; // rax
  _BYTE v46[4]; // [rsp+30h] [rbp-D0h] BYREF
  UINT nIconSize; // [rsp+34h] [rbp-CCh] BYREF
  UINT v48; // [rsp+38h] [rbp-C8h] BYREF
  HICON v49; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v51; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v52[2]; // [rsp+58h] [rbp-A8h] BYREF
  LPCWSTR pszIconFile[2]; // [rsp+68h] [rbp-98h] BYREF
  CIconCache *v54; // [rsp+78h] [rbp-88h]
  _QWORD v55[42]; // [rsp+80h] [rbp-80h] BYREF

  nIconSize = a3;
  LODWORD(v49) = a2;
  v54 = this;
  *phiconLarge = 0LL;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v55,
    (__int64)"ExtractIconW");
  v55[0] = &IconCacheTelemetry::ExtractIconW::`vftable';
  IconCacheTelemetry::ExtractIconW::StartActivity((IconCacheTelemetry::ExtractIconW *)v55);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  EnterCriticalSection(v9);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconW = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)DSA_GetItemPtr(*((HDSA *)this + 5), a2);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  *(_OWORD *)v52 = 0LL;
  *(_OWORD *)pszIconFile = 0LL;
  v13 = -2147467259;
  if ( ItemPtr )
  {
    IconW = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v52, *((struct _HashTable ***)this + 7), ItemPtr);
    v13 = IconW;
  }
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v12);
  LeaveCriticalSection(v14);
  v16 = v52[1];
  v17 = LOWORD(v52[0]);
  if ( v13 < 0 )
  {
    v18 = nIconSize;
LABEL_45:
    if ( !a4 )
    {
      if ( (v17 & 3) != 1
        || LODWORD(pszIconFile[0])
        || (v17 & 0x80u) == 0
        || (ExtensionW = PathFindExtensionW(v16), v39 = -15, CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) != 2) )
      {
        v39 = -2;
      }
      IconW = SHDefExtractIconW(L"imageres.dll", v39, 0, phiconLarge, 0LL, v18);
      nIconSize = IconW;
      v46[0] = 1;
      LODWORD(v49) = 0;
      v48 = v39;
      IconCacheTelemetry::IconCache_DefExtractResult<unsigned short const (&)[13],int,int,long &,bool>(
        v40,
        (unsigned int)&v48,
        (unsigned int)&v49,
        (unsigned int)&nIconSize,
        (__int64)v46);
      if ( IconW >= 0 )
        IconW = 1;
    }
    goto LABEL_53;
  }
  v15 = ((__int64)v52[0] & 3) - 1;
  if ( ((__int64)v52[0] & 3) != 1 )
  {
    v15 = ((__int64)v52[0] & 3) - 2;
    v18 = nIconSize;
    if ( ((__int64)v52[0] & 3) == 2 )
    {
      if ( !v52[1] )
        goto LABEL_36;
      IconFromPidl = ExtractIconFromPidl((LPCITEMIDLIST)v52[1], WORD1(pszIconFile[0]), phiconLarge, nIconSize, a4);
      goto LABEL_34;
    }
    if ( ((__int64)v52[0] & 3) != 3 )
      goto LABEL_36;
LABEL_32:
    v30 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil();
    v31 = (int)v49;
    IconFromPidl = CIconCache::ExtractFromOtherImagelist(v32, *v30, (int)v49, v33, phiconLarge);
    IconW = IconFromPidl;
    if ( IconFromPidl >= 0 )
    {
LABEL_35:
      v13 = IconFromPidl;
      goto LABEL_36;
    }
    v34 = Global_WindowsStorage_Untyped_rgshil();
    IconFromPidl = CIconCache::ExtractFromOtherImagelist(v35, *(struct IImageList2 **)(v34 + 8), v31, v36, phiconLarge);
LABEL_34:
    IconW = IconFromPidl;
    goto LABEL_35;
  }
  if ( v52[1] )
  {
    pszPath = 0LL;
    v20 = pszIconFile[1];
    if ( !pszIconFile[1] )
      goto LABEL_23;
    v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszPath);
    if ( (int)_AllocString<CTCoAllocPolicy>(v23, v22, v20, v21) >= 0 )
      PathRemoveFileSpecW(pszPath);
    if ( pszPath && CIconCache::_IsCaseSensitiveFolder(v24, pszPath) )
    {
      v25 = CRecoveryTable::ConvertREtoGIL(v17);
      v48 = v25;
      if ( a4 )
      {
        v25 |= 0x100u;
        v48 = v25;
      }
      if ( (v17 & 0x80u) == 0 )
      {
        v25 |= 8u;
        v48 = v25;
      }
      v18 = nIconSize;
      v26 = SHDefExtractIconW(v20, (int)pszIconFile[0], v25, phiconLarge, 0LL, nIconSize);
      v28 = v20;
    }
    else
    {
LABEL_23:
      v29 = CRecoveryTable::ConvertREtoGIL(v17);
      v48 = v29;
      if ( a4 )
      {
        v29 |= 0x100u;
        v48 = v29;
      }
      if ( (v17 & 0x80u) == 0 )
      {
        v29 |= 8u;
        v48 = v29;
      }
      v18 = nIconSize;
      v26 = SHDefExtractIconW(v16, (int)pszIconFile[0], v29, phiconLarge, 0LL, nIconSize);
      v28 = v16;
    }
    IconW = v26;
    v46[0] = 0;
    nIconSize = v26;
    v51 = LoggingUtil::CensorFilePath(v28, v27);
    IconCacheTelemetry::IconCache_DefExtractResult<unsigned short const *,int &,unsigned int &,long &,bool>(
      (unsigned int)&v51,
      (unsigned int)pszIconFile,
      (unsigned int)&v48,
      (unsigned int)&nIconSize,
      (__int64)v46);
    v13 = IconW;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
  }
  else
  {
    v18 = nIconSize;
  }
  if ( !a4 )
  {
    if ( v13 != 1 )
      goto LABEL_38;
    goto LABEL_32;
  }
LABEL_36:
  if ( v13 == 1 )
  {
    IconW = -2147467259;
    goto LABEL_45;
  }
LABEL_38:
  if ( v13 < 0 )
    goto LABEL_45;
  v49 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    &v49,
    0LL);
  IconW = ApplyIconStamp(*phiconLarge, v17, &v49);
  if ( IconW < 0 )
  {
    DestroyIcon(*phiconLarge);
    *phiconLarge = 0LL;
  }
  else
  {
    v37 = v49;
    if ( v49 )
    {
      DestroyIcon(*phiconLarge);
      v49 = 0LL;
      *phiconLarge = v37;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(&v49);
LABEL_53:
  v41 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v15);
  EnterCriticalSection(v41);
  v42 = v54;
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v52, *((struct _HashTable ***)v54 + 7));
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  CIconCache::Release(v42);
  v44 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v43);
  LeaveCriticalSection(v44);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v55, IconW);
  IconCacheTelemetry::ExtractIconW::~ExtractIconW((IconCacheTelemetry::ExtractIconW *)v55);
  return (unsigned int)IconW;
}
