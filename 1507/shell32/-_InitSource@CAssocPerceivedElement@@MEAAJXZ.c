/*
 * XREFs of ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x18002E910
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180031AF0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x180030680 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x1804086A4 (-_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocPerceivedElement::_InitSource(CAssocPerceivedElement *this)
{
  HRESULT PerceivedType; // edi
  const unsigned __int16 *v3; // r8
  HKEY v4; // rcx
  PWSTR ppszType; // [rsp+20h] [rbp-28h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+28h] [rbp-20h] BYREF
  PERCEIVED ptype; // [rsp+2Ch] [rbp-1Ch] BYREF

  if ( PathIsExe_0(*((PCWSTR *)this + 5)) )
  {
    return (unsigned int)_OpenStaticSource(
                           (const struct STATICKEY_ *)&unk_180630650,
                           L"exefile",
                           (struct IQuerySource **)this + 3);
  }
  else
  {
    PerceivedType = AssocGetPerceivedType(*((PCWSTR *)this + 5), &ptype, &pflag, &ppszType);
    if ( PerceivedType >= 0 )
    {
      v3 = ppszType;
      v4 = (HKEY)*((_QWORD *)this + 6);
      *((_BYTE *)this + 184) = (~(_BYTE)pflag & 4) != 0;
      PerceivedType = _QuerySourceCreateFromKey2(v4, L"SystemFileAssociations", v3, (struct IQuerySource **)this + 3);
      CoTaskMemFree(ppszType);
    }
  }
  return (unsigned int)PerceivedType;
}
