/*
 * XREFs of MiHandleInsertedDataVad
 * Callers:
 *     MiMapViewOfDataSection
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     MiCommitVadMetadataBits
 *     MiFillMapFileInfo
 *     MiFinishPlaceholderVadReplacement
 *     MiLogPerfMemoryEvent
 *     MiReadVadFlags
 *     MiReferenceVad
 *     MiSecureVad
 *     MiUnlockAndDereferenceNestedVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiUnmapVad
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiHandleInsertedDataVad(__int64 *a1)
{
  struct _KTHREAD *CurrentThread; // r15
  volatile signed __int32 *v3; // r10
  __int64 v4; // rsi
  ULONG_PTR v5; // r14
  __int64 v6; // r13
  __int64 v7; // rcx
  _QWORD *v8; // r8
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rdi
  BOOL v14; // ebp
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // edi
  ULONG_PTR v23; // rcx
  int v25; // r8d
  int v26; // r8d
  int v27; // r9d
  int v28; // ebp
  ULONG_PTR v29; // rcx
  _OWORD v30[5]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v31; // [rsp+90h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = (volatile signed __int32 *)a1[3];
  v4 = *a1;
  v5 = a1[13];
  v6 = *(_QWORD *)(*a1 + 88);
  v7 = *(_QWORD *)v3;
  if ( !*((_QWORD *)v3 + 8) && !*(_QWORD *)(v7 + 56) )
  {
    *(_QWORD *)(v7 + 56) = a1[15];
  }
  v8 = (_QWORD *)a1[18];
  if ( v8 )
  {
    v9 = (unsigned __int64)a1[16] >> 16;
    v10 = (unsigned __int64)(-524288 * qword_140E2E208 + (v8[1] << 19)) >> 16;
    if ( v9 >= v10 )
    {
      v11 = (unsigned __int64)a1[15] >> 16;
      v12 = v10 + *v8;
      if ( v11 < v12 )
      {
        v13 = (unsigned __int64)(-524288 * qword_140E2E208 + (v8[1] << 19)) >> 16;
        v14 = v11 < v10;
        if ( v11 >= v10 )
        {
          v13 = (unsigned __int64)a1[15] >> 16;
        }
        if ( v9 >= v12 )
        {
          v9 = v12 - 1;
          v14 = 1;
        }
        v15 = v9 - v10;
        v16 = v13 - v10;
        v17 = v15 - v16 + 1;
        if ( v15 == v16 && !v14 || v16 == v8[2] )
        {
          v8[2] = v15 + 1;
        }
        v18 = v8[4];
        v19 = v15 + 1;
        if ( v18 >= v19 || v8[3] + v18 <= v16 )
        {
          if ( v17 <= 1 )
          {
            goto LABEL_26;
          }
          v20 = 0;
          if ( v14 )
          {
            goto LABEL_26;
          }
        }
        else
        {
          v20 = 1;
        }
        v8[4] = v19;
        if ( v17 > 1 && !v14 )
        {
          if ( v20 && v17 >= v8[3] )
          {
            v17 = v8[3];
          }
          v8[3] = v17;
        }
      }
    }
  }
LABEL_26:
  if ( ((*((_DWORD *)a1 + 8) - 4) & 0xFFFFFFFD) == 0 && *((_QWORD *)v3 + 8) )
  {
    _InterlockedIncrement(v3 + 23);
  }
  if ( (PerfGlobalGroupMask & 0x8000) != 0 )
  {
    memset(v30, 0, 48);
    if ( (MiReadVadFlags(v5) & 0x1C) != 4 )
    {
      MiFillMapFileInfo(v21, (__int64)v30);
      MiLogPerfMemoryEvent(0x425u, 0x8000, (__int64)v30, 44, 5249283);
    }
  }
  v22 = 0;
  if ( !*(_DWORD *)(v4 + 120) && !*(_QWORD *)(v4 + 72) )
  {
    if ( a1[17] )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 40));
      }
      KeAbPostRelease(v5 + 40);
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v6);
    }
    else
    {
      MiUnlockVad((__int64)CurrentThread, v5);
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v6);
    }
    goto LABEL_34;
  }
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v6);
  *((_DWORD *)a1 + 14) &= ~1u;
  MiReferenceVad(v5);
  v25 = *(_DWORD *)(v4 + 120);
  if ( v25 )
  {
    v22 = MiCommitVadMetadataBits(v5, 0LL, v25);
    if ( (v22 & 0x80000000) != 0 )
    {
      MiUnmapVad(v5, a1[17], 0);
      v23 = a1[17];
      if ( !v23 )
      {
        return v22;
      }
      v26 = 1;
      goto LABEL_61;
    }
  }
  if ( !*(_QWORD *)(v4 + 72) )
  {
LABEL_48:
    if ( a1[17] )
    {
      MiUnlockAndDereferenceNestedVad(v5);
    }
    else
    {
      MiUnlockAndDereferenceVad(v5);
    }
LABEL_34:
    v23 = a1[17];
    if ( !v23 )
    {
      return v22;
    }
    v26 = 0;
LABEL_61:
    MiFinishPlaceholderVadReplacement(v23, *(_QWORD *)(v6 + 1040) + 896LL, v26);
    return v22;
  }
  v27 = *(_DWORD *)(v4 + 64);
  v31 = 0LL;
  if ( (unsigned int)(v27 - 1) > 1 && v27 != -2147483647 && v27 != 4 )
  {
    v28 = -1073741755;
    goto LABEL_50;
  }
  v28 = MiSecureVad(v5, a1[15], *(_QWORD *)(v4 + 24), v27, 0, &v31);
  if ( v28 >= 0 )
  {
    **(_QWORD **)(v4 + 72) = qword_140E2DA00 ^ v31;
    goto LABEL_48;
  }
LABEL_50:
  MiUnmapVad(v5, a1[17], 0);
  v29 = a1[17];
  if ( v29 )
  {
    MiFinishPlaceholderVadReplacement(v29, *(_QWORD *)(v6 + 1040) + 896LL, 1);
  }
  return (unsigned int)v28;
}
