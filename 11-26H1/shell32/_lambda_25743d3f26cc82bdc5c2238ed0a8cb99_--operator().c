/*
 * XREFs of _lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator() @ 0x180489390
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801364F8 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18005ACE0 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BF944 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator()(CListViewHost **a1)
{
  int ItemPosition; // eax
  unsigned int v3; // ebx
  CListViewHost *v4; // rbx
  int ImageManagerForPosition; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-28h]
  int v10; // [rsp+4Ch] [rbp-24h]
  void *v11; // [rsp+50h] [rbp-20h] BYREF
  struct tagPOINT v12; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v12 = 0LL;
  v8 = *(_QWORD *)a1[1];
  v9 = -1;
  v10 = 0;
  ItemPosition = CListViewHost::GetItemPosition(
                   (CListViewHost *)((char *)*a1 + 72),
                   (const struct tagLCITEM *)&v8,
                   &v12);
  v3 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v11 = 0LL;
    v4 = *a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                v4,
                                &v12,
                                &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                &v11);
    v3 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      ImageManagerForPosition = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 136LL))(
                                  v11,
                                  *(_QWORD *)a1[1],
                                  *(unsigned int *)(*(_QWORD *)a1[2] + 32LL),
                                  *(unsigned int *)a1[3],
                                  *(_QWORD *)(*(_QWORD *)a1[2] + 24LL),
                                  *(_QWORD *)a1[2] + 56LL);
      v3 = ImageManagerForPosition;
      if ( ImageManagerForPosition >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v6 = 8680LL;
    }
    else
    {
      v6 = 8679LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ImageManagerForPosition);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21E5,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
  return v3;
}
