/*
 * XREFs of ?ShouldLaunchCortanaOnPPI@XamlLauncher@@AEAA_NPEAUHSTRING__@@@Z @ 0x1801B7C40
 * Callers:
 *     ?Toggle@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z @ 0x18036E2F0 (-Toggle@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     wcscmp_0 @ 0x18014A28E (wcscmp_0.c)
 *     ?IsCortanaEnabled@CortanaRegistrySettings@@YAJPEA_N@Z @ 0x18036D258 (-IsCortanaEnabled@CortanaRegistrySettings@@YAJPEA_N@Z.c)
 */

char __fastcall XamlLauncher::ShouldLaunchCortanaOnPPI(XamlLauncher *this, HSTRING a2)
{
  char v3; // bl
  bool *v4; // rdx
  const wchar_t *StringRawBuffer; // rax
  XamlLauncher *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  v3 = 1;
  if ( (unsigned int)IsPPIEdition() )
  {
    LOBYTE(v7) = 0;
    CortanaRegistrySettings::IsCortanaEnabled((CortanaRegistrySettings *)&v7, v4);
    if ( !(_BYTE)v7 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(a2, 0LL);
      return wcscmp_0(StringRawBuffer, L"ms-cortana://StartMode=Settings&QuerySource=Settings/") == 0;
    }
  }
  return v3;
}
