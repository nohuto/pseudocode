/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x1805077CC
 * Callers:
 *     ?IsVarTypeValid@@YAHG@Z @ 0x18050781C (-IsVarTypeValid@@YAHG@Z.c)
 *     InitPropVariantFromPropVariantDSA @ 0x180556A18 (InitPropVariantFromPropVariantDSA.c)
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
    return (unsigned __int16)word_1806B2F00[v2];
  result = 4112LL;
  if ( v2 != 4095 )
    return 32LL;
  return result;
}
