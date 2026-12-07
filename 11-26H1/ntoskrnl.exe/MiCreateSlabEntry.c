/*
 * XREFs of MiCreateSlabEntry
 * Callers:
 *     MiReplenishSlabAllocator
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAbortCombineScan
 *     MiAcquireNonPagedResources
 *     MiAllocateLargeZeroPages
 *     MiAllocateSlabEntry
 *     MiConvertActiveLargePageToSmall
 *     MiDemotePfnListChain
 *     MiFreeLargePageMemory
 *     MiGetSlabCurrentTime
 *     MiLogSlabEntryAllocateFailure
 *     MiMakeDemandZeroPte
 *     MiReleaseNonPagedResources
 *     MiSetPfnIdentity
 *     MiSetSlabTypeIdentifiers
 *     MiSimpleUnlinkPageEx
 *     MiUpdateSlabPagePlaceholderState
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 *     RtlpGetStackLimits
 */

_QWORD *__fastcall MiCreateSlabEntry(__int64 a1, __int64 a2, int a3, unsigned __int8 a4)
{
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // r14d
  int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // r15
  struct _KTHREAD *CurrentThread; // r12
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // ecx
  unsigned int v19; // esi
  __int64 v20; // r11
  int v21; // r8d
  _BYTE *v22; // r9
  unsigned __int64 v23; // rax
  __int64 i; // rcx
  unsigned int v25; // edi
  unsigned __int64 *v26; // rdi
  unsigned __int64 v27; // r14
  _QWORD *SlabEntry; // rsi
  unsigned int v29; // edx
  unsigned __int8 v30; // r9
  int v31; // eax
  __int64 v32; // r15
  int v33; // eax
  int v34; // r8d
  unsigned int v35; // r14d
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // r13
  unsigned __int8 CurrentIrql; // cl
  unsigned int v40; // r14d
  volatile signed __int32 *v41; // r15
  unsigned int *v42; // r12
  __int64 v43; // rax
  unsigned __int64 DemandZeroPte; // rax
  int v45; // eax
  unsigned __int64 v46; // rdi
  int v48; // edi
  struct _KTHREAD *v49; // rcx
  char StackLimits; // al
  char v51; // al
  char v52; // al
  signed __int32 v53[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v54; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v55; // [rsp+30h] [rbp-D0h]
  char v56; // [rsp+31h] [rbp-CFh]
  int v57; // [rsp+34h] [rbp-CCh]
  unsigned int v58; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v59; // [rsp+40h] [rbp-C0h] BYREF
  int v60; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v61; // [rsp+50h] [rbp-B0h]
  unsigned int v62; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+68h] [rbp-98h]
  __int64 v64; // [rsp+70h] [rbp-90h]
  __int64 v65; // [rsp+78h] [rbp-88h]
  int v66; // [rsp+80h] [rbp-80h]
  int v67; // [rsp+84h] [rbp-7Ch]
  __int64 v68; // [rsp+88h] [rbp-78h]
  int v69; // [rsp+94h] [rbp-6Ch]
  _BYTE *v70; // [rsp+A0h] [rbp-60h]
  __int64 v71; // [rsp+A8h] [rbp-58h]
  _QWORD *v72; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v73[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v74[64]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v75[12]; // [rsp+110h] [rbp+10h] BYREF

  v60 = a3;
  v55 = a4;
  memset_0(v75, 0, sizeof(v75));
  memset_0(&v62, 0, 0x58uLL);
  v56 = 1;
  v7 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3;
  memset(v74, 0, 60);
  v8 = LODWORD(MiPageSizes[v7]);
  v9 = *(_QWORD *)(a1 + 176);
  v58 = v8;
  if ( v9 )
  {
    v48 = 10;
    goto LABEL_71;
  }
  if ( *(_QWORD *)(a2 + 22464) < 0x420uLL )
  {
    v48 = 20;
    goto LABEL_70;
  }
  v10 = (unsigned int)v8;
  v61 = v8;
  if ( (int)MiAcquireNonPagedResources((ULONG_PTR *)a2, (unsigned int)v8, 0LL, 2LL) < 0 )
  {
    v48 = 30;
LABEL_70:
    *(_QWORD *)(a1 + 176) = MiGetSlabCurrentTime();
    goto LABEL_71;
  }
  v11 = 0;
  v12 = *(_DWORD *)(a1 + 132);
  v13 = v62 | 8;
  v14 = 0LL;
  v64 = v10;
  CurrentThread = 0LL;
  v65 = v10;
  v67 = 4;
  v57 = 0;
  v63 = a2;
  v66 = v12;
  v68 = -1LL;
  v62 |= 8u;
  v69 = a3;
  if ( v55 == 2 )
  {
    v13 |= 0x10u;
    v62 = v13;
  }
  if ( (*(_BYTE *)(a1 + 136) & 2) == 0 )
  {
    v13 |= 4u;
    v62 = v13;
  }
  if ( (v13 & 4) != 0 )
  {
    goto LABEL_9;
  }
  if ( (a3 & 0x20000) == 0 )
  {
    v73[0] = 0LL;
    v59 = 0LL;
    StackLimits = RtlpGetStackLimits((char **)&v59, v73);
    if ( (unsigned __int64)v73 - (v59 & -(__int64)(StackLimits != 0)) >= (unsigned __int64)(unsigned int)KeKernelStackSize >> 2 )
    {
      if ( KeGetCurrentIrql() >= 2u )
      {
LABEL_84:
        LOBYTE(v13) = v62;
        goto LABEL_9;
      }
      CurrentThread = KeGetCurrentThread();
      v51 = BYTE2(CurrentThread[1].Queue);
      if ( (v51 & 1) == 0 )
      {
        v11 = 1;
        BYTE2(CurrentThread[1].Queue) = v51 | 1;
        v57 = 1;
        goto LABEL_84;
      }
    }
    v13 = v62;
  }
  v13 |= 4u;
  v62 = v13;
LABEL_9:
  if ( (v13 & 4) == 0
    && (ULONG_PTR *)a2 != &MiSystemPartition
    && *((_QWORD *)qword_140E2EF88 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)) != a2 )
  {
    v14 = *(_QWORD *)(a2 + 256);
    if ( !PsReferencePartitionSafe(v14) )
    {
      v14 = 0LL;
      v62 |= 4u;
    }
  }
  v16 = 0LL;
  do
  {
    v17 = 3 * v16++;
    v75[v17 + 2] = 0LL;
    v75[v17] = 0x3FFFFFFFFFLL;
    v75[v17 + 1] = 0x3FFFFFFFFFLL;
  }
  while ( v16 != 4 );
  v72 = v75;
  v18 = v69;
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)&KeSwapProcessOrStackThread )
  {
    v18 = v69 | 8;
    v69 |= 8u;
  }
  if ( (*(_BYTE *)(a1 + 136) & 0x18) != 0 )
  {
    if ( (v18 & 0x40) != 0 )
    {
      v19 = 1;
      LODWORD(v59) = 0;
    }
    else
    {
      LODWORD(v59) = 1;
      v69 = v18 | 0x40;
      v19 = 2;
      v56 = 0;
    }
  }
  else
  {
    v19 = 1;
    LODWORD(v59) = 1;
  }
  v20 = v65;
  v21 = (unsigned __int16)KeNumberNodes;
  if ( (((unsigned __int8)&v74[48] - 48) & 4) != 0 )
  {
    *(_DWORD *)v74 = (unsigned __int16)KeNumberNodes;
  }
  v22 = v74;
  if ( (((unsigned __int8)&v74[48] - 48) & 4) != 0 )
  {
    v22 = &v74[4];
  }
  memset64(v22, (unsigned __int16)KeNumberNodes | ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32), 1uLL);
  if ( (((unsigned __int8)&v74[48] - 48) & 4) == 0 )
  {
    *(_DWORD *)&v22[-4 * ((((unsigned __int8)&v74[48] - 48) & 4) != 0LL) + 8] = v21;
  }
  v23 = 0LL;
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    if ( v20 == MiPageSizes[i] )
    {
      v23 = MiDemandLargePageCoalesceTimeBounds[i];
      break;
    }
  }
  if ( v19 != 1 )
  {
    v23 <<= 7;
    if ( v23 >= 0xF4240 )
    {
      v23 = 1000000LL;
    }
  }
  *(_QWORD *)&v74[40] = v23;
  *(_OWORD *)&v74[48] = 0LL;
  v70 = v74;
  v25 = 0;
  while ( 1 )
  {
    MiAllocateLargeZeroPages(&v62);
    if ( v71 )
    {
      break;
    }
    v69 &= ~0x40u;
    ++v25;
    v62 &= ~8u;
    if ( v25 >= v19 )
    {
      v48 = 50;
      goto LABEL_102;
    }
  }
  if ( v11 )
  {
    BYTE2(CurrentThread[1].Queue) &= ~1u;
    v57 = 0;
  }
  if ( v14 )
  {
    PsDereferencePartition(v14, 1632857421LL);
    v14 = 0LL;
  }
  v26 = &v75[3 * ((*(unsigned __int16 *)(a1 + 136) >> 3) & 3)];
  v27 = *v26;
  if ( *v26 == 0x3FFFFFFFFFLL )
  {
    MiDemotePfnListChain((__int64)v75, (*(unsigned __int16 *)(a1 + 136) >> 3) & 3);
    v27 = *v26;
  }
  MiSimpleUnlinkPageEx((__int64)v26, v27);
  MiConvertActiveLargePageToSmall(48 * v27 - 0x220000000000LL, 1);
  SlabEntry = MiAllocateSlabEntry(a1);
  if ( SlabEntry )
  {
    *((_DWORD *)SlabEntry + 21) = v58;
    if ( *(_DWORD *)(a1 + 128) == 8 )
    {
      v49 = KeGetCurrentThread();
      v30 = v49[1].SavedApcStateFill[15];
      if ( v30 == 0xFF || (BYTE2(v49[1].Queue) & 1) != 0 )
      {
        v30 = BYTE6(v49->ApcState.Process[3].PerProcessorCycleTimes);
      }
      v29 = *((_DWORD *)SlabEntry + 23) ^ ((unsigned __int16)*((_DWORD *)SlabEntry + 23) ^ (unsigned __int16)(8 * v30)) & 0x1F8 | 4;
      *((_DWORD *)SlabEntry + 23) = v29;
    }
    else
    {
      v29 = *((_DWORD *)SlabEntry + 23);
      v30 = 0;
    }
    v31 = *(_DWORD *)(a2 + 21524);
    if ( _bittest(&v31, *(_DWORD *)(a1 + 128)) )
    {
      v29 |= 2u;
      *((_DWORD *)SlabEntry + 23) = v29;
    }
    v32 = v61;
    SlabEntry[5] = v27;
    v54 = (v29 >> 1) & 1;
    SlabEntry[6] = v27 + v32 - 1;
    MiSetSlabTypeIdentifiers(v27, v32, *(_DWORD *)(a1 + 128), v30, v54);
    v33 = *(_DWORD *)(a1 + 128);
    LOBYTE(v34) = 2;
    if ( v33 < 0 || v33 == 2 || v33 > 4 )
    {
      v35 = (v62 >> 2) & 1;
    }
    else
    {
      v35 = 1;
    }
    v36 = 0xFFFFDE0000000000uLL;
    v37 = 48LL * SlabEntry[5] - 0x220000000000LL;
    v38 = 48LL * SlabEntry[6] - 0x220000000000LL;
    if ( v55 != 2 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v36) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v36);
        LOBYTE(v34) = 2;
      }
    }
    if ( v37 <= v38 )
    {
      v40 = v35 << 16;
      v41 = (volatile signed __int32 *)(v37 + 24);
      v42 = (unsigned int *)(v37 + 32);
      do
      {
        v58 = 0;
        while ( _interlockedbittestandset64(v41, 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v58);
          }
          while ( *(__int64 *)(v37 + 24) < 0 );
        }
        *v42 &= 0xFFFF0000;
        _InterlockedOr(v53, 0);
        v36 = 0xC7FFFFFFFFFFFFFFuLL;
        *(_QWORD *)v41 = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ *(_QWORD *)v41) & 0xC7FFFFFFFFFFFFFFuLL;
        *v42 = *v42 & 0xFFF8FFFF ^ v40;
        v34 = 2;
        *(_QWORD *)(v37 + 8) = (*(_DWORD *)(a1 + 128) != 2) - 2LL;
        *(_QWORD *)v37 = 0LL;
        *(_QWORD *)v41 &= 0xFFFFFF0000000000uLL;
        *(_QWORD *)(v37 + 16) = 0LL;
        if ( (*(_BYTE *)(v37 + 34) & 7) == 1 )
        {
          v43 = *(_QWORD *)(v37 + 16);
          if ( v43 )
          {
            DemandZeroPte = v43 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
          }
          else
          {
            DemandZeroPte = MiMakeDemandZeroPte(4);
          }
          *(_QWORD *)(v37 + 16) = DemandZeroPte;
        }
        *v42 = *v42 & 0xFFF8FFFF | 0x50000;
        v45 = *(_DWORD *)(a1 + 128);
        if ( v45 >= 0 && v45 != v34 && v45 <= 4 )
        {
          MiSetPfnIdentity(v37, 3u);
          MiAbortCombineScan(v37);
          LOBYTE(v34) = 2;
        }
        _InterlockedAnd64((volatile signed __int64 *)v41, 0x7FFFFFFFFFFFFFFFuLL);
        v37 += 48LL;
        v41 += 12;
        v42 += 12;
      }
      while ( v37 <= v38 );
      v32 = v61;
    }
    v46 = v55;
    if ( v55 != (_BYTE)v34 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v36) = v55;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v36);
      }
      __writecr8(v46);
    }
    MiUpdateSlabPagePlaceholderState(*(_DWORD *)(a1 + 128), SlabEntry[5], v32, 1);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    return SlabEntry;
  }
  v48 = 40;
  if ( v27 != -1LL )
  {
    v52 = 30;
    if ( v55 != 2 )
    {
      v52 = 14;
    }
    MiFreeLargePageMemory(v27, (*(unsigned __int16 *)(a1 + 136) >> 3) & 3, v52 | ((v62 & 4) == 0));
  }
LABEL_102:
  MiReleaseNonPagedResources(a2, v61);
  if ( v57 )
  {
    BYTE2(CurrentThread[1].Queue) &= ~1u;
  }
  if ( v14 )
  {
    PsDereferencePartition(v14, 1632857421LL);
  }
  if ( (_DWORD)v59 )
  {
    goto LABEL_70;
  }
LABEL_71:
  _InterlockedIncrement((volatile signed __int32 *)(a1 + (-(__int64)(v56 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 156));
  MiLogSlabEntryAllocateFailure(a1, v48, v60, v69, v56);
  return 0LL;
}
