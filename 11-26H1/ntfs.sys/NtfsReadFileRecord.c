/*
 * XREFs of NtfsReadFileRecord
 * Callers:
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsSetBitmapBits
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pddt_EtwWriteTransfer
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftRecord
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

PVOID __fastcall NtfsReadFileRecord(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        PVOID *a6,
        PVOID *a7,
        _QWORD *a8)
{
  __int128 *v8; // r12
  unsigned int *v9; // rbx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  PVOID *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r9
  _QWORD *v19; // rcx
  __int16 v20; // cx
  PVOID result; // rax
  __int64 v22; // r9
  __int64 v23; // rbx
  _OWORD *v24; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r9
  PVOID v29; // rsi
  _QWORD *v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // r9
  PVOID v33; // rsi
  _QWORD *v34; // rdi
  int v35; // [rsp+20h] [rbp-81h]
  bool v36; // [rsp+40h] [rbp-61h] BYREF
  bool v37[3]; // [rsp+41h] [rbp-60h] BYREF
  unsigned __int16 v38[2]; // [rsp+44h] [rbp-5Dh] BYREF
  PVOID P; // [rsp+48h] [rbp-59h] BYREF
  PVOID v40; // [rsp+50h] [rbp-51h] BYREF
  __int128 v41; // [rsp+58h] [rbp-49h] BYREF
  __int64 v42; // [rsp+68h] [rbp-39h]
  int v43; // [rsp+70h] [rbp-31h]
  _BYTE v44[24]; // [rsp+78h] [rbp-29h] BYREF

  v8 = a5;
  v9 = a2;
  P = a2;
  v42 = 0LL;
  v43 = 0;
  v41 = 0LL;
  if ( !a5 || !*(_DWORD *)a5 )
  {
    LODWORD(v41) = 3;
    v8 = &v41;
    *((_QWORD *)&v41 + 1) = 0LL;
    v42 = a3;
  }
  v12 = *(_DWORD *)(a1 + 296);
  v13 = *(_DWORD *)a4;
  if ( v12 != 2 )
  {
    if ( !v12 )
    {
      goto LABEL_19;
    }
    v14 = v12 - 1;
    if ( !v14 )
    {
      goto LABEL_11;
    }
    v15 = v14 - 2;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        goto LABEL_19;
      }
      v16 = (PVOID *)(a1 + 352);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 352) + 44LL) == v13 )
      {
        goto LABEL_12;
      }
    }
    v16 = (PVOID *)(a1 + 336);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 336) + 44LL) == v13 )
    {
      goto LABEL_12;
    }
  }
  v16 = (PVOID *)(a1 + 320);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 320) + 44LL) == v13 )
  {
    goto LABEL_12;
  }
LABEL_11:
  v16 = (PVOID *)(a1 + 304);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 304) + 44LL) == v13 )
  {
LABEL_12:
    if ( v16 )
    {
      *a6 = CcRemapBcb(v16[1]);
      v19 = *v16;
      *a7 = *v16;
      LOBYTE(v38[0]) = HIBYTE(Microsoft_Windows_NtfsEnableBits) & 2;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
      {
        memset(v44, 0, sizeof(v44));
        v23 = v19[4];
        if ( !v23 )
        {
          LODWORD(v23) = *(_DWORD *)a4;
        }
        v24 = *(_OWORD **)(a1 + 120);
        if ( v24 )
        {
          *(_OWORD *)&v44[8] = *v24;
          *(_QWORD *)v44 = &v44[8];
          v26 = (const GUID *)&v44[8];
        }
        else
        {
          ActivityIdThread = IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            v26 = (const GUID *)&v44[8];
            *(GUID *)&v44[8] = *ActivityIdThread;
          }
          else
          {
            v26 = 0LL;
          }
          *(_QWORD *)v44 = v26;
        }
        McTemplateK0pddt_EtwWriteTransfer((__int64)v19, v17, v26, v18, v23, *(_DWORD *)a4, 1);
      }
      v9 = (unsigned int *)P;
      goto LABEL_15;
    }
  }
  v9 = (unsigned int *)P;
LABEL_19:
  *a6 = 0LL;
  *a7 = 0LL;
  if ( a3 )
  {
    v22 = a3 + 8;
  }
  else
  {
    v22 = 0LL;
  }
  NtfsReadMftRecord(a1, (__int64)v9, (int *)a4, v22, v35, 8, a6, a7);
  if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *(_DWORD *)a4 == 1 )
    {
      SetFlagInterlocked(v9 + 6, 0x400000u);
    }
    v40 = 0LL;
    P = 0LL;
    v38[0] = 0;
    v37[0] = 0;
    v36 = 0;
    if ( !NtfsGetIndexEntryValueFromHint(a1, v8, &v40, (char *)v37, (__int64 *)&P, v38, &v36) )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2, 0x89001700D7LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x89001700D7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1700D7u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507543LL);
    }
    v29 = P;
    v30 = v40;
    NtfsAttachCorruption_IndexEntry(a1, v27, 0x89001700D7LL, v28, (__int64)v40, v38[0], P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x89001700D7LL);
    if ( v36 )
    {
      ExFreePoolWithTag(v29, 0);
    }
    if ( v37[0] )
    {
      v40 = *(PVOID *)(v30[23] + 8LL);
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v30[23] + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1700D7u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v40, 0, 1507543LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1700D7u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, v30[23] + 8, v30[23], 1507543LL);
  }
LABEL_15:
  v20 = *(_WORD *)(a4 + 6);
  if ( v20 && v20 != *((_WORD *)*a7 + 8) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *(_DWORD *)a4 == 1 )
    {
      SetFlagInterlocked(v9 + 6, 0x400000u);
    }
    P = 0LL;
    v40 = 0LL;
    v38[0] = 0;
    v36 = 0;
    v37[0] = 0;
    if ( !NtfsGetIndexEntryValueFromHint(a1, v8, &P, (char *)&v36, (__int64 *)&v40, v38, v37) )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2, 0x1490017010CLL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x1490017010CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x17010Cu);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507596LL);
    }
    v33 = v40;
    v34 = P;
    NtfsAttachCorruption_IndexEntry(a1, v31, 0x1490017010CLL, v32, (__int64)P, v38[0], v40);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x1490017010CLL);
    if ( v37[0] )
    {
      ExFreePoolWithTag(v33, 0);
    }
    if ( v36 )
    {
      v40 = *(PVOID *)(v34[23] + 8LL);
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v34[23] + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x17010Cu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v40, 0, 1507596LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x17010Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, v34[23] + 8, v34[23], 1507596LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
