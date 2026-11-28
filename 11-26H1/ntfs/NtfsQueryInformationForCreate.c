/*
 * XREFs of NtfsQueryInformationForCreate @ 0x1401ABCB0
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x140035968 (TxfDereferenceForDefaultReader.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsQuerySecurity @ 0x140122220 (NtfsQuerySecurity.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1401AB2A0 (NtfsQueryEaSimpleScan.c)
 *     NtfsLookupEasOnFile @ 0x1401AB510 (NtfsLookupEasOnFile.c)
 *     NtfsQueryStatLxInfo @ 0x1401AB5E0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStatInfo @ 0x1401AC7E0 (NtfsQueryStatInfo.c)
 */

void __fastcall NtfsQueryInformationForCreate(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rdi
  unsigned int v6; // r12d
  __int64 v7; // r13
  int *v8; // r15
  int v9; // edx
  __int64 v10; // r8
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // esi
  int Security; // esi
  __int64 v15; // rcx
  PVOID PoolWithTag; // rax
  int v17; // r15d
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // eax
  void *v22; // rcx
  int v23; // eax
  int v24; // ecx
  __int64 v25; // rcx
  bool v26; // al
  int v27; // eax
  void *v28; // rdx
  bool v29; // [rsp+40h] [rbp-188h]
  unsigned int v30; // [rsp+4Ch] [rbp-17Ch]
  __int64 v31; // [rsp+50h] [rbp-178h]
  ULONG v32; // [rsp+5Ch] [rbp-16Ch] BYREF
  _QWORD v33[3]; // [rsp+60h] [rbp-168h] BYREF
  PVOID v34; // [rsp+78h] [rbp-150h] BYREF
  __int64 v35; // [rsp+80h] [rbp-148h] BYREF
  __int128 v36; // [rsp+90h] [rbp-138h] BYREF
  __int64 v37[2]; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-118h] BYREF
  _QWORD v39[12]; // [rsp+C0h] [rbp-108h] BYREF
  int *v40; // [rsp+120h] [rbp-A8h]
  __int64 v41; // [rsp+128h] [rbp-A0h]
  PVOID v42[19]; // [rsp+130h] [rbp-98h] BYREF
  unsigned int NumberOfBytes; // [rsp+1D8h] [rbp+10h]
  int v45; // [rsp+1E8h] [rbp+20h]

  v5 = *(char **)(a3 + 208);
  v40 = (int *)v5;
  v33[1] = v5;
  *(_QWORD *)&v36 = v5;
  v6 = *(_DWORD *)(a3 + 204);
  v31 = *(_QWORD *)(a3 + 96);
  v37[1] = v31;
  v41 = a3 + 112;
  v7 = *(_QWORD *)(a3 + 112);
  v33[2] = v7;
  if ( v7 )
    v45 = *(unsigned __int8 *)(v7 + 88);
  else
    v45 = 5;
  NumberOfBytes = 0;
  v30 = 0;
  v38 = 0LL;
  v34 = 0LL;
  v33[0] = 0LL;
  v29 = 0;
  v32 = 0;
  if ( v6 < 0x10 )
    return;
  memset(v42, 0, 0x58uLL);
  if ( (*(_DWORD *)v5 & 2) != 0 )
  {
    memset(v39, 0, sizeof(v39));
    LODWORD(v35) = 96;
    *((_DWORD *)v5 + 1) |= 2u;
    v23 = NtfsQueryStatLxInfo(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32LL,
            0LL,
            *(_QWORD *)(a3 + 104),
            v39,
            &v35,
            0LL);
    if ( v23 < 0 )
    {
      if ( v23 == -1073741275 )
      {
        *((_DWORD *)v5 + 3) |= 2u;
        goto LABEL_5;
      }
    }
    else
    {
      if ( (*(_DWORD *)v5 & 1) != 0 && v6 >= 0x58 )
      {
        *((_DWORD *)v5 + 1) |= 1u;
        *((_QWORD *)v5 + 2) = v39[0];
        *((_QWORD *)v5 + 3) = v39[1];
        *((_QWORD *)v5 + 4) = v39[2];
        *((_QWORD *)v5 + 5) = v39[3];
        *((_QWORD *)v5 + 6) = v39[4];
        *((_QWORD *)v5 + 7) = v39[5];
        *((_QWORD *)v5 + 8) = v39[6];
        *((_QWORD *)v5 + 9) = v39[7];
        *((_DWORD *)v5 + 20) = v39[8];
      }
      if ( v6 >= 0x74 )
      {
        *((_DWORD *)v5 + 22) = HIDWORD(v39[8]);
        *(_QWORD *)(v5 + 92) = v39[9];
        *(_QWORD *)(v5 + 100) = v39[10];
        *(_QWORD *)(v5 + 108) = v39[11];
        goto LABEL_5;
      }
    }
    *((_DWORD *)v5 + 2) |= 2u;
  }
