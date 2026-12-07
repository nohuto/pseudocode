/*
 * XREFs of NtfsSendUnusedClustersHint
 * Callers:
 *     NtfsEvalSmartTrimState
 *     NtfsFreeRecentlyDeallocated
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pidp_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     McTemplateU0pppp_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsFreeMarkUnusedContext
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsSendUnusedClustersHint(_QWORD *a1, LONGLONG a2, unsigned int a3, PVOID *a4, _BYTE *a5)
{
  LONGLONG v6; // r13
  _QWORD *v8; // r12
  __int64 v9; // r14
  char *v10; // rsi
  char v11; // di
  _DWORD *v12; // rdi
  int v13; // ecx
  __int64 v14; // r12
  unsigned int v15; // esi
  __int64 v16; // rdx
  unsigned int v17; // eax
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  char *v20; // rax
  PVOID v21; // rax
  _QWORD *v22; // rdi
  __int64 v23; // rdx
  char *v24; // rdi
  _OWORD *v25; // rax
  LPCGUID ActivityIdThread; // rax
  __int64 v27; // rcx
  ULONG v28; // edx
  _QWORD *v29; // rdx
  void *v30; // rdx
  __int64 v31; // [rsp+20h] [rbp-78h]
  char v32; // [rsp+40h] [rbp-58h]
  ULONG Index; // [rsp+44h] [rbp-54h] BYREF
  PVOID Entry; // [rsp+48h] [rbp-50h]
  LONGLONG LargeVbn; // [rsp+50h] [rbp-48h] BYREF
  __int64 v36; // [rsp+58h] [rbp-40h]
  __int64 v37; // [rsp+60h] [rbp-38h]
  __int64 v38; // [rsp+A0h] [rbp+8h]

  v38 = (__int64)a1;
  v6 = a3;
  v8 = a1;
  v36 = a1[13];
  v9 = v36;
  v10 = 0LL;
  Entry = 0LL;
  v11 = 0;
  v32 = 0;
  if ( !*(_BYTE *)(v36 + 5521) )
  {
    if ( a2 || a3 )
    {
      if ( (a1[2] & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0ppd_EtwWriteTransfer((__int64)a1, &delnotify_c196, v36, a2, a3);
      }
    }
    else if ( (a1[2] & 0x100000LL) == 0
           && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer((__int64)a1, &delnotify_c206, v36);
    }
    if ( *a4 )
    {
      v12 = (_DWORD *)*((_QWORD *)*a4 + 4);
    }
    else
    {
      if ( !(_DWORD)v6
        || *a5
        || (v20 = (char *)ExAllocateFromLookasideListEx(&NtfsDeallocatedClustersLookasideList),
            v10 = v20,
            (Entry = v20) == 0LL) )
      {
        v11 = 0;
        goto LABEL_58;
      }
      memset(v20, 0, 0x40uLL);
      FsRtlInitializeBaseMcbEx((PBASE_MCB)(v10 + 16), PoolType, 1u);
      v32 = 1;
      v21 = ExAllocateFromLookasideListEx(&NtfsMarkUnusedContextLookasideList);
      *a4 = v21;
      memset(v21, 0, 0x48uLL);
      v22 = *a4;
      v22[4] = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
      memset(*((void **)*a4 + 4), 0, 0x400uLL);
      *((_DWORD *)v10 + 14) |= 1u;
      *((_QWORD *)*a4 + 3) = v10;
      Entry = 0LL;
      v24 = (char *)*a4;
      v25 = (_OWORD *)v8[15];
      if ( v25 )
      {
        *(_OWORD *)(v24 + 56) = *v25;
        *((_QWORD *)v24 + 6) = v24 + 56;
      }
      else
      {
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          *(GUID *)(v24 + 56) = *ActivityIdThread;
          *((_QWORD *)v24 + 6) = v24 + 56;
        }
        else
        {
          *((_QWORD *)v24 + 6) = 0LL;
        }
      }
      *((_QWORD *)*a4 + 2) = v9;
      v12 = (_DWORD *)*((_QWORD *)*a4 + 4);
      *v12 = 1024;
      v12[1] = 1;
      v12[2] = 0x80000000;
      v12[5] = 32;
      if ( (v8[2] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        v31 = *((_QWORD *)*a4 + 3);
        McTemplateU0pppp_EtwWriteTransfer(v31, v23, v9);
      }
    }
    v13 = v12[5];
    v14 = (unsigned int)(v13 + v12[6]);
    v15 = (*v12 - v13) & 0xFFFFFFF0;
    if ( !(_DWORD)v6 )
    {
      goto LABEL_16;
    }
    if ( !a2 )
    {
      v37 = 0xD30039016CLL;
      NtfsAttachCorruptionSimple(v38, 1u, 2050, 0xD30039016CLL, 0);
      NtfsAttachRepairInfoPriv(v38, 0, 0LL, 0xD30039016CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v38, 0xC0000032, 0x39016Cu);
      }
      NtfsRaiseStatusInternal(v38, -1073741774, 0, 0, 3735916LL);
    }
    a1 = a5;
    if ( !*a5 )
    {
      if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*((_QWORD *)*a4 + 3) + 16LL), a2, a2, v6) >= 0 )
      {
        if ( (*(_DWORD *)(v38 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          LODWORD(v31) = v6;
          McTemplateU0pidp_EtwWriteTransfer(*((_QWORD *)*a4 + 3) + 16LL, v16, v9, a2, v31, *((_QWORD *)*a4 + 3) + 16LL);
        }
        *(_QWORD *)((char *)v12 + v14) = a2 << *(_BYTE *)(v9 + 488);
        *(_QWORD *)((char *)v12 + v14 + 8) = v6 << *(_BYTE *)(v9 + 488);
        v12[6] += 16;
        *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL) += v6;
LABEL_16:
        v8 = (_QWORD *)v38;
        goto LABEL_17;
      }
      a1 = a5;
    }
    *(_BYTE *)a1 = 1;
    v8 = (_QWORD *)v38;
    if ( (*(_DWORD *)(v38 + 16) & 0x100000) != 0
      || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) == 0 )
    {
      goto LABEL_18;
    }
    McTemplateU0pp_EtwWriteTransfer((__int64)a1, &delnotify_c427, v9, *((_QWORD *)*a4 + 3) + 16LL);
LABEL_17:
    a1 = a5;
LABEL_18:
    v17 = v12[6];
    if ( v17 >= v15 || (*(_BYTE *)a1 || !(_DWORD)v6) && v17 )
    {
      v18 = (_QWORD *)*((_QWORD *)*a4 + 3);
      v19 = *(_QWORD **)(v9 + 1616);
      if ( *v19 != v9 + 1608 )
      {
        goto LABEL_23;
      }
      *v18 = v9 + 1608;
      v18[1] = v19;
      *v19 = v18;
      *(_QWORD *)(v9 + 1616) = v18;
      *(_QWORD *)(v9 + 312) += *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL);
      *((_QWORD *)*a4 + 5) = *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL);
      Index = 0;
      LargeVbn = 0LL;
      FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(*((_QWORD *)*a4 + 3) + 16LL), &LargeVbn, &LargeVbn, &Index);
      v28 = *(_DWORD *)(v9 + 1512) + Index;
      *(_DWORD *)(v9 + 1512) = v28;
      if ( *(_DWORD *)(v9 + 8964) < v28 )
      {
        *(_DWORD *)(v9 + 8964) = v28;
      }
      if ( (v8[2] & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v27, &delnotify_c510, v9, *a4, v8);
      }
      *v12 = 28;
      v29 = *a4;
      a1 = (_QWORD *)v8[59];
      if ( (_QWORD *)*a1 != v8 + 58 )
      {
LABEL_23:
        __fastfail(3u);
      }
      *v29 = v8 + 58;
      v29[1] = a1;
      *a1 = v29;
      v8[59] = v29;
      *a4 = 0LL;
      v10 = (char *)Entry;
      v11 = v32;
    }
    else
    {
      v10 = (char *)Entry;
      v11 = v32;
    }
    goto LABEL_58;
  }
  a1 = *a4;
  if ( *a4 )
  {
    NtfsFreeMarkUnusedContext(a1);
    *a4 = 0LL;
  }
LABEL_58:
  if ( v10 )
  {
    if ( (v8[2] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer((__int64)a1, &delnotify_c559, v9);
    }
    if ( v11 )
    {
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 16));
    }
    ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v10);
    if ( *a4 )
    {
      v30 = (void *)*((_QWORD *)*a4 + 4);
      if ( v30 )
      {
        ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v30);
      }
    }
    if ( *a4 )
    {
      ExFreeToLookasideListEx(&NtfsMarkUnusedContextLookasideList, *a4);
      *a4 = 0LL;
    }
  }
}
