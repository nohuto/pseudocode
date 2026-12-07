/*
 * XREFs of ?IsVarTypeValid@@YAHG@Z
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??ACRGTypeSizes@@QEAAGH@Z
 */

__int64 __fastcall IsVarTypeValid(__int64 a1)
{
  int v1; // r10d
  __int16 v2; // r11
  __int64 result; // rax

  v2 = CRGTypeSizes::operator[](a1, a1 & 0xFFF);
  result = 0LL;
  if ( (v1 & 0xFFFFF000) != 0 )
  {
    if ( (v2 & 0x20) == 0
      && (v1 & 0x8000u) == 0
      && ((v1 & 0x1000) == 0 || (v1 & 0x6000) == 0 && (v2 & 0x1000) != 0)
      && ((v1 & 0x2000) == 0 || (v1 & 0x5000) == 0 && (v2 & 0x2000) != 0)
      && ((v1 & 0x4000) == 0 || (v1 & 0x3000) == 0 && (v2 & 0x4000) != 0) )
    {
      return 1LL;
    }
  }
  else if ( (v2 & 0x20) == 0 && v2 < 0 )
  {
    return 1LL;
  }
  return result;
}
