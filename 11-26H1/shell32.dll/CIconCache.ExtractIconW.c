/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$IconCache_DefExtractResult@AEAY0N@$$CBGHHAEAJ_N@IconCacheTelemetry@@SAXAEAY0N@$$CBG$$QEAH1AEAJ$$QEA_N@Z
 *     ??$IconCache_DefExtractResult@PEBGAEAHAEAIAEAJ_N@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ$$QEA_N@Z
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ExtractIconW@IconCacheTelemetry@@QEAA@XZ
 *     ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z
 *     ?ConvertREtoGIL@CRecoveryTable@@SAII@Z
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Release@CIconCache@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, int a2, UINT a3, int a4, HICON *phiconLarge)
{
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  int IconW; // ebx
  const struct RECOVERY_ENTRY *ItemPtr; // r14
  __int64 v12; // rcx
  int v13; // edi
  _RTL_CRITICAL_SECTION *v14; // rax
  __int64 v15; // rcx
  const WCHAR *v16; // r12
  __int16 v17; // r14
  UINT v18; // r15d
  int IconFromPidl; // eax
  const WCHAR *v20; // rdi
  void **v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  CIconCache *v24; // rcx
  UINT v25; // eax
  UINT v26; // eax
  const unsigned __int16 *v27; // rdx
  const WCHAR *v28; // rcx
  UINT v29; // eax
  struct IImageList2 **v30; // rax
  unsigned int v31; // edi
  CIconCache *v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rax
  CIconCache *v35; // rcx
  __int64 v36; // r9
  HICON v37; // rdi
  const WCHAR *ExtensionW; // rax
  int v39; // edi
  __int64 v40; // rcx
  _RTL_CRITICAL_SECTION *v41; // rax
  CIconCache *v42; // rdi
  __int64 v43; // rcx
  _RTL_CRITICAL_SECTION *v44; // rax
  char v46[4]; // [rsp+30h] [rbp-D0h] BYREF
  UINT nIconSize; // [rsp+34h] [rbp-CCh] BYREF
  UINT v48; // [rsp+38h] [rbp-C8h] BYREF
  HICON v49; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v51; // [rsp+50h] [rbp-B0h] BYREF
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
  {
    ++g_fPausedExtracting;
  }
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
  v17 = (__int16)v52[0];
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
        &v48,
        (int *)&v49,
        (int *)&nIconSize,
        v46);
      if ( IconW >= 0 )
      {
        IconW = 1;
      }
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
      {
        goto LABEL_36;
      }
      IconFromPidl = ExtractIconFromPidl((LPCITEMIDLIST)v52[1], WORD1(pszIconFile[0]), phiconLarge, nIconSize, a4);
      goto LABEL_34;
    }
    if ( ((__int64)v52[0] & 3) != 3 )
    {
      goto LABEL_36;
    }
LABEL_32:
    v30 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v15);
    v31 = (unsigned int)v49;
    IconFromPidl = CIconCache::ExtractFromOtherImagelist(v32, *v30, (unsigned int)v49, v33, phiconLarge);
    IconW = IconFromPidl;
    if ( IconFromPidl >= 0 )
    {
LABEL_35:
      v13 = IconFromPidl;
      goto LABEL_36;
    }
    v34 = Global_WindowsStorage_Untyped_rgshil(v15);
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
    {
      goto LABEL_23;
    }
    v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
    if ( (int)_AllocString<CTCoAllocPolicy>(v23, v22, v20, v21) >= 0 )
    {
      PathRemoveFileSpecW(pszPath);
    }
    if ( pszPath && (unsigned int)CIconCache::_IsCaseSensitiveFolder(v24, pszPath) )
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
      &v51,
      (int *)pszIconFile,
      &v48,
      &nIconSize,
      v46);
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
    {
      goto LABEL_38;
    }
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
  {
    goto LABEL_45;
  }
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
  {
    --g_fPausedExtracting;
  }
  CIconCache::Release(v42);
  v44 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v43);
  LeaveCriticalSection(v44);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v55, IconW);
  IconCacheTelemetry::ExtractIconW::~ExtractIconW((IconCacheTelemetry::ExtractIconW *)v55);
  return (unsigned int)IconW;
}
