/*
 * XREFs of HvGetEffectiveLogSizeCapForHive
 * Callers:
 *     CmpAdjustRequestedFileSize
 *     CmpDoReconcileNextHive
 *     CmpGenerateFlushControlData
 *     CmpIsHiveEligibleForLazyReconcile
 *     HvSwapLogFiles
 *     HvTruncateAllLogFilesIfRequired
 *     HvTruncateCurrentLogFileIfRequired
 * Callees:
 *     <none>
 */

__int64 __fastcall HvGetEffectiveLogSizeCapForHive(unsigned int *a1)
{
  unsigned int v1; // edx
  unsigned __int64 v2; // r9
  int v3; // ecx
  unsigned int v4; // edx
  unsigned __int64 v5; // rcx
  __int64 result; // rax

  if ( (a1[1030] & 0x800) != 0 )
  {
    return 0x2000000LL;
  }
  v1 = a1[70];
  v2 = a1[47];
  v3 = 0x2000;
  if ( v1 < 0x2000 )
  {
    v3 = v1;
  }
  v4 = v1 - v3;
  if ( v4 )
  {
    v5 = (unsigned int)(8 * v3) + ((unsigned __int64)v4 >> 2);
  }
  else
  {
    v5 = (unsigned int)(8 * v3);
  }
  result = (unsigned int)CmpLogFileSizeCap;
  if ( v5 >= v2 )
  {
    LODWORD(v5) = v2;
  }
  if ( (unsigned int)CmpLogFileSizeCap < 0x80000 || CmpLogFileSizeCap >= (unsigned int)v5 )
  {
    result = (unsigned int)v5;
  }
  if ( (unsigned int)result < 0x8000 )
  {
    return 0x8000LL;
  }
  return result;
}
