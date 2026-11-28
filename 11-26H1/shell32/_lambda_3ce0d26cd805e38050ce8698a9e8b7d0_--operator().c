/*
 * XREFs of _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator() @ 0x18048956C
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180087870 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180063200 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BC3D8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BF944 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator()(unsigned int **a1)
{
  int ItemPosition; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  CListViewHost *v6; // rbx
  __int64 *v7; // rax
  int ImageManagerForPosition; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v11[2]; // [rsp+20h] [rbp-28h] BYREF
  struct tagPOINT v12; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0LL;
  ItemPosition = CListViewHost::GetItemPosition((CListViewHost *)(*a1 + 4), *a1[1], &v12);
  v3 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    *(_QWORD *)v11 = 0LL;
    v6 = (CListViewHost *)*a1;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>((__int64 *)v11);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                v6,
                                &v12,
                                &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                                (void **)v7);
    v9 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)v11 + 24LL))(
              *(_QWORD *)v11,
              *(_QWORD *)a1[2],
              a1[3]);
      v4 = v10;
      if ( v10 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7B1,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v10);
    }
    else
    {
      v4 = -2147024875;
      if ( ImageManagerForPosition != -2147024875 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7B0,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForPosition);
        v4 = v9;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  }
  else
  {
    v4 = -2147024875;
    if ( ItemPosition != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7AC,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ItemPosition);
      return v3;
    }
  }
  return v4;
}
