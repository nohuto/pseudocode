/*
 * XREFs of ?GetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x18017D520
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  return (int)SHRegGetDWORDW(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                L"RotateEnabled",
                &v3) < 0
      || v3 != 0;
}
