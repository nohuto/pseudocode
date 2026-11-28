/*
 * XREFs of ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z @ 0x18043D0DC
 * Callers:
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043D12C (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 * Callees:
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x18043FC9C (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_GetTokenAfter(CMVPEditControl *this, int a2)
{
  int v4; // edi
  int i; // ebx

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  for ( i = 0; i < v4; ++i )
  {
    if ( (int)CMVPEditControl::_TokenIndexToCharacterPosition(this, i) >= a2 )
      return (unsigned int)i;
  }
  return (unsigned int)v4;
}
