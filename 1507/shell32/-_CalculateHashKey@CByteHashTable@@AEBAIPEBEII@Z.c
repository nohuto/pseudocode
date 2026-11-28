/*
 * XREFs of ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x1801E7844
 * Callers:
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x1801E78AC (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800AC354 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
