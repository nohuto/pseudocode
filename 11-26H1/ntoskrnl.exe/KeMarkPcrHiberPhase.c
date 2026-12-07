/*
 * XREFs of KeMarkPcrHiberPhase
 * Callers:
 *     PopMarkComponentsBootPhase
 * Callees:
 *     KeGetProcessorIdtSize
 *     PoSetHiberRange
 */

void __fastcall KeMarkPcrHiberPhase(size_t *Address)
{
  __int64 v1; // rbx
  char *v2; // r15
  ULONG_PTR v3; // r9
  unsigned int i; // esi
  ULONG_PTR v5; // rbp
  __int64 v6; // rdi
  void *v7; // rdi
  unsigned int ProcessorIdtSize; // eax
  __int64 j; // rsi
  _QWORD *k; // rdi
  void *v11; // r8
  __int64 v12; // rbp
  _QWORD **v13; // rsi
  _QWORD *m; // rdi
  unsigned int v15; // ecx
  void *v16; // r8
  void *v17; // r8
  _QWORD *v18; // rsi
  void *v19; // rdi
  ULONG_PTR v20; // rbx
  PVOID *n; // rbx

  v1 = Address[4];
  v2 = (char *)Address[1];
  if ( *(_DWORD *)(v1 + 36) )
  {
    v3 = ((((_DWORD)KeNumberProcessors_0 << 6) + 57344) & 0xFFFFF000) + 28672;
  }
  else
  {
    PoSetHiberRange(0LL, 0x10000u, Address, 0xD080uLL, 'cpeK');
    PoSetHiberRange(0LL, 0x10000u, (PVOID)v1, 0xCF00uLL, 'cpeK');
    PoSetHiberRange(0LL, 0x10000u, v2, 0x68uLL, 'cpeK');
    Address = &KiBootProcessorIdtSize;
    v3 = 0LL;
  }
  PoSetHiberRange(0LL, 0x10000u, Address, v3, 'cpeK');
  for ( i = 1; i <= 4; ++i )
  {
    if ( i == 1 || i == 2 || i - 3 <= 1 )
    {
      v5 = (unsigned int)KeIstStackSize;
      v6 = *(_QWORD *)&v2[8 * i + 28];
      if ( KiKvaShadow )
      {
        PoSetHiberRange(0LL, 0x10000u, (PVOID)(v6 - 464), 0x200uLL, 'cpeK');
        v7 = (void *)(*(_QWORD *)(v6 + 8) - v5 + 32);
      }
      else
      {
        v7 = (void *)(v6 - (unsigned int)KeIstStackSize);
      }
      PoSetHiberRange(0LL, 0x10000u, v7, v5, 'cpeK');
      if ( (_BYTE)KiKernelCetEnabled )
      {
        PoSetHiberRange(
          0LL,
          0x10000u,
          (PVOID)(*(_QWORD *)(*(_QWORD *)(v1 + 40048) + 8LL * i) - 4088LL),
          0x1000uLL,
          'sseK');
      }
    }
  }
  if ( !KiFredEnabled )
  {
    ProcessorIdtSize = KeGetProcessorIdtSize(v1);
    PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(v1 + 360), ProcessorIdtSize, 'speK');
  }
  PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(v1 + 344), *(unsigned __int16 *)(v1 + 342) + 1LL, 'speK');
  PoSetHiberRange(
    0LL,
    0x10000u,
    (PVOID)(((*(_QWORD *)(v1 + 14624) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) - (unsigned int)KeKernelStackSize),
    (unsigned int)KeKernelStackSize,
    'tseK');
  PoSetHiberRange(
    0LL,
    0x10000u,
    (PVOID)(((*(_QWORD *)(v1 + 34792) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) - (unsigned int)KeExceptionStackSize),
    (unsigned int)KeExceptionStackSize,
    'eseK');
  for ( j = 0LL; j != 2; ++j )
  {
    for ( k = *(_QWORD **)(v1 + 48 * j + 14528); k; k = (_QWORD *)*k )
    {
      PoSetHiberRange(0LL, 0x10000u, k - 1, 0x40uLL, 'pdeK');
    }
  }
  v11 = *(void **)(v1 + 14480);
  if ( v11 )
  {
    PoSetHiberRange(0LL, 0x10000u, v11, 0x10uLL, 'rdeK');
    PoSetHiberRange(
      0LL,
      0x10000u,
      *(PVOID *)(*(_QWORD *)(v1 + 14480) + 8LL),
      8 * ((unsigned __int64)*(unsigned int *)(*(_QWORD *)(v1 + 14480) + 4LL) >> 5),
      'rdeK');
    v12 = *(_QWORD *)(v1 + 14480);
    v13 = *(_QWORD ***)(v12 + 8);
    for ( m = v13; m; PoSetHiberRange(0LL, 0x10000u, m, 0x20uLL, 'rdeK') )
    {
      m = (_QWORD *)*m;
      if ( ((unsigned __int8)m & 1) != 0 )
      {
        break;
      }
LABEL_29:
      if ( !m )
      {
        goto LABEL_31;
      }
    }
    for ( ++v13;
          (unsigned __int64)v13 < *(_QWORD *)(v12 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v12 + 4) >> 5);
          ++v13 )
    {
      m = *v13;
      if ( ((unsigned __int8)*v13 & 1) == 0 )
      {
        goto LABEL_29;
      }
    }
  }
LABEL_31:
  v15 = 1232;
  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v15 = KeXStateLength + 847;
    }
    else
    {
      v15 = KeXStateLength + 815;
    }
  }
  PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(v1 + 36992), v15, 'xseK');
  v16 = *(void **)(v1 + 1920);
  if ( v16 )
  {
    PoSetHiberRange(
      0LL,
      0x10000u,
      v16,
      SharedUserData.XState.AllFeatureSize
    - (unsigned __int64)SharedUserData.XState.Size
    + (unsigned int)KiIptSaveAreaLength
    + 64LL,
      'sseK');
  }
  v17 = *(void **)(v1 + 35008);
  if ( v17 )
  {
    PoSetHiberRange(0LL, 0x10000u, v17, 0x580uLL, 'sIeK');
  }
  if ( qword_140F16238 )
  {
    PoSetHiberRange(0LL, 0x10000u, qword_140F16238, 16 * (unsigned int)(unsigned __int8)qword_140F16228, 'rrtM');
  }
  if ( qword_140F16240 )
  {
    PoSetHiberRange(0LL, 0x10000u, qword_140F16240, 0x58uLL, 'rrtM');
  }
  v18 = *(_QWORD **)(v1 + 8);
  v19 = (void *)((v18[6] + 4095LL) & 0xFFFFFFFFFFFFF000uLL);
  v20 = v18[7] - (_QWORD)v19;
  PoSetHiberRange(0LL, 0x10000u, v18, 0x798uLL, 'hteK');
  PoSetHiberRange(0LL, 0x10000u, v19, v20, 'tseK');
  for ( n = (PVOID *)KeBugCheckReasonCallbackListHead; n != &KeBugCheckReasonCallbackListHead; n = (PVOID *)*n )
  {
    PoSetHiberRange(0LL, 0x10000u, n, 0x30uLL, 'tseK');
  }
  if ( (_BYTE)KiKernelCetEnabled )
  {
    PoSetHiberRange(
      0LL,
      0x10000u,
      (PVOID)((v18[132] & 0xFFFFFFFFFFFFF000uLL) + 4096),
      v18[131] - ((v18[132] & 0xFFFFFFFFFFFFF000uLL) + 4096) - 4096,
      'sseK');
  }
  PoSetHiberRange(0LL, 0x10000u, ExLeapSecondData, 0x1000uLL, 'plxE');
}
