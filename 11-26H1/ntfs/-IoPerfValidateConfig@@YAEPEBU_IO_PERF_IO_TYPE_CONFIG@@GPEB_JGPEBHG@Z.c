/*
 * XREFs of ?IoPerfValidateConfig@@YAEPEBU_IO_PERF_IO_TYPE_CONFIG@@GPEB_JGPEBHG@Z @ 0x1402E0648
 * Callers:
 *     IoPerfInitialize @ 0x1402E06E0 (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IoPerfValidateConfig(
        const struct _IO_PERF_IO_TYPE_CONFIG *a1,
        __int64 a2,
        const __int64 *a3)
{
  unsigned int v3; // r8d
  unsigned __int16 v4; // dx
  __int64 v5; // r9
  unsigned int i; // ecx

  v3 = 1;
  v4 = 0;
  while ( v3 < 0x10 )
  {
    v5 = DefaultIoPerfLatencyLevelsNs[v3];
    if ( v5 <= 0 || DefaultIoPerfLatencyLevelsNs[v3 - 1] >= v5 )
      return 0;
    ++v3;
  }
  for ( i = 0; i < 5; ++i )
  {
    if ( *((_DWORD *)&xmmword_14006D790 + 6 * i) > 2u
      || *((__int64 *)&xmmword_14006D780 + 3 * i) < 0
      || *((__int64 *)&xmmword_14006D780 + 3 * i + 1) < 0 )
    {
      return 0;
    }
  }
  while ( v4 < 0x1Eu )
  {
    if ( (unsigned int)dword_14006D700[v4] > 4 )
      return 0;
    ++v4;
  }
  return 1;
}
