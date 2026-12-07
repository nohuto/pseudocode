/*
 * XREFs of FsRtlpOplockUpperLowerCompatible
 * Callers:
 *     FsRtlCheckUpperOplock
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUpperOplockFsctrl
 * Callees:
 *     <none>
 */

char __fastcall FsRtlpOplockUpperLowerCompatible(int a1, int a2)
{
  int v2; // ecx
  char result; // al

  v2 = a1 & 0x1701E;
  if ( (v2 & 0xFFFEFFFF) == 0 )
  {
    return 1;
  }
  if ( !a2 )
  {
    return 0;
  }
  result = 1;
  if ( a2 == 4096 )
  {
LABEL_14:
    if ( v2 != 4096 && v2 != 16 )
    {
      return 0;
    }
    return result;
  }
  if ( a2 == 12288 )
  {
    if ( v2 == 12288 )
    {
      return result;
    }
    goto LABEL_14;
  }
  if ( a2 == 20480 && (v2 == 28672 || v2 == 12288 || v2 == 4) )
  {
    return 0;
  }
  return result;
}
