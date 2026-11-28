/*
 * XREFs of ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1805035B4 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x18008577C (ParseWallpaperFilenameForAppcompat.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800866E0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180086754 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x180086BF4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z @ 0x180086E64 (-ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x180205DAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x18021E9D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18021F9C0 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     TranscodeCache::TryRead @ 0x18022FA64 (TranscodeCache--TryRead.c)
 *     TranscodeCache::ResolveKeyAndDir @ 0x180231EAC (TranscodeCache--ResolveKeyAndDir.c)
 *     TranscodeCache::RestoreHDRSidecarsForKey @ 0x180231FA8 (TranscodeCache--RestoreHDRSidecarsForKey.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NXZ @ 0x180242598 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61412580@@@details@wil@@QEAA_NXZ @ 0x180244A44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61412580@@@details@wil@@QEAA_NXZ.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180277538 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Populate@TranscodeCache@@YAXPEBG0IIM@Z @ 0x18027E77C (-Populate@TranscodeCache@@YAXPEBG0IIM@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BA@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BA@$$CBG@Z @ 0x1804FE5C8 (--$WallpaperTranscodeCacheDecision@_N_NAEAY0BA@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0.c)
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BE@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BE@$$CBG@Z @ 0x1804FE6B8 (--$WallpaperTranscodeCacheDecision@_N_NAEAY0BE@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0.c)
 *     ?_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z @ 0x180503204 (-_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180504234 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 *     ?Discard@TranscodeCache@@YAXXZ @ 0x180514B1C (-Discard@TranscodeCache@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTranscodedImage::_TranscodeFile(CTranscodedImage *this, char *a2, char *a3, float *a4)
{
  TranscodeCache *v9; // rcx
  unsigned int v10; // eax
  int v11; // ebx
  unsigned int v12; // r9d
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // r8
  int v17; // eax
  float v18; // xmm6_4
  int v19; // eax
  HRESULT v20; // eax
  char v21; // al
  unsigned int v22; // eax
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  CTranscodedImage *v26; // rcx
  unsigned int v27; // r8d
  IStream **ppstm; // [rsp+30h] [rbp-D8h]
  _WORD v29[2]; // [rsp+48h] [rbp-C0h] BYREF
  float v30; // [rsp+4Ch] [rbp-BCh] BYREF
  IStream *v31; // [rsp+50h] [rbp-B8h] BYREF
  struct IShellItem *ppv; // [rsp+58h] [rbp-B0h] BYREF
  void *ppv_8[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v34; // [rsp+70h] [rbp-98h]
  unsigned int v35; // [rsp+80h] [rbp-88h]
  WCHAR pszPath[264]; // [rsp+88h] [rbp-80h] BYREF
  char v37[2]; // [rsp+298h] [rbp+190h] BYREF
  WCHAR pszPathIn[264]; // [rsp+4A8h] [rbp+3A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+720h] [rbp+618h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    return CTranscodedImage::s_TranscodeFile(a2, a3, (unsigned int *)this + 363, (unsigned int *)this + 364, a4);
  *a4 = 0.0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 605) )
  {
    TranscodeCache::Discard(v9);
    v29[0] = 1;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[20]>(
      (char *)v29 + 1,
      v29);
    *((_BYTE *)this + 605) = 0;
  }
  v10 = ParseWallpaperFilenameForAppcompat((LPCWSTR)a2, (unsigned __int16 *)v37);
  v11 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0xDB0,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v10,
          (__int64)"%ls",
          a2);
  if ( v11 >= 0 )
  {
    v13 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (const unsigned __int16 *)v37, pszPath, v12);
    v11 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0xDB4,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)v13,
            (__int64)"%ls",
            v37);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetImpl'::`2'::impl) )
  {
    v14 = ExecuteTranscoderInContainerAndWait(
            (const unsigned __int16 *)v37,
            (const unsigned __int16 *)a3,
            (unsigned int *)this + 363,
            (unsigned int *)this + 364);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDBA,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
LABEL_36:
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61412580>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61412580>::GetImpl'::`2'::impl) )
    {
      if ( v11 >= 0 )
      {
        if ( PathFileExistsW((LPCWSTR)a3) )
        {
          *(_OWORD *)ppv_8 = 0LL;
          v34 = 0LL;
          v35 = 0;
          if ( GetFileAttributesExW((LPCWSTR)a3, GetFileExInfoStandard, ppv_8) )
          {
            if ( HIDWORD(v34) || v35 >= 0x1312D00 )
            {
              LODWORD(ppstm) = v35;
              wil::details::in1diag3::Log_HrMsg(
                retaddr,
                (void *)0xDF3,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)0x800700DFLL,
                (int)"Transcoded wallpaper %lu bytes >= limit %lu bytes, attempting JPEG fallback",
                (const char *)ppstm);
              if ( CTranscodedImage::_ReencodeTranscodedAsJpeg(v26, (const unsigned __int16 *)a3, v27) < 0 )
                v11 = wil::details::in1diag3::Log_HrMsg(
                        retaddr,
                        (void *)0xDF8,
                        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                        (const char *)0x800700DFLL,
                        (int)"JPEG fallback exhausted all quality levels, transcoded file still too large",
                        (const char *)ppstm);
            }
          }
        }
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      if ( v11 >= 0 )
      {
        TranscodeCache::Populate(
          (TranscodeCache *)pszPath,
          (const unsigned __int16 *)a3,
          (const unsigned __int16 *)*((unsigned int *)this + 363),
          *((_DWORD *)this + 364),
          *(_DWORD *)a4,
          *(float *)&ppstm);
        return (unsigned int)v11;
      }
    }
    else if ( v11 >= 0 )
    {
      return (unsigned int)v11;
    }
    *(_QWORD *)((char *)this + 1452) = 0LL;
    return (unsigned int)v11;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v11 < 0 )
      goto LABEL_36;
    goto LABEL_21;
  }
  if ( v11 < 0 )
    goto LABEL_36;
  LODWORD(ppv) = 0;
  LODWORD(v31) = 0;
  v30 = 0.0;
  if ( !(unsigned __int8)TranscodeCache::ResolveKeyAndDir(pszPath, pszPathIn, v16, ppv_8) )
  {
LABEL_21:
    ppv = 0LL;
    v20 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppv);
    v11 = v20;
    v21 = v20 < 0 && (*(_WORD *)a2 || v20 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0xDD2,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11,
      v21,
      (bool)"%ls",
      (const char *)pszPath);
    if ( v11 < 0 )
    {
LABEL_34:
      if ( ppv )
        ((void (__fastcall *)(struct IShellItem *))ppv->lpVtbl->Release)(ppv);
      goto LABEL_36;
    }
    v31 = 0LL;
    v22 = SHCreateStreamOnFileEx((LPCWSTR)a3, 0x1012u, 0x80u, 1, 0LL, &v31);
    v11 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0xDD6,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)v22,
            (__int64)"%ls",
            a3);
    if ( v11 >= 0 )
    {
      v23 = TranscodeImage(ppv, 1, v31, (unsigned int *)this + 363, (unsigned int *)this + 364, 1, a4);
      v11 = v23;
      v24 = retaddr;
      if ( v23 < 0 )
      {
        v25 = 3548LL;
LABEL_32:
        wil::details::in1diag3::_Log_Hr(
          v24,
          (void *)v25,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_33;
      }
      v23 = ((__int64 (__fastcall *)(IStream *, __int64))v31->lpVtbl->Commit)(v31, 4LL);
      v11 = v23;
      v24 = retaddr;
      if ( v23 < 0 )
      {
        v25 = 3550LL;
        goto LABEL_32;
      }
    }
LABEL_33:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
    goto LABEL_34;
  }
  v17 = TranscodeCache::TryRead(pszPathIn, ppv_8, pszPath, a3, &ppv, &v31, &v30);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21C,
      (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_21;
  }
  v18 = v30;
  if ( v30 >= 200.0 )
  {
    v19 = TranscodeCache::RestoreHDRSidecarsForKey(pszPathIn, (int)ppv_8);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x221,
        (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
        (const char *)(unsigned int)v19);
  }
  *((_DWORD *)this + 363) = (_DWORD)ppv;
  *((_DWORD *)this + 364) = (_DWORD)v31;
  *a4 = v18;
  v29[0] = 1;
  DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[16]>(
    v29,
    (char *)v29 + 1);
  return 0LL;
}
