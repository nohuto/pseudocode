/*
 * XREFs of _lambda_e340bc872843be5add5eb8897912160b_::operator() @ 0x1805057CC
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x1805078C0 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetInt32@?$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1805069E0 (-GetInt32@-$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Mana.c)
 *     ?GetPolicyFromPath@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUhstring@param@5@0@Z @ 0x180506F60 (-GetPolicyFromPath@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUhstring@param@5@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_e340bc872843be5add5eb8897912160b_::operator()(__int64 a1)
{
  int Int32; // ebx
  const char *v2; // r9
  bool result; // al
  _BYTE v4[32]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v7; // [rsp+70h] [rbp+8h] BYREF

  v7 = a1;
  winrt::param::hstring::hstring((winrt::param::hstring *)v4, L"EnableStickers");
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"Stickers");
  try
  {
    winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPath(
      (const struct winrt::param::hstring *)&v7,
      (const struct winrt::param::hstring *)v5);
    Int32 = winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::GetInt32(&v7);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7);
    result = Int32 != 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8F,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      v2);
    return 0;
  }
  return result;
}
