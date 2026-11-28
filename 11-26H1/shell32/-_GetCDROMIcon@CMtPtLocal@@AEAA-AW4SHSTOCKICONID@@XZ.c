/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x180227A04
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800D5C40 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?_GetCDROMIconFromArray@@YA?AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z @ 0x18022FFA0 (-_GetCDROMIconFromArray@@YA-AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

enum SHSTOCKICONID __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  __int64 v2; // rbx
  enum SHSTOCKICONID result; // eax
  int v4; // r8d
  __int64 i; // rdx

  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this) )
  {
    v2 = *((_QWORD *)this + 72);
    result = _GetCDROMIconFromArray(*(_DWORD *)(v2 + 56), (const struct CDROMICONS *)&unk_18068A050, 6u);
    if ( result == -1 )
    {
      result = _GetCDROMIconFromArray(*(_DWORD *)(v2 + 52), (const struct CDROMICONS *)&unk_18068A100, 0xCu);
      if ( result == -1 )
        return v4 - 1;
    }
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < 0xE; i = (unsigned int)(i + 1) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) & dword_1806542F0[3 * i]) == dword_1806542F0[3 * i] )
      {
        result = dword_1806542F0[3 * i + 1];
        if ( result != -1 )
          return result;
        return 11;
      }
    }
    return 11;
  }
  return result;
}
