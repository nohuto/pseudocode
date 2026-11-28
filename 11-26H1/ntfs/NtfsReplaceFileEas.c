/*
 * XREFs of NtfsReplaceFileEas @ 0x14021667C
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1401828BC (NtfsPurgeKernelEA.c)
 *     NtfsAddEa @ 0x14021645C (NtfsAddEa.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsReplaceFileEas(__int64 a1, __int64 a2, int *a3, char a4)
{
  __int16 *Scb; // rdi
  char v8; // si
  char v9; // r13
  char v10; // al
  int v11; // ecx
  char v12; // al
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  char v17; // r14
  unsigned int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned __int16 v21; // cx
  int v22; // r10d
  int v23; // r11d
  int v24; // r8d
  int v25; // ecx
  int v26; // ecx
  int v27; // r8d
  __int64 v28; // r8
  signed __int64 v29; // rcx
  int v30; // r8d
  signed __int64 v31; // r9
  signed __int64 v32; // r10
  SIZE_T Length; // [rsp+20h] [rbp-E8h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-E8h]
  size_t Size; // [rsp+28h] [rbp-E0h]
  size_t Sizea; // [rsp+28h] [rbp-E0h]
  _WORD v37[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v38; // [rsp+5Ch] [rbp-ACh]
  int *v39[12]; // [rsp+60h] [rbp-A8h] BYREF
  __int16 *v40; // [rsp+C0h] [rbp-48h]

  Scb = 0LL;
  v40 = 0LL;
  v8 = 0;
  v9 = 0;
  v37[0] = *(_WORD *)a3;
  v38 = a3[2];
  v37[1] = *((_WORD *)a3 + 2);
  memset(v39, 0, 0x58uLL);
  v10 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v39);
  v11 = a3[2];
  if ( v10 )
  {
    if ( v11 )
    {
      LODWORD(Length) = 8;
      NtfsChangeAttributeValue(a1, a2, 0, v37, Length, 1, 1, 0, 0, (__int64 *)v39);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, a2, 7, v39);
    }
  }
  else
  {
    if ( !v11 )
      goto LABEL_11;
    if ( v39[2] )
    {
      CcUnpinData(v39[2]);
      v39[2] = 0LL;
    }
    if ( v39[5] )
    {
      CcUnpinData(v39[5]);
      v39[5] = 0LL;
    }
    if ( v39[9] )
    {
      CcUnpinData(v39[9]);
      v39[9] = 0LL;
    }
    memset(v39, 0, 0x58uLL);
    LODWORD(Size) = 8;
    NtfsCreateAttributeWithValue(a1, a2, 208, 0LL, v37, Size, 0, 0LL, 1, (char *)v39);
  }
  v8 = 1;
LABEL_11:
  if ( v39[2] )
  {
    CcUnpinData(v39[2]);
    v39[2] = 0LL;
  }
  if ( v39[5] )
  {
    CcUnpinData(v39[5]);
    v39[5] = 0LL;
  }
  if ( v39[9] )
  {
    CcUnpinData(v39[9]);
    v39[9] = 0LL;
  }
  memset(v39, 0, 0x58uLL);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, 0, (__int64)v39);
  v13 = a3[2];
  if ( v12 )
  {
    if ( v13 )
    {
      LODWORD(Lengtha) = a3[2];
      NtfsChangeAttributeValue(a1, a2, 0, *((void **)a3 + 2), Lengtha, 1, 1, 0, 0, (__int64 *)v39);
      goto LABEL_26;
    }
    if ( *((_BYTE *)v39[0] + 8) )
    {
      Scb = NtfsCreateScb(a1, a2, 224, &NtfsEmptyString, 0, 0LL, 0LL);
      v40 = Scb;
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      v9 = 1;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7, v39);
    if ( !v9 )
      goto LABEL_26;
    v25 = *((_DWORD *)Scb + 50);
    if ( (v25 & 0x20000) != 0 && *((__int64 *)Scb + 3) > 0 && *((__int64 *)Scb + 58) > 0 )
      *((_QWORD *)Scb + 58) = 0LL;
    *((_QWORD *)Scb + 3) = 0LL;
    v26 = *((_DWORD *)Scb + 50);
    if ( (v26 & 0x20000) != 0 )
    {
      v28 = *((_QWORD *)Scb + 58);
      if ( v28 < 0 || *((__int64 *)Scb + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) || v28 > 0) )
        *((_QWORD *)Scb + 58) = 0LL;
    }
    *((_QWORD *)Scb + 5) = 0LL;
    v27 = *((_DWORD *)Scb + 50);
    if ( (v27 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
      goto LABEL_66;
    v29 = 0LL;
    if ( *((__int64 *)Scb + 58) <= 0 )
      v29 = *((_QWORD *)Scb + 58);
    if ( v29 <= *((_QWORD *)Scb + 5) )
    {
LABEL_66:
      *((_QWORD *)Scb + 4) = 0LL;
      *((_DWORD *)Scb + 128) |= 0x40u;
      goto LABEL_26;
    }
    v30 = *((_DWORD *)Scb + 50);
    if ( (v30 & 0x20000) != 0 )
    {
      v31 = *((_QWORD *)Scb + 58);
      if ( v31 < v29 )
      {
LABEL_90:
        *((_QWORD *)Scb + 58) = v29;
        goto LABEL_91;
      }
      if ( *((_QWORD *)Scb + 5) > v29 )
      {
        if ( *(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v32 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v32 < v31 )
            *((_QWORD *)Scb + 58) = v32;
          goto LABEL_91;
        }
        goto LABEL_90;
      }
    }
LABEL_91:
    *((_QWORD *)Scb + 5) = v29;
    goto LABEL_66;
  }
  if ( !v13 )
    goto LABEL_27;
  if ( v39[2] )
  {
    CcUnpinData(v39[2]);
    v39[2] = 0LL;
  }
  if ( v39[5] )
  {
    CcUnpinData(v39[5]);
    v39[5] = 0LL;
  }
  if ( v39[9] )
  {
    CcUnpinData(v39[9]);
    v39[9] = 0LL;
  }
  memset(v39, 0, 0x58uLL);
  LODWORD(Sizea) = a3[2];
  NtfsCreateAttributeWithValue(a1, a2, 224, 0LL, *((void **)a3 + 2), Sizea, 0, 0LL, 1, (char *)v39);
LABEL_26:
  v8 = 1;
LABEL_27:
  if ( !v8 )
    goto LABEL_92;
  ++*(_WORD *)(a2 + 34);
  v14 = *(_DWORD *)(a2 + 176);
  v15 = v14 & 0x40000;
  if ( !a3[2] )
  {
    if ( v15 )
    {
      v16 = v14 & 0xFFFBFFFF;
      goto LABEL_31;
    }
LABEL_69:
    v17 = 0;
    goto LABEL_32;
  }
  if ( v15 )
    goto LABEL_69;
  v16 = v14 | 0x40000;
LABEL_31:
  *(_DWORD *)(a2 + 176) = v16;
  *(_DWORD *)(a2 + 184) |= 4u;
  v17 = 1;
LABEL_32:
  if ( (*(_DWORD *)(a2 + 176) & 0x400) == 0 )
  {
    v18 = *a3;
    if ( *a3 )
    {
      v19 = a3[2];
      if ( v19 < v18 || (v20 = v19 - v18, v20 > 0xFFFF) )
        LOWORD(v20) = 0;
      v21 = *(_WORD *)(a2 + 182);
      v22 = v21;
      if ( v21 <= 4u )
        v22 = 4;
      v23 = *(unsigned __int16 *)(a2 + 180);
      v24 = (unsigned __int16)v20;
      if ( (unsigned __int16)v20 <= 4u )
        v24 = 4;
      if ( (_WORD)v23 != *(_WORD *)a3 || v21 != (_WORD)v20 )
      {
        *(_WORD *)(a2 + 180) = *(_WORD *)a3;
        *(_WORD *)(a2 + 182) = v20;
      }
      if ( v18 + v24 != v22 + v23 )
        *(_DWORD *)(a2 + 184) |= 0x80u;
    }
    else if ( *(_WORD *)(a2 + 180) )
    {
      *(_DWORD *)(a2 + 180) = 0;
      *(_DWORD *)(a2 + 184) |= 0x80u;
    }
  }
  if ( v17 )
    NtfsUpdateStandardInformation(a1, a2, 0LL);
  if ( (a4 & 1) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x400u, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    *(_DWORD *)(a2 + 4) &= ~0x10000000u;
    *(_DWORD *)(a2 + 4) |= 0x20000000u;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  }
LABEL_92:
  if ( v9 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 23), 0);
  if ( v39[2] )
  {
    CcUnpinData(v39[2]);
    v39[2] = 0LL;
  }
  if ( v39[5] )
  {
    CcUnpinData(v39[5]);
    v39[5] = 0LL;
  }
  if ( v39[9] )
    CcUnpinData(v39[9]);
}
