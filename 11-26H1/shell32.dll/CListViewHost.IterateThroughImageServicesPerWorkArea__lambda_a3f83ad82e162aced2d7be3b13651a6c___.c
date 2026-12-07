/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___
 * Callers:
 *     _lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator()
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___(
        CListViewHost *this,
        __int64 a2)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned int WorkAreasWithDPI; // ebx
  CListViewHost *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rbx
  int ImageManagerForWorkArea; // esi
  void *v13; // rcx
  __int64 v14; // rdx
  void *v15; // rcx
  unsigned __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI *v18; // [rsp+30h] [rbp-30h] BYREF
  char v19; // [rsp+38h] [rbp-28h]
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  void *v21; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = *((_QWORD *)this + 119);
  if ( !v4 || !*((_QWORD *)this + 117) )
  {
    return 0LL;
  }
  v5 = lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()(a2, 0LL, v4);
  WorkAreasWithDPI = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4332LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5);
    return WorkAreasWithDPI;
  }
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    return 0LL;
  }
  v16 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v18 = 0LL;
  v19 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v8, &v16, &v18);
  wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>((__int64)&p_lpMem);
  if ( (WorkAreasWithDPI & 0x80000000) == 0 )
  {
    v11 = 0LL;
    if ( v16 )
    {
      while ( 1 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v11,
                                    &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    &v21);
        if ( ImageManagerForWorkArea < 0 )
        {
          break;
        }
        ImageManagerForWorkArea = lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()(a2, v11, (__int64)v21);
        if ( ImageManagerForWorkArea < 0 )
        {
          v14 = 4348LL;
          goto LABEL_23;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        if ( ++v11 >= v16 )
        {
          goto LABEL_18;
        }
      }
      v14 = 4346LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ImageManagerForWorkArea);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v15 = lpMem;
      lpMem = 0LL;
      if ( v15 )
      {
        CZeroInitNew::operator delete(v15);
      }
      return (unsigned int)ImageManagerForWorkArea;
    }
LABEL_18:
    v13 = lpMem;
    lpMem = 0LL;
    if ( v13 )
    {
      CZeroInitNew::operator delete(v13);
    }
    return 0LL;
  }
  if ( WorkAreasWithDPI != -2147024875 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4341LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)WorkAreasWithDPI);
    v10 = lpMem;
    lpMem = 0LL;
    if ( v10 )
    {
      CZeroInitNew::operator delete(v10);
    }
    return WorkAreasWithDPI;
  }
  v9 = lpMem;
  lpMem = 0LL;
  if ( v9 )
  {
    CZeroInitNew::operator delete(v9);
  }
  return 2147942421LL;
}