LABEL_5:
  v8 = (int *)(v5 + 4);
  v35 = (__int64)(v5 + 4);
  v9 = *((_DWORD *)v5 + 1);
  if ( (v9 & 1) == 0 && (*v5 & 1) != 0 )
  {
    *v8 = v9 | 1;
    if ( v6 < 0x58 )
    {
      *((_DWORD *)v5 + 2) |= 1u;
    }
    else
    {
      memset(v39, 0, 0x48uLL);
      LODWORD(v37[0]) = 72;
      NtfsQueryStatInfo(
        a1,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
        0,
        *(_QWORD *)(a3 + 104),
        v39,
        (__int64)v37,
        0LL,
        0);
      *((_QWORD *)v5 + 2) = v39[0];
      *((_QWORD *)v5 + 3) = v39[1];
      *((_QWORD *)v5 + 4) = v39[2];
      *((_QWORD *)v5 + 5) = v39[3];
      *((_QWORD *)v5 + 6) = v39[4];
      *((_QWORD *)v5 + 7) = v39[5];
      *((_QWORD *)v5 + 8) = v39[6];
      *((_QWORD *)v5 + 9) = v39[7];
      *((_DWORD *)v5 + 20) = v39[8];
    }
  }
  if ( (*(_DWORD *)v5 & 4) == 0 )
    goto LABEL_9;
  *v8 |= 4u;
  if ( v6 < 0x88 )
  {
    *((_DWORD *)v5 + 2) |= 4u;
LABEL_9:
    v10 = v31;
    goto LABEL_10;
  }
  if ( NtfsLookupEasOnFile(a1, v31, (__int64)v42, (__int64)v33, &v38, &v34) )
    NumberOfBytes = (*(_DWORD *)(v33[0] + 4LL) + 7) & 0xFFFFFFF8;
  else
    *((_DWORD *)v5 + 3) |= 4u;
  v10 = v31;
LABEL_10:
  v11 = *v40;
  if ( (*v40 & 8) != 0 )
  {
    *v8 |= 8u;
    if ( v6 < 0xB0 || *(_QWORD *)v41 && (*(_DWORD *)(*(_QWORD *)v41 + 4LL) & 0x2000) != 0 )
    {
      v12 = v45;
    }
    else
    {
      v12 = v45;
      if ( (unsigned int)(v45 - 2) <= 1 )
      {
        *((_QWORD *)v5 + 19) = *(_QWORD *)(v10 + 288);
        *(_QWORD *)(v36 + 168) = 0LL;
        *((_QWORD *)v5 + 20) = *(_QWORD *)(v10 + 8);
        goto LABEL_16;
      }
    }
    *((_DWORD *)v5 + 2) |= 8u;
  }
  else
  {
    v12 = v45;
  }
LABEL_16:
  if ( (v11 & 0x10) == 0 )
  {
    v13 = NumberOfBytes;
    goto LABEL_18;
  }
  *v8 |= 0x10u;
  if ( v6 < 0xC8 || ((v12 - 2) & 0xFFFFFFFA) != 0 || v12 == 7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF088Au);
    v24 = -1073741811;
    goto LABEL_80;
  }
  if ( v7 && *(int *)(v7 + 4) >= 0 )
  {
    v24 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(a3 + 32), 0, 0, 0LL);
    if ( v24 )
      goto LABEL_80;
    v25 = *(_QWORD *)(v7 + 80);
    v26 = v25 && (*(_DWORD *)(v25 + 4) & 2) != 0 && *(_DWORD *)(v25 + 36);
    v29 = v26;
    v10 = v31;
  }
  v27 = NtfsQuerySecurity(a1, v7, v10, (DWORD *)v5 + 44, 0LL, &v32);
  v24 = v27;
  if ( v27 == -1073741789 || v27 == -2147483643 )
  {
    v13 = ((v32 + 7) & 0xFFFFFFF8) + NumberOfBytes;
    v24 = 0;
    goto LABEL_81;
  }
