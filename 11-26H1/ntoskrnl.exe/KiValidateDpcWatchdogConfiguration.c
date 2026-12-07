/*
 * XREFs of KiValidateDpcWatchdogConfiguration
 * Callers:
 *     KeUpdateDpcWatchdogConfiguration
 * Callees:
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiValidateDpcWatchdogConfiguration(volatile void *Source, size_t Length, int a3, _DWORD *a4)
{
  int v6; // r8d
  bool v7; // zf
  int v9; // ecx
  int v10; // edx
  int v11; // edi
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  unsigned int v16; // r9d
  unsigned int v17; // edx
  unsigned int v18; // ecx
  char PreviousMode; // [rsp+50h] [rbp+18h]

  v6 = a3 - 228;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      goto LABEL_7;
    }
    v7 = (_DWORD)Length == 32;
  }
  else
  {
    v7 = (_DWORD)Length == 20;
  }
  if ( !v7 )
  {
    return (unsigned int)-1073741820;
  }
LABEL_7:
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *(_OWORD *)a4 = 0LL;
  *((_OWORD *)a4 + 1) = 0LL;
  if ( PreviousMode )
  {
    RtlCopyFromUser(a4, Source, (unsigned int)Length);
  }
  else
  {
    RtlCopyVolatileMemory(a4, Source, (unsigned int)Length);
  }
  v9 = *a4;
  v10 = (unsigned __int8)*a4;
  if ( (unsigned int)(v10 - 1) > 1 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = a3 - 228;
  if ( v11 )
  {
    if ( v11 == 1 && v10 != 2 )
    {
      return (unsigned int)-1073741811;
    }
  }
  else if ( v10 != 1 || (v9 & 0x7000) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)(v9 - 256) > 0x7EFF )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v9 & 0x100) == 0 )
  {
    a4[1] = KeDpcTimeoutMs;
  }
  if ( (v9 & 0x200) == 0 )
  {
    a4[2] = KeDpcWatchdogPeriodMs;
  }
  if ( (v9 & 0x400) == 0 )
  {
    a4[3] = KeDpcSoftTimeoutMs;
  }
  if ( (v9 & 0x800) == 0 )
  {
    a4[4] = KeDpcCumulativeSoftTimeoutMs;
  }
  if ( (v9 & 0x1000) == 0 )
  {
    a4[5] = KeDpcWatchdogProfileSingleDpcThresholdMs;
  }
  if ( (v9 & 0x2000) == 0 )
  {
    a4[6] = KeDpcWatchdogProfileCumulativeDpcThresholdMs;
  }
  if ( (v9 & 0x4000) == 0 )
  {
    a4[7] = KeDpcWatchdogProfileBufferSizeBytes;
  }
  v12 = a4[1];
  if ( v12 - 1 <= 0x12 )
  {
    return (unsigned int)-1073741811;
  }
  v13 = a4[2];
  if ( v13 - 1 <= 0x7CE )
  {
    return (unsigned int)-1073741811;
  }
  v14 = a4[3];
  if ( v14 )
  {
    if ( v14 < 0x14 || v12 && v14 > v12 )
    {
      return (unsigned int)-1073741811;
    }
  }
  v15 = a4[4];
  if ( v15 )
  {
    if ( v15 < 0x7D0 || v13 && v15 > v13 )
    {
      return (unsigned int)-1073741811;
    }
  }
  v16 = a4[5];
  if ( v16 )
  {
    if ( v14 )
    {
      v12 = a4[3];
    }
    if ( v12 && v16 > v12 )
    {
      return (unsigned int)-1073741811;
    }
  }
  v17 = a4[6];
  if ( v17 )
  {
    if ( v15 )
    {
      v13 = a4[4];
    }
    if ( v13 && v17 > v13 )
    {
      return (unsigned int)-1073741811;
    }
  }
  v18 = 0;
  if ( (unsigned int)(a4[7] - 1) <= 0x1FFE )
  {
    return (unsigned int)-1073741811;
  }
  return v18;
}
