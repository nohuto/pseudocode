/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F450
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F390 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1804A0BA0 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18009E9DC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F81C (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F9C0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18017FCC8 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ @ 0x180484D98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArr_ea_180484D98.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x18059EF10 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18059F044 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18059F168 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18059F354 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18059F410 (-GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18059F4D0 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIDLData::GetData(struct IDataObject *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // cx
  int EnterpriseIdForSelection; // ebx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v9; // r15
  WCHAR *v10; // rsi
  unsigned __int16 *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  unsigned int v14; // edx
  void *v15; // rcx
  char v16; // r12
  unsigned __int64 v17; // r15
  DWORD dwAspect; // eax
  __int64 v19; // rax
  unsigned __int64 v20; // r14
  unsigned int v21; // edx
  void *v22; // rcx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  unsigned __int16 *v24; // rax
  unsigned __int64 v26; // [rsp+20h] [rbp-E0h] BYREF
  STGMEDIUM hDrop; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v28; // [rsp+40h] [rbp-C0h] BYREF
  struct tagFORMATETC v29; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR szFile[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( (cfFormat == word_180723EC2 || cfFormat == word_180723ED8) && (a2->tymed & 1) != 0 )
  {
    v29 = *a2;
    v29.cfFormat = 15;
    if ( cfFormat == word_180723ED8 || cfFormat == 13 )
    {
      v16 = 1;
      v17 = 2LL;
    }
    else
    {
      v16 = 0;
      v17 = 1LL;
    }
    dwAspect = v29.dwAspect;
    if ( cfFormat == word_180723EC2 )
      dwAspect = 2;
    v29.dwAspect = dwAspect;
    memset(&hDrop, 0, sizeof(hDrop));
    EnterpriseIdForSelection = CFSIDLData::GetHDrop(this, &v29, &hDrop);
    if ( EnterpriseIdForSelection >= 0 )
    {
      if ( DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u) )
      {
        v19 = -1LL;
        do
          ++v19;
        while ( szFile[v19] );
        v20 = v19 + 1;
        v26 = 0LL;
        EnterpriseIdForSelection = ULongLongMult(v19 + 1, v17, &v26);
        if ( EnterpriseIdForSelection >= 0 )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(v22, v21, v26, &a3->hMetaFilePict);
          if ( EnterpriseIdForSelection >= 0 )
          {
            v24 = (unsigned __int16 *)GlobalLock(p_hBitmap->hMetaFilePict);
            if ( v16 )
            {
              StringCchCopyW(v24, v20, szFile);
            }
            else if ( v20 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(szFile, (PSTR)v24, v20);
            }
            GlobalUnlock(p_hBitmap->hMetaFilePict);
            a3->tymed = 1;
            a3->pUnkForRelease = 0LL;
            EnterpriseIdForSelection = 0;
          }
        }
      }
      else
      {
        EnterpriseIdForSelection = -2147418113;
      }
      ReleaseStgMedium(&hDrop);
    }
  }
  else
  {
    if ( cfFormat == word_180723EC4 && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetNetResourceArray((CFSIDLData *)this, a3);
    if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileAttributesW((CFSIDLData *)this, a3);
    if ( cfFormat == word_180723EC6 && (a2->tymed & 4) != 0 )
      return (unsigned int)CFSIDLData::GetFileContents((CFSIDLData *)this, a2->lindex, a3);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl)
      && a2->cfFormat == word_180723F02
      && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileGroupZoneIds((CFSIDLData *)this, a2, a3);
    }
    if ( a2->cfFormat == word_180723EDA && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileGroupDescriptor((CFSIDLData *)this, a2, a3);
    if ( a2->cfFormat != word_180723F06 )
      return (unsigned int)CIDLDataObj::GetData((CIDLDataObj *)this, a2, a3);
    if ( (unsigned int)EdpGetIsManaged() )
    {
      a3->tymed = 1;
      v9 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
      a3->hBitmap = 0LL;
      a3->pUnkForRelease = 0LL;
      v28 = 0LL;
      *(_QWORD *)&hDrop.tymed = &v28;
      hDrop.hBitmap = 0LL;
      LOBYTE(hDrop.pUnkForRelease) = 1;
      EnterpriseIdForSelection = CFSIDLData::GetEnterpriseIdForSelection((CFSIDLData *)this, &hDrop.lpszFileName);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&hDrop);
      if ( EnterpriseIdForSelection >= 0 )
      {
        v10 = (WCHAR *)&pszStart;
        v11 = (unsigned __int16 *)&pszStart;
        if ( v28 )
          v11 = v28;
        v12 = -1LL;
        do
          ++v12;
        while ( v11[v12] );
        v13 = v12 + 1;
        v26 = 0LL;
        EnterpriseIdForSelection = ULongLongMult(v12 + 1, 2uLL, &v26);
        if ( EnterpriseIdForSelection >= 0 )
        {
          EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(v15, v14, v26, &v9->hMetaFilePict);
          if ( EnterpriseIdForSelection >= 0 )
          {
            if ( v28 )
              v10 = v28;
            EnterpriseIdForSelection = StringCchCopyW(v9->lpszFileName, v13, v10);
          }
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v28);
    }
    else
    {
      return (unsigned int)-2147221404;
    }
  }
  return (unsigned int)EnterpriseIdForSelection;
}
