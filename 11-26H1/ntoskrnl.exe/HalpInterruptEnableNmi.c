/*
 * XREFs of HalpInterruptEnableNmi
 * Callers:
 *     HalpDpPostReplaceInitialization
 *     HalpInterruptInitSystem
 *     HalpPostSleepMP
 * Callees:
 *     __security_check_cookie
 *     HalpAcquireHighLevelLock
 *     HalpHvMapIoApicDeviceInterrupt
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindLines
 *     HalpInterruptGsiToLine
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineState
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpIommuUpdateRemappingTableEntry
 *     HalpReleaseHighLevelLock
 */

__int64 HalpInterruptEnableNmi()
{
  unsigned __int8 v0; // al
  struct _KPRCB *CurrentPrcb; // r15
  int v2; // r9d
  unsigned __int8 v3; // r12
  unsigned int v4; // r8d
  ULONG_PTR v5; // rsi
  unsigned int i; // ecx
  __int64 v7; // rdi
  int v8; // ebx
  int v10; // eax
  char v11; // cl
  int v12; // r14d
  int v13; // ebx
  int v14; // ecx
  int v15; // eax
  __int64 v16; // r8
  int v17; // edx
  int v18; // eax
  __int64 Number; // rcx
  __int64 v20; // rax
  __int64 *Lines; // rax
  __int64 v22; // rcx
  ULONG_PTR v23; // r14
  int v24; // eax
  int v25; // edx
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-99h]
  __int64 v27; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-71h] BYREF
  __int128 v29; // [rsp+50h] [rbp-69h] BYREF
  __int128 v30; // [rsp+60h] [rbp-59h] BYREF
  __int128 v31; // [rsp+70h] [rbp-49h]
  __int64 v32; // [rsp+80h] [rbp-39h]
  __int128 v33; // [rsp+88h] [rbp-31h] BYREF
  __int128 *v34; // [rsp+98h] [rbp-21h]
  __int128 v35; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-9h] BYREF

  v33 = 0LL;
  LODWORD(v34) = 0;
  v36 = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  v30 = 0LL;
  v28 = 0;
  v31 = 0LL;
  v35 = 0LL;
  v0 = HalpAcquireHighLevelLock(&HalpInterruptLock);
  CurrentPrcb = KeGetCurrentPrcb();
  v2 = 1;
  v3 = v0;
  v4 = HalpInterruptProcessorCount;
  v5 = 0LL;
  for ( i = 0; i < (unsigned int)HalpInterruptProcessorCount; ++i )
  {
    v5 = HalpInterruptProcessorState + ((unsigned __int64)i << 6);
    if ( *(_WORD *)(v5 + 16) == CurrentPrcb->Group && *(_BYTE *)(v5 + 18) == CurrentPrcb->GroupIndex )
    {
      v4 = i;
      break;
    }
  }
  if ( v4 == (_DWORD)HalpInterruptProcessorCount )
  {
    KeBugCheckEx(
      0x5Cu,
      0x104uLL,
      CurrentPrcb->GroupIndex | ((unsigned __int64)CurrentPrcb->Group << 8),
      (unsigned int)HalpInterruptProcessorCount,
      0LL);
  }
  v7 = HalpInterruptNmiSources;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v7 )
      {
        v8 = 0;
        goto LABEL_7;
      }
      if ( *(_BYTE *)(v7 + 8) )
      {
        if ( !*(_BYTE *)(v5 + 13) )
        {
          goto LABEL_21;
        }
        v10 = *(_DWORD *)(v7 + 12);
        if ( v10 != -1 && v10 != *(_DWORD *)(v5 + 4) )
        {
          goto LABEL_21;
        }
        v11 = v2;
      }
      else
      {
        v11 = 0;
        if ( CurrentPrcb->Number )
        {
          goto LABEL_21;
        }
      }
      v29 = 0LL;
      v12 = 0;
      v32 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v35 = 0LL;
      if ( *(_BYTE *)(v7 + 8) )
      {
        if ( (*(_DWORD *)(v7 + 16) & 0xC) != 0xC )
        {
          v12 = v2;
        }
        DWORD2(v29) = v12;
        if ( (*(_BYTE *)(v7 + 16) & 3) == 3 )
        {
          v13 = 2;
          goto LABEL_17;
        }
LABEL_38:
        v13 = v2;
        goto LABEL_17;
      }
      v13 = 2;
      if ( (*(_DWORD *)(v7 + 16) & 8) == 0 )
      {
        v12 = v2;
      }
      DWORD2(v29) = v12;
      if ( (*(_DWORD *)(v7 + 16) & 3u) < 2 )
      {
        goto LABEL_38;
      }
