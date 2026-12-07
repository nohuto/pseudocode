/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIDLData::GetData(struct IDataObject *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // cx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int EnterpriseIdForSelection; // ebx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v11; // r15
  WCHAR *v12; // rsi
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  void *v17; // rcx
  char v18; // r12
  unsigned __int64 v19; // r15
  DWORD dwAspect; // eax
  __int64 v21; // rax
  unsigned __int64 v22; // r14
  __int64 v23; // rdx
  void *v24; // rcx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  unsigned __int16 *v26; // rax
  unsigned __int64 v28; // [rsp+20h] [rbp-E0h] BYREF
  STGMEDIUM hDrop; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v30; // [rsp+40h] [rbp-C0h] BYREF
  struct tagFORMATETC v31; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR szFile[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 && (a2->tymed & 1) != 0 )
  {
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  }
  if ( (cfFormat == word_180723EC2 || cfFormat == word_180723ED8) && (a2->tymed & 1) != 0 )
  {
    v31 = *a2;
    v31.cfFormat = 15;
    if ( cfFormat == word_180723ED8 || cfFormat == 13 )
    {
      v18 = 1;
      v19 = 2LL;
    }
    else
    {
      v18 = 0;
      v19 = 1LL;
    }
    dwAspect = v31.dwAspect;
    if ( cfFormat == word_180723EC2 )
    {
      dwAspect = 2;
    }
    v31.dwAspect = dwAspect;
    memset(&hDrop, 0, sizeof(hDrop));
    EnterpriseIdForSelection = CFSIDLData::GetHDrop(this, &v31, &hDrop);
    if ( EnterpriseIdForSelection >= 0 )
    {
      if ( DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u) )
      {
        v21 = -1LL;
        do
        {
          ++v21;
        }
        while ( szFile[v21] );
        v22 = v21 + 1;
        v28 = 0LL;
        EnterpriseIdForSelection = ULongLongMult(v21 + 1, v19, &v28);
        if ( EnterpriseIdForSelection >= 0 )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(v24, v23, v28, &a3->hMetaFilePict);
          if ( EnterpriseIdForSelection >= 0 )
          {
            v26 = (unsigned __int16 *)GlobalLock(p_hBitmap->hMetaFilePict);
            if ( v18 )
            {
              StringCchCopyW(v26, v22, szFile);
            }
            else if ( v22 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(szFile, (PSTR)v26, v22);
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
    {
      return (unsigned int)CFSIDLData::GetNetResourceArray(this, a3);
    }
    if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileAttributesW(this, a3);
    }
    if ( cfFormat == word_180723EC6 && (a2->tymed & 4) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileContents(this, a2->lindex, a3);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl)
      && a2->cfFormat == word_180723F02
      && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileGroupZoneIds((CFSIDLData *)this, a2, a3);
    }
    if ( a2->cfFormat == word_180723EDA && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::GetFileGroupDescriptor((CFSIDLData *)this, a2, a3);
    }
    if ( a2->cfFormat != word_180723F06 )
    {
      return (unsigned int)CIDLDataObj::GetData((CIDLDataObj *)this, a2, a3);
    }
    if ( (unsigned int)EdpGetIsManaged(v9, v8) )
    {
      a3->tymed = 1;
      v11 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
      a3->hBitmap = 0LL;
      a3->pUnkForRelease = 0LL;
      v30 = 0LL;
      *(_QWORD *)&hDrop.tymed = &v30;
      hDrop.hBitmap = 0LL;
      LOBYTE(hDrop.pUnkForRelease) = 1;
      EnterpriseIdForSelection = CFSIDLData::GetEnterpriseIdForSelection((CFSIDLData *)this, &hDrop.lpszFileName);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&hDrop);
      if ( EnterpriseIdForSelection >= 0 )
      {
        v12 = (WCHAR *)&pszStart;
        v13 = (unsigned __int16 *)&pszStart;
        if ( v30 )
        {
          v13 = v30;
        }
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( v13[v14] );
        v15 = v14 + 1;
        v28 = 0LL;
        EnterpriseIdForSelection = ULongLongMult(v14 + 1, 2uLL, &v28);
        if ( EnterpriseIdForSelection >= 0 )
        {
          EnterpriseIdForSelection = CTGlobalAllocPolicy::Alloc(v17, v16, v28, &v11->hMetaFilePict);
          if ( EnterpriseIdForSelection >= 0 )
          {
            if ( v30 )
            {
              v12 = v30;
            }
            EnterpriseIdForSelection = StringCchCopyW(v11->lpszFileName, v15, v12);
          }
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v30);
    }
    else
    {
      return (unsigned int)-2147221404;
    }
  }
  return (unsigned int)EnterpriseIdForSelection;
}
