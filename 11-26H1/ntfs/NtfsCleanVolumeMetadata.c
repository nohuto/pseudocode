/*
 * XREFs of NtfsCleanVolumeMetadata @ 0x14028DED8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsCleanQuotaFileMetadata @ 0x14004D400 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsInitializeIrpContextExtension @ 0x140050450 (NtfsInitializeIrpContextExtension.c)
 *     NtfsCleanLogFileMetadata @ 0x1400DFD9C (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1400DFFD0 (NtfsCleanMftMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1401145DC (NtfsCleanUsnJournalMetadata.c)
 */

__int64 __fastcall NtfsCleanVolumeMetadata(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int v5; // r8d
  __int64 v6; // r15
  unsigned int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // rsi
  __int64 v15; // rax
  int v16; // r15d
  unsigned __int16 *v17; // r9
  __int64 v18; // rbx
  unsigned __int16 v19; // dx
  __int64 v21; // [rsp+20h] [rbp-39h]
  __int64 v22; // [rsp+30h] [rbp-29h]
  __int64 v23; // [rsp+70h] [rbp+17h] BYREF
  __int64 v24; // [rsp+78h] [rbp+1Fh] BYREF
  _QWORD v25[6]; // [rsp+80h] [rbp+27h] BYREF
  int v26; // [rsp+D0h] [rbp+77h]
  __int64 v27; // [rsp+D8h] [rbp+7Fh] BYREF

  v26 = -1;
  v27 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( (dword_1400998B8 & 0x4000) == 0 && (dword_1400998B8 & 0x8000000) == 0 )
  {
    v4 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x12AAD7u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1223384;
LABEL_90:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
      return (unsigned int)v4;
    }
    return (unsigned int)v4;
  }
  v6 = *(_QWORD *)(a2 + 184);
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), &v27, v25, &v24, &v23, 1);
  if ( !v23 || !_bittest16((const signed __int16 *)(v23 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v23 )
        v16 = *(unsigned __int16 *)(v23 + 104);
      else
        v16 = 0;
      if ( v23 )
        v17 = (unsigned __int16 *)(v23 + 16);
      else
        v17 = 0LL;
      v18 = *(_QWORD *)(v27 + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
        v19 = 0;
      LODWORD(v22) = v19 >> 1;
      LODWORD(v21) = *(unsigned __int16 *)(v27 + 7872) >> 1;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        *v17 >> 1,
        &fsctrl_c43762,
        KeGetCurrentThread(),
        v27,
        v21,
        *(_QWORD *)(v27 + 7880),
        v22,
        v18 + 32,
        *(_QWORD *)(v24 + 184),
        *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
        *v17 >> 1,
        *((_QWORD *)v17 + 1),
        v16);
    }
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12AB01u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1223426;
      goto LABEL_90;
    }
    return (unsigned int)v4;
  }
  if ( (*(_DWORD *)(v27 + 4) & 0x2000000) == 0 )
  {
    v7 = *(_DWORD *)(v6 + 16);
    if ( v7 && v7 < 4 )
    {
      v4 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12AB14u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v5 = 1223445;
        goto LABEL_90;
      }
      return (unsigned int)v4;
    }
    v4 = NtfsCleanLogFileMetadata((_QWORD *)a1, 0);
    if ( v4 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v4 < 0xFFFFFFED
        && v4 != -1073741802
        && (unsigned int)(v4 + 2147483643) > 1
        && v4 != -1073741807
        && v4 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v4, 0x12AB20u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0, v4 >= 0);
      if ( NtfsStatusDebugFlags
        && (unsigned int)v4 < 0xFFFFFFED
        && v4 != -1073741802
        && (unsigned int)(v4 + 2147483643) > 1
        && v4 != -1073741807
        && v4 != -1073741608 )
      {
        v5 = 1223457;
        goto LABEL_90;
      }
      return (unsigned int)v4;
    }
    v10 = a1 + 480;
    v11 = a1 + 480;
    if ( !*(_QWORD *)(a1 + 480) )
    {
      if ( v7 )
      {
        v26 = **(_DWORD **)(a2 + 24);
        if ( (v26 & 0xFFFFFFE0) != 0 )
        {
          v4 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AB2Cu);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            v5 = 1223469;
            goto LABEL_90;
          }
          return (unsigned int)v4;
        }
      }
      NtfsInitializeIrpContextExtension(a1);
      v11 = a1 + 480;
    }
    v12 = *(_QWORD *)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + 112LL) )
    {
      v26 = *(_DWORD *)(v12 + 108);
    }
    else
    {
      *(_DWORD *)(v12 + 108) = v26;
      *(_BYTE *)(*(_QWORD *)v10 + 112LL) = 1;
      *(_QWORD *)(*(_QWORD *)v10 + 72LL) = MEMORY[0xFFFFF78000000320];
    }
    if ( (v26 & 1) != 0 )
    {
      v4 = NtfsCleanQuotaFileMetadata(a1, v8, v9);
      if ( v4 < 0 )
        goto LABEL_62;
      v13 = a1 + 480;
      *(_DWORD *)(*(_QWORD *)v11 + 108LL) &= ~1u;
    }
    else
    {
      v13 = v11;
    }
    v14 = v13;
    if ( (v26 & 2) != 0 )
    {
      v4 = NtfsCleanMftMetadata(a1);
      if ( v4 < 0 )
        goto LABEL_62;
      v14 = a1 + 480;
      *(_DWORD *)(*(_QWORD *)v13 + 108LL) &= ~2u;
    }
    if ( (v26 & 8) == 0 )
    {
LABEL_56:
      if ( (v26 & 4) != 0 )
        *(_DWORD *)(*(_QWORD *)v13 + 108LL) &= ~4u;
      v4 = NtfsCleanLogFileMetadata((_QWORD *)a1, (v26 & 0x10) != 0 ? 0xC : 0);
      if ( v4 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)v13 + 108LL) &= ~0x10u;
        *(_QWORD *)(*(_QWORD *)v13 + 72LL) = (unsigned int)dword_1400995B0
                                           * (MEMORY[0xFFFFF78000000320] - *(_QWORD *)(*(_QWORD *)v13 + 72LL))
                                           / 10000000LL;
      }
      goto LABEL_62;
    }
    v4 = NtfsCleanUsnJournalMetadata(a1);
    if ( v4 >= 0 )
    {
      v15 = *(_QWORD *)v13;
      v13 = v14;
      *(_DWORD *)(v15 + 108) &= ~8u;
      goto LABEL_56;
    }
LABEL_62:
    if ( NtfsStatusDebugFlags
      && v4
      && v4 != 294
      && (unsigned int)(v4 - 298) > 1
      && (unsigned int)v4 < 0xFFFFFFED
      && v4 != -1073741802
      && (unsigned int)(v4 + 2147483643) > 1
      && v4 != -1073741807
      && v4 != 259
      && v4 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x12ABD1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0, v4 >= 0);
    return (unsigned int)v4;
  }
  v4 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x12AB07u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v5 = 1223432;
    goto LABEL_90;
  }
  return (unsigned int)v4;
}
