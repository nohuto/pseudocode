/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 * Callees:
 *     ?_GetCDROMIconFromArray@@YA?AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  __int64 v2; // rbx
  __int64 result; // rax
  int v4; // r8d
  __int64 i; // rdx

  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this) )
  {
    v2 = *((_QWORD *)this + 72);
    result = _GetCDROMIconFromArray(*(_DWORD *)(v2 + 56), (const struct CDROMICONS *)&unk_18068A050, 6u);
    if ( (_DWORD)result == -1 )
    {
      result = _GetCDROMIconFromArray(*(_DWORD *)(v2 + 52), (const struct CDROMICONS *)&unk_18068A100, 0xCu);
      if ( (_DWORD)result == -1 )
      {
        return (unsigned int)(v4 - 1);
      }
    }
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < 0xE; i = (unsigned int)(i + 1) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) & dword_1806542F0[3 * i]) == dword_1806542F0[3 * i] )
      {
        result = dword_1806542F0[3 * i + 1];
        if ( (_DWORD)result != -1 )
        {
          return result;
        }
        return 11LL;
      }
    }
    return 11LL;
  }
  return result;
}
