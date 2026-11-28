/*
 * XREFs of ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804EF674
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804ED830 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x18002D7C4 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18015974C (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CNewMenu::_GetNewFileSpec(
        CNewMenu *this,
        const struct NEWOBJECTINFO *a2,
        const struct NEWFILEINFO *a3,
        unsigned __int16 *a4)
{
  HKEY *v5; // rbx
  unsigned __int16 *v7; // rbx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-248h] BYREF

  v5 = (HKEY *)((char *)a3 + 48);
  if ( CNewMenu::_IsLFNDrive(this) || (int)_LoadRegIndirectString(*v5, L"NonLFNFileSpec", v8, 0x104u) < 0 )
  {
    if ( (int)_LoadRegIndirectString(*v5, L"ItemName", a4, 0x104u) >= 0 )
      goto LABEL_7;
    v7 = (unsigned __int16 *)((char *)a2 + 20);
  }
  else
  {
    v7 = v8;
  }
  LoadStringW(g_hinst, 0x766Cu, Buffer, 260);
  StringCchPrintfW(a4, 0x104uLL, Buffer, v7);
LABEL_7:
  SHStripMneumonicW(a4);
  if ( (*((_BYTE *)a2 + 16) & 1) == 0 )
    StringCchCatW(a4, 260LL, (unsigned __int16 *)a2 + 1508);
}