LABEL_17:
      LODWORD(v29) = v13;
      v33 = 0uLL;
      LODWORD(v35) = v35 & 0x80000000 | 0x40000002;
      v34 = &v35;
      HIDWORD(v29) = 16;
      *(_QWORD *)&v30 = 0x2FFFFFFFFLL;
      if ( !v11 )
      {
        break;
      }
      LODWORD(v33) = 5;
      v14 = *(_DWORD *)(HalpInterruptController + 256);
      HIDWORD(v27) = *(_DWORD *)(v7 + 20);
      LODWORD(v27) = v14;
LABEL_19:
      v8 = HalpInterruptSetLineState(&v27, 0, 15, v12, v13, (__int64)&v33, (__int64)&v30);
      if ( v8 < 0 )
      {
        goto LABEL_7;
      }
      v2 = 1;
LABEL_21:
      v7 = *(_QWORD *)v7;
    }
    v15 = HalpInterruptGsiToLine(*(_DWORD *)(v7 + 20), &v27);
    if ( v15 >= 0 )
    {
      break;
    }
    HalpInterruptSetProblemEx(0LL, 18, v15, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x5FEu);
    v7 = *(_QWORD *)v7;
    v2 = v17 - 17;
  }
  if ( HalpInterruptPhysicalModeOnly )
  {
    LODWORD(v33) = 3;
  }
  else
  {
    v36 = 0LL;
    Number = CurrentPrcb->Number;
    LODWORD(v33) = 1;
    v20 = 0LL;
    _bittestandset64(&v20, *((_DWORD *)KiGlobalState + Number) & 0x3F);
    *(_QWORD *)&v36 = v20;
    *((_QWORD *)&v33 + 1) = &v36;
  }
  Lines = HalpInterruptFindLines((int *)&v27, (__int64)&v28, v16);
  if ( Lines )
  {
    if ( !*(_BYTE *)(Lines[6] + 16LL * v28 + 12) )
    {
      v23 = HalpInterruptLookupController(v27);
      if ( !v23 )
      {
        BugCheckParameter4 = 1573;
        v25 = 17;
        goto LABEL_55;
      }
      v24 = HalpInterruptDestinationToTarget(v22, (__int64)&v33, (_DWORD *)&v30 + 2);
      if ( v24 < 0 )
      {
        HalpInterruptSetProblemEx(v23, 19, v24, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x63Au);
        goto LABEL_56;
      }
      if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 && KeGetCurrentPrcb()->CpuVendor != 1 )
      {
        HalpIommuUpdateRemappingTableEntry(0, v35 & 0x3FFFFFFF, (__int64)&v29);
        DWORD2(v30) = 7;
        LODWORD(v31) = v35 & 0x3FFFFFFF;
      }
      if ( qword_140FBC2C8 )
      {
        v18 = HalpHvMapIoApicDeviceInterrupt(*(_DWORD *)(v23 + 256), (__int64)&v29, 0LL);
        v8 = v18;
        if ( v18 < 0 )
        {
          HalpInterruptSetProblemEx(
            v23,
            31,
            v18,
            (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c",
            0x66Du);
          goto LABEL_7;
        }
      }
      HIDWORD(v29) &= ~0x10u;
      v8 = HalpInterruptSetRemappedLineStateInternal(v23, (int *)&v27, (__int64)&v29);
      if ( v8 < 0 )
      {
        goto LABEL_7;
      }
      v12 = DWORD2(v29);
      v13 = v29;
    }
    goto LABEL_19;
  }
  BugCheckParameter4 = 1557;
  v25 = 18;
LABEL_55:
  HalpInterruptSetProblemEx(
    0LL,
    v25,
    0,
    (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c",
    BugCheckParameter4);
LABEL_56:
  v8 = -1073741275;
LABEL_7:
  HalpReleaseHighLevelLock(&HalpInterruptLock, v3);
  return (unsigned int)v8;
}
