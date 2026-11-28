/*
 * XREFs of IppFillPathInformation @ 0x14003B050
 * Callers:
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     IppFillPathRodUnderLock @ 0x14003AD70 (IppFillPathRodUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14009D36C (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x14009C4E0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppFillPathBandwidthInformation @ 0x1400FEBA0 (IppFillPathBandwidthInformation.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

void __fastcall IppFillPathInformation(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // ebp
  _WORD *v7; // rbx
  __int64 v8; // r15
  __int64 v9; // r11
  int v10; // r10d
  unsigned int v11; // r8d
  int v12; // r8d
  int v13; // eax
  __int64 v14; // rdx
  char v15; // cl
  KIRQL v16; // bl
  char v17; // bl
  KIRQL v18; // al
  unsigned int LockArray_high; // edi
  KIRQL v20; // bp
  const void *v21; // rdx

  v5 = *(_DWORD *)(a1 + 40);
  v7 = *(_WORD **)(*(_QWORD *)a1 + 8LL);
  v8 = *(_QWORD *)v7;
  v9 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  v10 = *(unsigned __int16 *)(v9 + 40);
  if ( (v5 & 0x10) != 0 && (__int64 *)v9 == &Ipv6Global )
    v10 += 8;
  if ( a2 )
  {
    v11 = *(_DWORD *)(a2 + 108);
    if ( *(_DWORD *)(a1 + 112) < v11 )
      v11 = *(_DWORD *)(a1 + 112);
    if ( a4 )
      *a4 = *(unsigned __int16 *)(a2 + 52) + *(unsigned __int16 *)(a2 + 66);
    v10 += *(unsigned __int16 *)(a2 + 66) + *(unsigned __int16 *)(a2 + 52);
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 112);
    if ( a4 )
      *a4 = 0;
  }
  *(_WORD *)(a3 + 16) = (v7[65] + v10 + 11) & 0xFFFC;
  *(_WORD *)(a3 + 18) = *(_WORD *)(*(_QWORD *)(v9 + 16) + 10LL);
  *(_DWORD *)(a3 + 28) = v11;
  *(_DWORD *)(a3 + 20) = v11 - v10;
  *(_DWORD *)(a3 + 24) = *(unsigned __int16 *)(v9 + 19684) - v10;
  v12 = *(_DWORD *)(a1 + 152);
  if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v12 <= 0x3C && v12 )
  {
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(a1 + 144);
    v13 = *(_DWORD *)(a1 + 148);
  }
  else
  {
    *(_DWORD *)(a3 + 32) = 1000000;
    v13 = 0;
  }
  *(_DWORD *)(a3 + 36) = v13;
  v14 = *(_QWORD *)(a3 + 112);
  if ( v14 )
  {
    *(_DWORD *)(a3 + 128) = *(_DWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
    if ( *(_DWORD *)v14 == 1701736521 )
    {
      *(_QWORD *)(a3 + 88) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 40LL) + 16LL);
      v15 = 0;
      *(_QWORD *)(a3 + 96) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 40LL) + 24LL);
      *(_DWORD *)(a3 + 104) = *(_DWORD *)(*(_QWORD *)(v14 + 16) + 96LL);
    }
    else
    {
      *(_QWORD *)(a3 + 88) = 0LL;
      *(_QWORD *)(a3 + 96) = 0LL;
      v15 = 1;
      *(_DWORD *)(a3 + 104) = 1;
    }
  }
  else
  {
    v15 = 0;
  }
  *(_BYTE *)(a3 + 120) = v15;
  *(_BYTE *)(a3 + 121) = (v5 & 0x10) != 0;
  if ( (*(_DWORD *)(a3 + 12) & 1) != 0 && (*(_QWORD *)(a1 + 168) || *(_QWORD *)(a1 + 176)) )
  {
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 160));
    IppFillPathBandwidthInformation(*(_QWORD *)(a1 + 168), *(_QWORD *)(a3 + 88), a3 + 40);
    IppFillPathBandwidthInformation(*(_QWORD *)(a1 + 176), *(_QWORD *)(a3 + 96), a3 + 64);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), v16);
  }
  *(_BYTE *)(a3 + 108) = (v5 & 0x20) != 0;
  if ( *(_QWORD *)a3 )
  {
    if ( !*(_QWORD *)(a1 + 200) )
      goto LABEL_30;
    v17 = 0;
    v18 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v20 = v18;
    RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v8 + 832));
    v21 = *(const void **)(a1 + 200);
    if ( v21 )
    {
      memmove(*(void **)a3, v21, *(unsigned __int8 *)(a3 + 8));
      v17 = 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8
                                                    + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v8 + 840)) << 6)
                                                    + 896));
    KeLowerIrql(v20);
    if ( !v17 )
LABEL_30:
      *(_QWORD *)a3 = 0LL;
  }
}
