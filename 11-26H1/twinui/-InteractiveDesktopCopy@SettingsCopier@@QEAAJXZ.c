/*
 * XREFs of ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1803AEC68
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803AA3C8 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1803A606C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1803AE344 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1803AED84 (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x1803AEEE8 (-OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1803AF164 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SettingsCopier::InteractiveDesktopCopy(SettingsCopier *this)
{
  unsigned int v2; // edx
  unsigned int v3; // ebx
  SettingsCopier *v5; // rcx
  unsigned int v6; // r8d
  HKEY v7[3]; // [rsp+20h] [rbp-30h] BYREF
  HKEY v8[3]; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0;
  if ( !CATUtils::IsInteractiveUser() )
    return 2147500037LL;
  memset(v7, 0, sizeof(v7));
  if ( (int)SettingsCopier::OpenUserConfigKey((struct ATL::CRegKey *)v7, v2) < 0 )
  {
    ATL::CRegKey::Close(v7);
    return 2147500037LL;
  }
  memset(v8, 0, sizeof(v8));
  if ( SettingsCopier::OpenSessionKey(v5, (struct ATL::CRegKey *)v8, v6) < 0
    || (int)SettingsCopier::CopyATSettings(this, v7, (struct ATL::CRegKey *)v8) < 0 )
  {
    v3 = -2147467259;
  }
  ATL::CRegKey::Close(v8);
  ATL::CRegKey::Close(v7);
  return v3;
}
