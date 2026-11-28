/*
 * XREFs of NtfsReadFileRecord @ 0x14014E9B0
 * Callers:
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x14022E084 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsSetBitmapBits @ 0x140297EFC (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x14002E38C (McTemplateK0pddt_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x14027CADC (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsReadFileRecord(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        int *a4,
        _DWORD *a5,
        PVOID *a6,
        __int64 a7,
        _QWORD *a8)
{
  __int128 *v8; // r12
  unsigned int *v9; // rbx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int16 v20; // cx
  __int64 result; // rax
  __int64 v22; // rbx
  _OWORD *v23; // rax
  _OWORD *ActivityIdThread; // rax
  const GUID *v25; // r8
  int v26; // edx
  int v27; // r9d
  PVOID v28; // rsi
  _QWORD *v29; // rdi
  int v30; // edx
  int v31; // r9d
  PVOID v32; // rsi
  _QWORD *v33; // rdi
  int v34; // [rsp+28h] [rbp-79h]
  int v35; // [rsp+28h] [rbp-79h]
  char v36; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v37[3]; // [rsp+41h] [rbp-60h] BYREF
  __int16 v38[2]; // [rsp+44h] [rbp-5Dh] BYREF
  PVOID P; // [rsp+48h] [rbp-59h] BYREF
  PVOID v40; // [rsp+50h] [rbp-51h] BYREF
  __int128 v41; // [rsp+58h] [rbp-49h] BYREF
  __int64 v42; // [rsp+68h] [rbp-39h]
  int v43; // [rsp+70h] [rbp-31h]
  _BYTE v44[24]; // [rsp+78h] [rbp-29h] BYREF

  LODWORD(v8) = (_DWORD)a5;
  v9 = a2;
  P = a2;
  v42 = 0LL;
  v43 = 0;
  v41 = 0LL;
  if ( !a5 || !*a5 )
  {
    LODWORD(v41) = 3;
    v8 = &v41;
    *((_QWORD *)&v41 + 1) = 0LL;
    v42 = a3;
  }
  v12 = *(_DWORD *)(a1 + 296);
  v13 = *a4;
  if ( v12 != 2 )
  {
    if ( !v12 )
      goto LABEL_19;
    v14 = v12 - 1;
    if ( !v14 )
      goto LABEL_11;
    v15 = v14 - 2;
    if ( v15 )
    {
      if ( v15 != 1 )
        goto LABEL_19;
      v16 = a1 + 352;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 352) + 44LL) == v13 )
        goto LABEL_12;
    }
    v16 = a1 + 336;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 336) + 44LL) == v13 )
      goto LABEL_12;
  }
  v16 = a1 + 320;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 320) + 44LL) == v13 )
    goto LABEL_12;
LABEL_11:
  v16 = a1 + 304;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 304) + 44LL) == v13 )
  {
LABEL_12:
    if ( v16 )
    {
      *a6 = CcRemapBcb(*(PVOID *)(v16 + 8));
      v19 = *(_QWORD *)v16;
      *(_QWORD *)a7 = *(_QWORD *)v16;
      LOBYTE(v38[0]) = HIBYTE(Microsoft_Windows_NtfsEnableBits) & 2;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
      {
        memset(v44, 0, sizeof(v44));
        v22 = *(_QWORD *)(v19 + 32);
        if ( !v22 )
          LODWORD(v22) = *a4;
        v23 = *(_OWORD **)(a1 + 120);
        if ( v23 )
        {
          *(_OWORD *)&v44[8] = *v23;
          *(_QWORD *)v44 = &v44[8];
          v25 = (const GUID *)&v44[8];
        }
        else
        {
          ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v19);
          if ( ActivityIdThread )
          {
            v25 = (const GUID *)&v44[8];
            *(_OWORD *)&v44[8] = *ActivityIdThread;
          }
          else
          {
            v25 = 0LL;
          }
          *(_QWORD *)v44 = v25;
        }
        McTemplateK0pddt_EtwWriteTransfer(v19, v17, v25, v18, v22, *a4, 1);
      }
      v9 = (unsigned int *)P;
      goto LABEL_15;
    }
  }
  v9 = (unsigned int *)P;
LABEL_19:
  *a6 = 0LL;
  *(_QWORD *)a7 = 0LL;
  NtfsReadMftRecord(a1);
  if ( (*(_BYTE *)(*(_QWORD *)a7 + 22LL) & 1) == 0 )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
      SetFlagInterlocked(v9 + 6, 0x400000u);
    v40 = 0LL;
    P = 0LL;
    v38[0] = 0;
    v37[0] = 0;
    v36 = 0;
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)&v40,
                             (unsigned int)v37,
                             (__int64)&P,
                             (__int64)v38,
                             (__int64)&v36) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507543, 0, v34);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1700D7u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1507543LL);
    }
    v28 = P;
    v29 = v40;
    NtfsAttachCorruption_IndexEntry(a1, v26, 1507543, v27, (int)v40, v38[0], P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D7LL);
    if ( v36 )
      ExFreePoolWithTag(v28, 0);
    if ( v37[0] )
    {
      v40 = *(PVOID *)(v29[23] + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v29[23] + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1700D7u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)&v40, 0LL, 1507543LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1700D7u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v29[23] + 8LL), v29[23], 1507543LL);
  }
LABEL_15:
  v20 = *((_WORD *)a4 + 3);
  if ( v20 && v20 != *(_WORD *)(*(_QWORD *)a7 + 16LL) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
      SetFlagInterlocked(v9 + 6, 0x400000u);
    P = 0LL;
    v40 = 0LL;
    v38[0] = 0;
    v36 = 0;
    v37[0] = 0;
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)&P,
                             (unsigned int)&v36,
                             (__int64)&v40,
                             (__int64)v38,
                             (__int64)v37) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507596, 0, v35);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1490017010CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x17010Cu);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1507596LL);
    }
    v32 = v40;
    v33 = P;
    NtfsAttachCorruption_IndexEntry(a1, v30, 1507596, v31, (int)P, v38[0], v40);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1490017010CLL);
    if ( v37[0] )
      ExFreePoolWithTag(v32, 0);
    if ( v36 )
    {
      v40 = *(PVOID *)(v33[23] + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v33[23] + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x17010Cu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)&v40, 0LL, 1507596LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x17010Cu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v33[23] + 8LL), v33[23], 1507596LL);
  }
  result = *(_QWORD *)a7;
  *a8 = *(_QWORD *)a7 + *(unsigned __int16 *)(*(_QWORD *)a7 + 20LL);
  return result;
}
