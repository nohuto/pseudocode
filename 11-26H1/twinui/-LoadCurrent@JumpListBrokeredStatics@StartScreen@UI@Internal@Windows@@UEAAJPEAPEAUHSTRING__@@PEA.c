/*
 * XREFs of ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x1800A9080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180099970 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x1800A9168 (--$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A922C (-InternalRelease@-$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@IEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::LoadCurrent(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        HSTRING *a2,
        struct Windows::Internal::UI::StartScreen::IJumpListBrokered **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  HRESULT v8; // eax
  struct Windows::Internal::UI::StartScreen::IJumpListBrokered *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::InternalRelease(&v12);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokered,Windows::Internal::UI::StartScreen::JumpListBrokered,>(&v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = WindowsDuplicateString(*(HSTRING *)(v12 + 80), a2);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v9 = (struct Windows::Internal::UI::StartScreen::IJumpListBrokered *)v12;
      v12 = 0LL;
      *a3 = v9;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
    v7 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(v7);
    }
  }
  return v6;
}
