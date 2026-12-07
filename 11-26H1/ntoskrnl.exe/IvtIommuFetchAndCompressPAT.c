/*
 * XREFs of IvtIommuFetchAndCompressPAT
 * Callers:
 *     IvtBuildScalableModePasidTableS1Entry
 * Callees:
 *     <none>
 */

__int64 IvtIommuFetchAndCompressPAT()
{
  unsigned int v0; // r9d
  unsigned __int64 v1; // rax
  unsigned int i; // r8d
  char v3; // cl
  int v4; // edx

  v0 = 0;
  v1 = __readmsr(0x277u);
  for ( i = 0; i < 8; ++i )
  {
    v3 = 4 * i;
    v4 = (v1 >> (8 * (unsigned __int8)i)) & 0xF;
    v0 |= v4 << v3;
  }
  return v0;
}
