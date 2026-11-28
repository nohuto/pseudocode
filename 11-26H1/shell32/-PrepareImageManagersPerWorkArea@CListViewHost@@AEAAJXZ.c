/*
 * XREFs of ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800BBE48
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1801F6244 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800BC1A0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BC3D8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::PrepareImageManagersPerWorkArea(CListViewHost *this)
{
  int WorkAreasWithDPI; // ebx
  void *v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64); // rbx
  __int64 v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  void *v10; // rcx
  void *v12; // rcx
  void *v13; // rcx
  unsigned __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v16; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+38h] [rbp-28h]
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v14 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v16 = 0LL;
  v17 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v14, &v16);
  if ( v17 )
  {
    v3 = *p_lpMem;
    *p_lpMem = v16;
    if ( v3 )
      CZeroInitNew::operator delete(v3);
  }
  if ( WorkAreasWithDPI < 0 )
  {
    if ( WorkAreasWithDPI == -2147024875 )
    {
      v12 = lpMem;
      lpMem = 0LL;
      if ( v12 )
        CZeroInitNew::operator delete(v12);
      return 2147942421LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x117E,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI);
LABEL_9:
    v10 = lpMem;
    lpMem = 0LL;
    if ( v10 )
      CZeroInitNew::operator delete(v10);
    return (unsigned int)WorkAreasWithDPI;
  }
  v19 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*((_QWORD *)this + 117);
  v5 = **v4;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>(&v19);
  v7 = v5(v4, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, v6);
  WorkAreasWithDPI = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1183,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_9;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, (unsigned int)v14);
  WorkAreasWithDPI = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1184,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
    v9 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v13 = lpMem;
  lpMem = 0LL;
  if ( v13 )
    CZeroInitNew::operator delete(v13);
  return 0LL;
}