LABEL_80:
  v13 = NumberOfBytes;
LABEL_81:
  if ( v24 < 0 )
    *((_DWORD *)v5 + 2) |= 0x10u;
LABEL_18:
  if ( v6 >= 0x98 )
  {
    if ( v13 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, v13, 0x6351744Eu);
      *((_QWORD *)v5 + 18) = PoolWithTag;
      if ( PoolWithTag )
        *((_DWORD *)v5 + 35) = v13;
    }
  }
  if ( (*v8 & 4) != 0 && (*((_DWORD *)v5 + 2) & 4) == 0 && (*((_DWORD *)v5 + 3) & 4) == 0 )
  {
    Security = -1073741823;
    v17 = -1073741823;
    v36 = 0xC0000001uLL;
    if ( v6 < 0x98 )
    {
      *((_QWORD *)v5 + 16) = ExAllocatePoolWithTag(PoolType, *(unsigned int *)(v33[0] + 4LL), 0x6551744Eu);
    }
    else
    {
      v18 = *((_QWORD *)v5 + 18);
      if ( v18 )
      {
        *((_QWORD *)v5 + 16) = v18;
        v19 = v33[0];
        v30 = (*(_DWORD *)(v33[0] + 4LL) + 7) & 0xFFFFFFF8;
LABEL_44:
        v20 = *((_QWORD *)v5 + 16);
        if ( v20 )
        {
          v21 = *(_DWORD *)(v19 + 4);
          *((_DWORD *)v5 + 30) = v21;
          v36 = *(_OWORD *)NtfsQueryEaSimpleScan((__int64)&v36, 0LL, v38, v19, v20, v21, 0, 0);
          v17 = v36;
        }
        if ( v17 < 0 )
        {
          if ( v6 < 0x98 )
          {
            v22 = (void *)*((_QWORD *)v5 + 16);
            if ( v22 )
              ExFreePoolWithTag(v22, 0);
          }
          *((_QWORD *)v5 + 16) = 0LL;
          *((_DWORD *)v5 + 30) = 0;
          *((_DWORD *)v5 + 2) |= 4u;
        }
        goto LABEL_21;
      }
    }
    v19 = v33[0];
    goto LABEL_44;
  }
  Security = -1073741823;
LABEL_21:
  if ( (*((_DWORD *)v5 + 1) & 0x10) != 0 && (*((_DWORD *)v5 + 2) & 0x10) == 0 && (*((_DWORD *)v5 + 3) & 0x10) == 0 )
  {
    v15 = *((_QWORD *)v5 + 18);
    if ( v15 )
    {
      v28 = (void *)(v15 + v30);
      *((_QWORD *)v5 + 24) = v28;
      *((_DWORD *)v5 + 47) = v32;
      Security = NtfsQuerySecurity(a1, v7, v31, (DWORD *)v5 + 44, v28, (ULONG *)v5 + 47);
    }
    if ( Security < 0 )
    {
      *((_QWORD *)v5 + 24) = 0LL;
      *((_DWORD *)v5 + 47) = 0;
      *((_DWORD *)v5 + 2) |= 0x10u;
    }
  }
  if ( v29 )
    TxfDereferenceForDefaultReader(v7);
  if ( v42[2] )
  {
    CcUnpinData(v42[2]);
    v42[2] = 0LL;
  }
  if ( v42[5] )
  {
    CcUnpinData(v42[5]);
    v42[5] = 0LL;
  }
  if ( v42[9] )
  {
    CcUnpinData(v42[9]);
    v42[9] = 0LL;
  }
  if ( v34 )
  {
    CcUnpinData(v34);
    v34 = 0LL;
  }
  FsRtlAcknowledgeEcp(v5);
}
