/*
 * XREFs of ?get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180158F10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0EE8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_Description(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int ResourceStringById; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreen_BackgroundOverlayTitle",
                         a2,
                         a3);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      85LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)ResourceStringById);
  return v4;
}
