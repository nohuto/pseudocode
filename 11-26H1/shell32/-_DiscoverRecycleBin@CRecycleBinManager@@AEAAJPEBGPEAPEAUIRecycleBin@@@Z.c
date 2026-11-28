/*
 * XREFs of ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180053994
 * Callers:
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x180052DC0 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180053890 (-GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x180053920 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1801C6BA0 (-GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803E16E0 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1803E18E0 (-RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180016A70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z @ 0x1800541D4 (-_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagREC.c)
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18007D294 (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18007E820 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A0B20 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x1800F62B0 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinManager::_DiscoverRecycleBin(
        CRecycleBinManager *this,
        PCWSTR pszFirst,
        struct IRecycleBin **a3)
{
  int CachedRecentQueryDetails; // ebx
  PWSTR v7; // rax
  __int64 *v8; // r9
  unsigned __int64 v10; // rcx
  PCWSTR v11; // r8
  __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rcx
  __int64 v15; // r9
  void *v16; // r8
  unsigned __int16 **v17; // rax
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v25[264]; // [rsp+60h] [rbp-A0h] BYREF

  CachedRecentQueryDetails = -2147024809;
  if ( !pszFirst || !*pszFirst )
    return (unsigned int)CachedRecentQueryDetails;
  v7 = StrStrIW(pszFirst, L"\\$RECYCLE.BIN\\");
  if ( !v7 )
    goto LABEL_4;
  v10 = v7 - pszFirst + 1;
  if ( v10 > 0x7FFFFFFE )
  {
    v25[0] = 0;
    goto LABEL_4;
  }
  v11 = pszFirst;
  v12 = 260LL;
  v13 = v25;
  do
  {
    if ( !v10 )
      break;
    v8 = (__int64 *)*v11;
    if ( !(_WORD)v8 )
      break;
    ++v11;
    *v13++ = (unsigned __int16)v8;
    --v10;
    --v12;
  }
  while ( v12 );
  v14 = v13 - 1;
  if ( v12 )
    v14 = v13;
  *v14 = 0;
  if ( !v12
    || (CachedRecentQueryDetails = CRecycleBinManager::_FindRecycleBinByLocation(this, v25, a3, v8),
        CachedRecentQueryDetails < 0) )
  {
LABEL_4:
    v19 = 0;
    v22 = 0LL;
    v18 = 0;
    v20 = 0LL;
    CachedRecentQueryDetails = CRecycleBinManager::_GetCachedRecentQueryDetails(
                                 this,
                                 pszFirst,
                                 (enum CRecycleBinManager::CacheResult *)&v19,
                                 (const unsigned __int16 **)&v22,
                                 (enum tagRECYCLEBIN_TYPE *)&v18,
                                 (const unsigned __int16 **)&v20);
    if ( CachedRecentQueryDetails < 0 )
      goto LABEL_31;
    if ( v19 == 1 )
    {
      CachedRecentQueryDetails = CRecycleBinManager::_FindRecycleBin(this, v18, v22, a3);
      goto LABEL_7;
    }
    if ( v19 != 2 )
    {
LABEL_8:
      if ( v19 )
        return (unsigned int)CachedRecentQueryDetails;
      goto LABEL_31;
    }
    pv = 0LL;
    v21 = 0;
    v23 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    CachedRecentQueryDetails = GetRecreatableRecycleBinLocation(
                                 pszFirst,
                                 0,
                                 v20,
                                 &v23,
                                 (enum tagRECYCLEBIN_TYPE *)&v21,
                                 (unsigned __int16 **)&pv);
    if ( CachedRecentQueryDetails >= 0 )
    {
      if ( v23 )
      {
        CachedRecentQueryDetails = CRecycleBinManager::_FindRecycleBin(this, v18, v22, a3);
        if ( CachedRecentQueryDetails < 0 )
          goto LABEL_26;
        v15 = v18;
        v16 = v22;
        goto LABEL_25;
      }
      CachedRecentQueryDetails = CRecycleBinManager::_AddRecycleBin(this, v21, pv, a3);
      if ( CachedRecentQueryDetails >= 0 )
      {
        v15 = v21;
        v16 = pv;
LABEL_25:
        CRecycleBinManager::_CacheRecentQueryDetails(this, pszFirst, v16, v15);
      }
    }
LABEL_26:
    if ( pv )
      CoTaskMemFree(pv);
LABEL_7:
    if ( CachedRecentQueryDetails >= 0 )
      goto LABEL_8;
LABEL_31:
    v22 = 0LL;
    v21 = 0;
    v17 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
    CachedRecentQueryDetails = GetRecreatableRecycleBinLocation(
                                 pszFirst,
                                 0,
                                 0LL,
                                 0LL,
                                 (enum tagRECYCLEBIN_TYPE *)&v21,
                                 v17);
    if ( CachedRecentQueryDetails >= 0 )
    {
      CachedRecentQueryDetails = CRecycleBinManager::_AddRecycleBin(this, v21, v22, a3);
      if ( CachedRecentQueryDetails >= 0 )
        CRecycleBinManager::_CacheRecentQueryDetails(this, pszFirst, v22, v21);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
  }
  return (unsigned int)CachedRecentQueryDetails;
}
