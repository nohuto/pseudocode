/*
 * XREFs of ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180296858
 * Callers:
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180297B58 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18029829C (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180082B54 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CByteHashTable::_CalculateHashKey(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( *(_QWORD *)this )
    return (unsigned int)(*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))this)(a2, a3, a4);
  else
    return CalculateZobelHash(a2, a3) % a4;
}
