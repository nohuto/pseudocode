/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x180519950
 * Callers:
 *     InitPropVariantFromPropVariantDSA @ 0x1805462B8 (InitPropVariantFromPropVariantDSA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRGTypeSizes::operator[](__int64 a1, __int16 a2)
{
  int v2; // edx
  __int64 result; // rax

  v2 = a2 & 0xFFF;
  if ( (unsigned int)v2 <= 0x1F )
    return *((unsigned __int16 *)&CRGTypeSizes::m_ucTypeSizesA + v2);
  if ( (unsigned int)(v2 - 64) <= 9 )
    return (unsigned __int16)word_1806ABB40[v2];
  result = 4112LL;
  if ( v2 != 4095 )
    return 32LL;
  return result;
}
