/*
 * XREFs of ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 * Callers:
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BA@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BA@$$CBG@Z
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BE@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BE@$$CBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61412580@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z
 *     ?Discard@TranscodeCache@@YAXXZ
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Populate@TranscodeCache@@YAXPEBG0IIM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ParseWallpaperFilenameForAppcompat
 *     TranscodeCache::ResolveKeyAndDir
 *     TranscodeCache::RestoreHDRSidecarsForKey
 *     TranscodeCache::TryRead
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTranscodedImage::_TranscodeFile(
        CTranscodedImage *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        float *a4)
{
  TranscodeCache *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  int v12; // ebx
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // r8
  signed int v17; // eax
  __int64 v18; // r8
  float v19; // xmm6_4
  int v20; // eax
  HRESULT v21; // eax
  char v22; // al
  unsigned int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  CTranscodedImage *v28; // rcx
  IStream **ppstm; // [rsp+30h] [rbp-D8h]
  IStream **ppstma; // [rsp+30h] [rbp-D8h]
  __int64 v31; // [rsp+38h] [rbp-D0h]
  _WORD v32[2]; // [rsp+48h] [rbp-C0h] BYREF
  float v33; // [rsp+4Ch] [rbp-BCh] BYREF
  IStream *v34; // [rsp+50h] [rbp-B8h] BYREF
  struct IShellItem *ppv; // [rsp+58h] [rbp-B0h] BYREF
  void *ppv_8[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v37; // [rsp+70h] [rbp-98h]
  unsigned int v38; // [rsp+80h] [rbp-88h]
  WCHAR pszPath[264]; // [rsp+88h] [rbp-80h] BYREF
  char v40[2]; // [rsp+298h] [rbp+190h] BYREF
  WCHAR pszPathIn[264]; // [rsp+4A8h] [rbp+3A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+720h] [rbp+618h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    return CTranscodedImage::s_TranscodeFile(a2, a3, (unsigned int *)this + 363, (unsigned int *)this + 364, a4);
  }
  *a4 = 0.0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 605) )
  {
    TranscodeCache::Discard(v9);
    v32[0] = 1;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[20]>(
      (_BYTE *)v32 + 1,
      (char *)v32,
      v10);
    *((_BYTE *)this + 605) = 0;
  }
  v11 = ParseWallpaperFilenameForAppcompat(a2, (unsigned __int16 *)v40);
  v12 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          3504LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v11,
          (unsigned __int64)"%ls",
          (const char *)a2);
  if ( v12 >= 0 )
  {
    v13 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (WCHAR *)v40, pszPath);
    v12 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            3508LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)v13,
            (unsigned __int64)"%ls",
            v40);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetImpl'::`2'::impl) )
  {
    v14 = ExecuteTranscoderInContainerAndWait(
            (const unsigned __int16 *)v40,
            a3,
            (const WCHAR *)this + 726,
            (const WCHAR *)this + 728);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3514LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
LABEL_36:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61412580>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61412580>::GetImpl'::`2'::impl) )
    {
      if ( v12 >= 0 )
      {
        if ( PathFileExistsW(a3) )
        {
          *(_OWORD *)ppv_8 = 0LL;
          v37 = 0LL;
          v38 = 0;
          if ( GetFileAttributesExW(a3, GetFileExInfoStandard, ppv_8) )
          {
            if ( HIDWORD(v37) || v38 >= 0x1312D00 )
            {
              LODWORD(v31) = 20000000;
              LODWORD(ppstm) = v38;
              wil::details::in1diag3::Log_HrMsg(
                retaddr,
                3571LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)0x800700DFLL,
                (unsigned __int64)"Transcoded wallpaper %lu bytes >= limit %lu bytes, attempting JPEG fallback",
                (const char *)ppstm,
                v31);
              if ( (int)CTranscodedImage::_ReencodeTranscodedAsJpeg(v28, a3) < 0 )
              {
                v12 = wil::details::in1diag3::Log_HrMsg(
                        retaddr,
                        3576LL,
                        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                        (const char *)0x800700DFLL,
                        (unsigned __int64)"JPEG fallback exhausted all quality levels, transcoded file still too large",
                        (const char *)ppstma);
              }
            }
          }
        }
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      if ( v12 >= 0 )
      {
        TranscodeCache::Populate(
          (TranscodeCache *)pszPath,
          a3,
          (const unsigned __int16 *)*((unsigned int *)this + 363),
          *((_DWORD *)this + 364),
          *(_DWORD *)a4);
        return (unsigned int)v12;
      }
    }
    else if ( v12 >= 0 )
    {
      return (unsigned int)v12;
    }
    *(_QWORD *)((char *)this + 1452) = 0LL;
    return (unsigned int)v12;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v12 < 0 )
    {
      goto LABEL_36;
    }
    goto LABEL_21;
  }
  if ( v12 < 0 )
  {
    goto LABEL_36;
  }
  LODWORD(ppv) = 0;
  LODWORD(v34) = 0;
  v33 = 0.0;
  if ( !TranscodeCache::ResolveKeyAndDir(pszPath, pszPathIn, v16, (unsigned __int16 *)ppv_8) )
  {
LABEL_21:
    ppv = 0LL;
    v21 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppv);
    v12 = v21;
    v22 = v21 < 0 && (*a2 || v21 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      3538LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v12,
      v22,
      (unsigned __int64)"%ls",
      (const char *)pszPath);
    if ( v12 < 0 )
    {
LABEL_34:
      if ( ppv )
      {
        ((void (__fastcall *)(struct IShellItem *))ppv->lpVtbl->Release)(ppv);
      }
      goto LABEL_36;
    }
    v34 = 0LL;
    v23 = SHCreateStreamOnFileEx(a3, 0x1012u, 0x80u, 1, 0LL, &v34);
    v12 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            3542LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)v23,
            (unsigned __int64)"%ls",
            (const char *)a3);
    if ( v12 >= 0 )
    {
      LOBYTE(v24) = 1;
      v25 = TranscodeImage(ppv, v24, v34, (unsigned int *)this + 363, (unsigned int *)this + 364, 1, a4);
      v12 = v25;
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 3548LL;
LABEL_32:
        wil::details::in1diag3::_Log_Hr(
          v26,
          v27,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v25);
        goto LABEL_33;
      }
      v25 = ((__int64 (__fastcall *)(IStream *, __int64))v34->lpVtbl->Commit)(v34, 4LL);
      v12 = v25;
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 3550LL;
        goto LABEL_32;
      }
    }
LABEL_33:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
    goto LABEL_34;
  }
  v17 = TranscodeCache::TryRead(pszPathIn, (__int64)ppv_8, (__int64)pszPath, a3, &ppv, &v34, &v33);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      540LL,
      (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_21;
  }
  v19 = v33;
  if ( v33 >= 200.0 )
  {
    v20 = TranscodeCache::RestoreHDRSidecarsForKey(pszPathIn, (__int64)ppv_8, (__int64)a3);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        545LL,
        (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
        (const char *)(unsigned int)v20);
    }
  }
  *((_DWORD *)this + 363) = (_DWORD)ppv;
  *((_DWORD *)this + 364) = (_DWORD)v34;
  *a4 = v19;
  v32[0] = 1;
  DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[16]>(
    v32,
    (char *)v32 + 1,
    v18);
  return 0LL;
}
