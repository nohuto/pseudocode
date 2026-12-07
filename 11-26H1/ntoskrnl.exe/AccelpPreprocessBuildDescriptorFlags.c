/*
 * XREFs of AccelpPreprocessBuildDescriptorFlags
 * Callers:
 *     AccelBuildDescriptorMemoryCompress
 *     AccelBuildDescriptorMemoryDecompress
 *     AccelBuildDescriptorMemoryFill
 *     AccelBuildDescriptorNop
 * Callees:
 *     <none>
 */

__int64 __fastcall AccelpPreprocessBuildDescriptorFlags(_QWORD *a1, char a2)
{
  int v2; // r9d
  __int64 result; // rax

  v2 = *(_DWORD *)(*(_QWORD *)(*a1 + 16LL) + 36LL);
  if ( (a2 & 0x10) != 0 )
  {
    if ( (v2 & 4) == 0 )
    {
      return 3221225485LL;
    }
    a1[4] |= 1uLL;
  }
  result = 0LL;
  if ( (a2 & 0x20) == 0 )
  {
    return result;
  }
  if ( (v2 & 4) != 0 )
  {
    a1[4] |= 2uLL;
    return result;
  }
  return 3221225485LL;
}
