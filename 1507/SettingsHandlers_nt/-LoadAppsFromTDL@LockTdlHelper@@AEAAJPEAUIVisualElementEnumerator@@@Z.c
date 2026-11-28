/*
 * XREFs of ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x18024D690
 * Callers:
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x18024D488 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x18024DAEC (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LockTdlHelper::LoadAppsFromTDL(LockTdlHelper *this, struct IVisualElementEnumerator *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int SingleAppFromTDL; // eax
  __int64 v7; // rdi
  _QWORD v9[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct ITileInfo *v11; // [rsp+68h] [rbp+28h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  v12 = 0LL;
  v9[0] = 0x42A1E36DF44B2A5BLL;
  v9[1] = 0xCC1D45FD7315499FuLL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v4 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, _QWORD *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         v9,
         &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    while ( 1 )
    {
      v7 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      if ( (*(unsigned int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)v7 + 24LL))(v7, &v11) )
        break;
      SingleAppFromTDL = LockTdlHelper::LoadSingleAppFromTDL(this, a2, v11);
      if ( SingleAppFromTDL < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA9,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)SingleAppFromTDL);
    }
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      164LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v5;
}
