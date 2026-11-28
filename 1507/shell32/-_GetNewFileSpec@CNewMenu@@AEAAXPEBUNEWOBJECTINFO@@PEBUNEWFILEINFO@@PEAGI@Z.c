/*
 * XREFs of ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804A183C
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18049F840 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1804A27C0 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x1804A28D8 (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 */

void __fastcall CNewMenu::_GetNewFileSpec(CNewMenu *this, char **a2, HKEY *a3, unsigned __int16 *a4)
{
  unsigned __int16 *v7; // rsi
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-248h] BYREF

  if ( (unsigned int)CNewMenu::_IsLFNDrive(this) || _LoadRegIndirectString(a3[3], L"NonLFNFileSpec", v8, 0x104u) < 0 )
  {
    if ( _LoadRegIndirectString(a3[3], L"ItemName", a4, 0x104u) >= 0 )
      goto LABEL_7;
    v7 = (unsigned __int16 *)(a2 + 4);
  }
  else
  {
    v7 = v8;
  }
  LoadStringW(g_hinst, 0x766Cu, Buffer, 260);
  StringCchPrintfW(a4, 260LL, Buffer, v7);
LABEL_7:
  SHStripMneumonicW(a4);
  if ( ((_BYTE)a2[2] & 1) == 0 )
    StringCchCatW(a4, 260LL, a2[3]);
}
