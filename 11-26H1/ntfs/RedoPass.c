/*
 * XREFs of RedoPass @ 0x14029FD08
 * Callers:
 *     NtfsRestartVolume @ 0x140203D54 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     RtlLongLongAdd @ 0x140031420 (RtlLongLongAdd.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_2388634938__private_IsEnabledDeviceUsageNoInline @ 0x14004DC90 (Feature_2388634938__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     LfsReadLogRecord @ 0x1401B77FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401B79F0 (LfsReadNextLogRecord.c)
 *     FindDirtyPage @ 0x1401BD110 (FindDirtyPage.c)
 *     NtfsCheckLogRecord @ 0x140236F08 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1402538CC (LfsTerminateLogQuery.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v8; // rcx
  char v9; // r15
  _DWORD *v10; // rsi
  unsigned __int16 *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r12
  unsigned int v14; // r10d
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  unsigned __int64 v17; // rcx
  char *v18; // rax
  unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rsi
  unsigned __int64 v22; // rdx
  unsigned int *v23; // r14
  unsigned int v24; // esi
  int v25; // r15d
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int16 *v27; // r11
  unsigned int v28; // r8d
  unsigned int v29; // edx
  unsigned int v30; // r9d
  __int64 v31; // rbx
  PLONGLONG v32; // [rsp+28h] [rbp-130h]
  LARGE_INTEGER Lsn; // [rsp+68h] [rbp-F0h] BYREF
  int v34; // [rsp+70h] [rbp-E8h]
  unsigned int v35; // [rsp+74h] [rbp-E4h]
  __int64 v36; // [rsp+78h] [rbp-E0h] BYREF
  int v37[2]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+90h] [rbp-C8h] BYREF
  ULONG BitMapBuffer[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-B8h]
  __int64 v42; // [rsp+A8h] [rbp-B0h]
  unsigned __int16 *v43[21]; // [rsp+B0h] [rbp-A8h] BYREF
  char v44; // [rsp+168h] [rbp+10h]
  PVOID BcbVoid; // [rsp+170h] [rbp+18h] BYREF
  __int64 v46; // [rsp+178h] [rbp+20h]

  v46 = a4;
  v4 = a4;
  memset(v43, 0, 0x58uLL);
  Lsn.QuadPart = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v41 = v8;
  v42 = v8;
  BcbVoid = 0LL;
  v9 = 0;
  v44 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v4 + 208) + 4LL) )
    return;
  v10 = (_DWORD *)(a1 + 456);
  LfsReadLogRecord(v8, a3, 3, v43, (_DWORD *)(a1 + 456));
  do
  {
    v36 = 0LL;
    *(_QWORD *)BitMapBuffer = 0LL;
    v11 = v43[9];
    if ( LODWORD(v43[7]) == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v43,
              v43[9],
              (unsigned int)v43[8],
              HIDWORD(v43[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              v10) )
      {
        v46 = 0xE5001E0B2ALL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 1968938, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0B2ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0B2Au);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1968938LL);
      }
      if ( v11[7] )
      {
        v12 = v11[6];
        if ( FindDirtyPage(v4, v12, *((_QWORD *)v11 + 3), &v36) )
        {
          v13 = v36;
          if ( Lsn.QuadPart >= *(_QWORD *)(v36 + 24) )
          {
            *(_QWORD *)v37 = 0LL;
            v14 = *(_DWORD *)(a2 + 4892);
            if ( v14 < 2 )
            {
              v15 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
              v16 = v15[3] & 1;
              if ( v16 )
              {
                if ( !(_WORD)v12 || (unsigned __int16)v12 > v15[1] )
                  goto LABEL_70;
              }
              else if ( (unsigned __int16)v12 < 0x18u
                     || (v17 = *v15, (unsigned int)v12 >= (unsigned int)v17 * v15[1] + 24)
                     || (v12 - 24) % v17 )
              {
LABEL_70:
                *(_DWORD *)(a1 + 456) = 75;
                v43[12] = (unsigned __int16 *)0xED001E0B65LL;
                NtfsAttachCorruptionSimple(a1, 1u, 2050, 1968997, 0);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0B65LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0B65u);
                NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1968997LL);
              }
              if ( v16 )
                v18 = (char *)v15 + (int)((v12 - 1) * *v15) + 24;
              else
                v18 = (char *)v15 + v12;
              if ( *(_DWORD *)v18 != -1 )
              {
                *(_DWORD *)(a1 + 456) = 76;
                NtfsAttachCorruptionSimple(a1, 1u, 2050, 1969006, 0);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0B6ELL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0B6Eu);
                NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1969006LL);
              }
              if ( !v14 )
              {
                v19 = *(unsigned __int16 **)(a2 + 1040);
                v20 = *((unsigned int *)v18 + 1);
                if ( (v19[3] & 1) != 0 )
                  v18 = (char *)v19 + ((_DWORD)v20 - 1) * (unsigned int)*v19 + 24;
                else
                  v18 = (char *)v19 + v20;
              }
              v21 = *(_QWORD *)(*((_QWORD *)v18 + 4) + 24LL);
              if ( !v21 )
              {
                *(_DWORD *)(a1 + 456) = 77;
                v41 = 0xEF001E0B86LL;
                NtfsAttachCorruptionSimple(a1, 1u, 2050, 1969030, 0);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0B86LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0B86u);
                NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1969030LL);
              }
              if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                      v21 + 400,
                      *((_QWORD *)v11 + 3),
                      (LONGLONG *)v37,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL)
                || *(_QWORD *)v37 == -1LL )
              {
                goto LABEL_61;
              }
              if ( (*(_DWORD *)(v21 + 512) & 1) != 0 && !v9 )
              {
                if ( v11[3] )
                {
                  v22 = (((unsigned __int64)v11[10] << 9) + (*((_QWORD *)v11 + 3) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
                  *(_QWORD *)(a2 + 1952) = v22;
                  if ( v22 )
                    *(_QWORD *)(a2 + 1952) = v22 - 0x400000;
                }
                v44 = 1;
              }
            }
            v23 = 0LL;
            v24 = v11[3];
            if ( !BYTE1(v43[10]) )
              v23 = (unsigned int *)((char *)v11 + v11[2]);
            v25 = v11[3];
            v34 = v25;
            IsEnabledDeviceUsageNoInline = Feature_2388634938__private_IsEnabledDeviceUsageNoInline();
            v27 = 0LL;
            if ( IsEnabledDeviceUsageNoInline )
            {
              v38 = 0LL;
              v39 = 0LL;
              if ( (int)RtlLongLongAdd(*((_QWORD *)v11 + 3), v11[7], (unsigned __int64 *)&v38) < 0
                || (int)RtlLongLongAdd(*(_QWORD *)(v13 + 16), *(unsigned int *)(v13 + 12), (unsigned __int64 *)&v39) < 0
                || v38 > v39 )
              {
                *(_DWORD *)(a1 + 456) = 70;
                v43[13] = (unsigned __int16 *)0x28C001E0BDALL;
                NtfsAttachCorruptionSimple(a1, 1u, 2050, 1969114, (int)v27);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28C001E0BDALL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0BDAu);
                NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1969114LL);
              }
            }
            else if ( *((_QWORD *)v11 + 3) + v11[7] > (__int64)(*(_QWORD *)(v13 + 16) + *(unsigned int *)(v13 + 12)) )
            {
              MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LogRecord->TargetVcn + LogRecord->LcnsToFollow) <= (Dirty"
                                                              "Page->Vcn + DirtyPage->LcnsToFollow )");
              v27 = 0LL;
            }
            v28 = v11[7];
            while ( 1 )
            {
              v35 = v28;
              if ( !v28 )
                break;
              v29 = v11[8] + v11[9] + (v11[10] << 9);
              if ( *(unsigned __int16 **)(v13 + 8 * (v28 + *((_QWORD *)v11 + 3) - *(_QWORD *)(v13 + 16)) + 24) != v27 )
                break;
              if ( !v25 )
                v25 = 1;
              v34 = v25;
              v30 = --v28 << *(_DWORD *)(a2 + 488);
              if ( v29 + v24 > v30 )
              {
                if ( v29 < v30 )
                  v24 = v30 - v29;
                else
                  v24 = (unsigned int)v27;
              }
            }
            if ( !v24 && v25 )
            {
              v9 = v44;
              v4 = v46;
            }
            else
            {
              LODWORD(v32) = v24;
              DoAction(
                a1,
                a2,
                (__int64)v11,
                *v11,
                v23,
                (size_t)v32,
                (unsigned int)v43[8],
                &Lsn,
                v27,
                (LONGLONG)&BcbVoid,
                BitMapBuffer);
              if ( *(_QWORD *)BitMapBuffer )
                **(_QWORD **)BitMapBuffer = Lsn.QuadPart;
              if ( BcbVoid )
              {
                CcSetDirtyPinnedData(BcbVoid, &Lsn);
                if ( BcbVoid )
                {
                  CcUnpinData(BcbVoid);
                  BcbVoid = 0LL;
                }
              }
              v9 = v44;
              v4 = v46;
            }
          }
        }
LABEL_61:
        v10 = (_DWORD *)(a1 + 456);
      }
    }
    v31 = v41;
  }
  while ( LfsReadNextLogRecord(v41, (__int64)v43, &Lsn, a1 + 456) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v31, v43);
}
