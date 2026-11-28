/*
 * XREFs of ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x180220A60
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1802205EC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ @ 0x1800F6464 (-EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x1800F64CC (-IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x18017A250 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CTranscodedImage::CreateHDRSourceImage(__int64 **this, __int64 a2, const WCHAR *a3, float a4)
{
  int Size; // ebx
  __int64 v7; // rdx
  HRESULT v9; // eax
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  HRESULT v21; // eax
  __int64 *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  IStream *pstmTemplate; // [rsp+28h] [rbp-E0h]
  unsigned int v30[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v31[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  IStream *v36; // [rsp+78h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-88h] BYREF
  IStream *ppstm; // [rsp+88h] [rbp-80h] BYREF
  __int64 v39; // [rsp+90h] [rbp-78h] BYREF
  int v40; // [rsp+98h] [rbp-70h]
  int v41; // [rsp+9Ch] [rbp-6Ch]
  struct _GUID v42; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR pszFile[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  if ( a4 <= 0.0 || a4 > 10000.0 )
    return 2147942487LL;
  v30[1] = 0;
  v30[0] = 0;
  Size = CMemoryCachedImage::GetSize((CMemoryCachedImage *)this, &v30[1], v30);
  if ( Size < 0 )
  {
    v7 = 1614LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)Size);
    return (unsigned int)Size;
  }
  Size = CMemoryCachedImage::EnsureWICImagingFactory((CMemoryCachedImage *)this);
  if ( Size < 0 )
  {
    v7 = 1619LL;
    goto LABEL_5;
  }
  ppstm = 0LL;
  v9 = SHCreateStreamOnFileEx(a3, 0, 0x80u, 0, 0LL, &ppstm);
  Size = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65C,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v9);
LABEL_57:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppstm);
    return (unsigned int)Size;
  }
  *(_QWORD *)v31 = 0LL;
  v10 = this[4];
  v11 = *v10;
  *(_QWORD *)v31 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64 *, IStream *, _QWORD, _QWORD, int *))(v11 + 32))(v10, ppstm, 0LL, 0LL, v31);
  Size = v12;
  if ( v12 < 0 )
  {
    v13 = 1635LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v12);
LABEL_56:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v31);
    goto LABEL_57;
  }
  v37 = 0;
  v12 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v31 + 96LL))(*(_QWORD *)v31, &v37);
  Size = v12;
  if ( v12 < 0 )
  {
    v13 = 1638LL;
    goto LABEL_13;
  }
  if ( !v37 )
  {
LABEL_17:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v31);
    Size = -2147024809;
    goto LABEL_57;
  }
  v32 = 0LL;
  v14 = **(_QWORD **)v31;
  v32 = 0LL;
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(v14 + 104))(*(_QWORD *)v31, 0LL, &v32);
  Size = v15;
  if ( v15 < 0 )
  {
    v16 = 1645LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v15);
LABEL_55:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
    goto LABEL_56;
  }
  v42 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v32 + 32LL))(v32, &v42);
  Size = v15;
  if ( v15 < 0 )
  {
    v16 = 1648LL;
    goto LABEL_20;
  }
  if ( !IsWICPixelFormatHDR(&v42) )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
    goto LABEL_17;
  }
  v33 = 0LL;
  v17 = this[4];
  v18 = *v17;
  v33 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v18 + 80))(v17, &v33);
  Size = v19;
  if ( v19 < 0 )
  {
    v20 = 1655LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v19);
LABEL_54:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
    goto LABEL_55;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v33 + 64LL))(
          v33,
          v32,
          &GUID_WICPixelFormat64bppRGBAHalf,
          0LL,
          0LL,
          0LL,
          0);
  Size = v19;
  if ( v19 < 0 )
  {
    v20 = 1663LL;
    goto LABEL_27;
  }
  LODWORD(pstmTemplate) = (int)(float)(a4 + 0.5);
  v19 = StringCchPrintfW(pszFile, 0x104uLL, L"%s_HDR_%5.5d", (char *)this + 612, pstmTemplate);
  Size = v19;
  if ( v19 < 0 )
  {
    v20 = 1671LL;
    goto LABEL_27;
  }
  v36 = 0LL;
  v21 = SHCreateStreamOnFileEx(pszFile, 0x1021u, 0x80u, 1, 0LL, &v36);
  Size = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x690,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v21);
LABEL_53:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
    goto LABEL_54;
  }
  v34 = 0LL;
  v22 = this[4];
  v23 = *v22;
  v34 = 0LL;
  v24 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 **))(v23 + 64))(
          v22,
          &GUID_ContainerFormatWmp,
          &GUID_VendorMicrosoftBuiltIn,
          &v34);
  Size = v24;
  if ( v24 < 0 )
  {
    v25 = 1687LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v24);
LABEL_52:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
    goto LABEL_53;
  }
  v24 = (*(__int64 (__fastcall **)(__int64 *, IStream *, __int64))(*v34 + 24))(v34, v36, 2LL);
  Size = v24;
  if ( v24 < 0 )
  {
    v25 = 1691LL;
    goto LABEL_36;
  }
  v35 = 0LL;
  v26 = *v34;
  v35 = 0LL;
  v27 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v26 + 80))(v34, &v35, 0LL);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1696LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v27);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v35);
    goto LABEL_52;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 24LL))(v35, 0LL);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1698LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 32LL))(v35, v30[1], v30[0]);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1700LL;
    goto LABEL_51;
  }
  v39 = 0LL;
  v40 = *((_DWORD *)this + 363);
  v41 = *((_DWORD *)this + 364);
  v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v35 + 88LL))(v35, v33, &v39);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1705LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 96LL))(v35);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1707LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64 *))(*v34 + 88))(v34);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1709LL;
    goto LABEL_51;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v35);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v31);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppstm);
  return 0LL;
}
