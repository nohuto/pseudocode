/*
 * XREFs of VfVolatileSetDifRuleClass
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     CarCleanup
 *     CarInit
 *     DifInit
 *     DifRegisterKernelPlugins
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCopyFromUser
 *     VfClearDifWithoutReboot
 *     VfInitDifWithoutReboot
 *     VfRlrsVolatileConfigUpdate
 */

__int64 __fastcall VfVolatileSetDifRuleClass(volatile void *Source, size_t Length)
{
  size_t v2; // rbx
  _DWORD *Pool2; // rdi
  __int64 v6; // r8
  int v7; // r9d
  char v8; // r14
  __int64 i; // rdx
  unsigned int v10; // ecx
  __int64 j; // rdx
  int inited; // ebx
  __int64 k; // rcx
  __int64 m; // rdx
  int v15; // r8d
  int v16; // ecx

  v2 = (unsigned int)Length;
  if ( InitSafeBootMode )
  {
    return 3221228554LL;
  }
  if ( (_DWORD)VfRuleClasses )
  {
    return 3221228669LL;
  }
  if ( (_DWORD)Length != 16 && (_DWORD)Length != 96 )
  {
    return 3221225476LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'cSfV');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  VfAllowedVolatileRC = 0LL;
  for ( i = 0LL; i != 23; ++i )
  {
    v10 = VfAllowedVolatileRCId[i];
    if ( v10 < 0x40 )
    {
      v6 = v10 >> 5;
      v7 = 1 << v10;
    }
    *((_DWORD *)&VfAllowedVolatileRC + v6) |= v7;
  }
  if ( KeGetCurrentThread()->PreviousMode )
  {
    RtlCopyFromUser(Pool2, Source, v2);
  }
  else
  {
    memmove(Pool2, (const void *)Source, v2);
  }
  for ( j = 0LL; j != 2; ++j )
  {
    if ( (Pool2[j] & *((_DWORD *)&VfAllowedVolatileRC + j)) != 0 )
    {
      v8 = 1;
    }
  }
  if ( !v8 )
  {
    inited = -1073738626;
LABEL_37:
    VfRuleClasses = 0LL;
    VfAllowedVolatileRC = 0LL;
    DifpPoolTags = 0LL;
    xmmword_140E68650 = 0LL;
    qword_140E68660 = 0LL;
    MmVerifierData = 0;
    VfClearDifWithoutReboot();
    VfDifRunningWithoutReboot = 0;
    DifIsVolatileMode = 0;
    if ( ViWdmThunksWithIatIndex )
    {
      ExFreePoolWithTag(ViWdmThunksWithIatIndex, 'mMvD');
      ViWdmThunksWithIatIndex = 0LL;
    }
    VfRlrsVolatileConfigUpdate((__int64)(Pool2 + 14), 1);
    CarCleanup();
    goto LABEL_40;
  }
  inited = VfInitDifWithoutReboot();
  if ( inited >= 0 )
  {
    ViWdmThunksWithIatIndex = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * (unsigned int)ViNumberOfWdmThunks, 'mMvD');
    if ( !ViWdmThunksWithIatIndex )
    {
      inited = -1073741801;
      goto LABEL_37;
    }
    for ( k = 0LL; k != 2; ++k )
    {
      *((_DWORD *)&VfRuleClasses + k) = Pool2[k];
    }
    if ( (VfRuleClasses & 4) == 0 || (inited = VfRlrsVolatileConfigUpdate((__int64)(Pool2 + 14), 0), inited >= 0) )
    {
      DifpPoolTagsSize = 0;
      DifpPoolTagsSizeBytes = 0;
      for ( m = 0LL; m != 10; ++m )
      {
        v15 = Pool2[m + 4];
        if ( v15 )
        {
          v16 = DifpPoolTagsSize;
          *((_DWORD *)&DifpPoolTags + (unsigned int)DifpPoolTagsSize) = v15;
          DifpPoolTagsSize = v16 + 1;
          DifpPoolTagsSizeBytes += 4;
        }
      }
      VfOptionFlags = Pool2[2];
      VfTriageContext = Pool2[3];
      MmVerifierData = VfRuleClasses;
      VfDifRunningWithoutReboot = 1;
      DifIsVolatileMode = 1;
      inited = CarInit();
      if ( inited >= 0 )
      {
        DifRebootlessRundown.Count = 0LL;
        DifInit();
        DifRegisterKernelPlugins();
      }
    }
  }
  if ( inited < 0 )
  {
    goto LABEL_37;
  }
LABEL_40:
  ExFreePoolWithTag(Pool2, 'cSfV');
  return (unsigned int)inited;
}
