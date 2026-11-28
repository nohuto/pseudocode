/*
 * XREFs of ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180504234
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ @ 0x1804FEE8C (--R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x18008577C (ParseWallpaperFilenameForAppcompat.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800866E0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z @ 0x180086E64 (-ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18021F9C0 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z @ 0x180240DD0 (-s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NXZ @ 0x180242598 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@d.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18032009C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180503E5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_180503E5C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTranscodedImage::s_TranscodeFile(
        const WCHAR *a1,
        const WCHAR *a2,
        unsigned int *a3,
        unsigned int *a4,
        float *a5)
{
  unsigned __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdx
  IStream *ppstm; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  *a3 = 0;
  *a4 = 0;
  *a5 = 0.0;
  v9 = (unsigned int)ParseWallpaperFilenameForAppcompat(a1, String1);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0xE2F,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v9,
    (__int64)"%ls",
    (const char *)a1);
  if ( (v9 & 0x80000000) == 0LL )
  {
    v9 = (unsigned int)CTranscodedImage::s_CheckSystemWallpaperForBestMatch(String1, pszPath, v10, 0LL);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xE34,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v9,
      (__int64)"%ls",
      (const char *)String1);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetImpl'::`2'::impl) )
  {
    if ( (v9 & 0x80000000) != 0LL )
    {
LABEL_7:
      *a4 = 0;
      *a3 = 0;
      return (unsigned int)v9;
    }
    ppv = 0LL;
    LODWORD(v9) = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( (v9 & 0x80000000) != 0LL )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xE40,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v9,
        (int)"%ls",
        (const char *)pszPath);
LABEL_20:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return (unsigned int)v9;
    }
    ppstm = 0LL;
    LODWORD(v9) = SHCreateStreamOnFileEx(a2, 0x1012u, 0x80u, 1, 0LL, &ppstm);
    if ( (v9 & 0x80000000) != 0LL )
    {
      v15 = 3652LL;
LABEL_18:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v9,
        (int)"%ls",
        (const char *)a2);
      goto LABEL_19;
    }
    LOBYTE(v14) = 1;
    LODWORD(v9) = TranscodeImage((struct IShellItem *)ppv, v14, ppstm, a3, a4, 1, a5);
    if ( (v9 & 0x80000000) == 0LL )
    {
      LODWORD(v9) = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
      if ( (v9 & 0x80000000) != 0LL )
      {
        v15 = 3658LL;
        goto LABEL_18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xE46,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v9,
        (int)"%ls",
        (const char *)pszPath);
    }
LABEL_19:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppstm);
    goto LABEL_20;
  }
  v11 = ExecuteTranscoderInContainerAndWait(String1, a2, a3, a4);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE39,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  if ( (v9 & 0x80000000) != 0LL )
    goto LABEL_7;
  return (unsigned int)v9;
}
