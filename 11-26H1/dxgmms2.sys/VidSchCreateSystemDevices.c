/*
 * XREFs of VidSchCreateSystemDevices
 * Callers:
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     VidSchiCreateContextInternal
 *     VidSchiCreateDeviceInternal
 *     VidSchiGetSoftwareOnlyNodeForDriverEngine
 *     VidSchiSchedulerNodeToDriverEngine
 */

__int64 __fastcall VidSchCreateSystemDevices(struct _VIDSCH_GLOBAL *a1)
{
  __int64 *v1; // r14
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _VIDSCH_DEVICE **v6; // r12
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  int SoftwareOnlyNodeForDriverEngine; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int i; // edi
  __int64 v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int j; // esi
  struct _VIDSCH_DEVICE *v28; // rcx
  __int64 v29; // r14
  __int64 v30; // r15
  int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // r8
  const wchar_t *v34; // r9
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v40; // [rsp+20h] [rbp-60h]
  __int64 v41; // [rsp+20h] [rbp-60h]
  __int64 v42; // [rsp+28h] [rbp-58h]
  __int128 v43; // [rsp+50h] [rbp-30h] BYREF
  __int128 v44; // [rsp+60h] [rbp-20h]
  int v45; // [rsp+70h] [rbp-10h]

  v1 = (__int64 *)((char *)a1 + 264);
  v43 = 0LL;
  LODWORD(v43) = 1;
  *(_QWORD *)&v44 = 0LL;
  v3 = VidSchiCreateDeviceInternal((KSPIN_LOCK *)a1, &v43, 0LL, (__int64 *)a1 + 33);
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(1LL, *((_QWORD *)a1 + 2));
    v4 = *((_QWORD *)a1 + 2);
    WdLogGlobalForLineNumber = 1149;
    DxgkLogInternalTriageEvent(
      v4,
      0x40000LL,
      v5,
      (__int64)L"Creating system device failed. Adapter:0x%I64x",
      v4,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v3;
  }
  v6 = (struct _VIDSCH_DEVICE **)((char *)a1 + 320);
  v43 = 0LL;
  LODWORD(v43) = 17;
  *(_QWORD *)&v44 = 0LL;
  v3 = VidSchiCreateDeviceInternal((KSPIN_LOCK *)a1, &v43, 0LL, (__int64 *)a1 + 40);
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(1LL, *((_QWORD *)a1 + 2));
    v40 = *((_QWORD *)a1 + 2);
    WdLogGlobalForLineNumber = 1160;
    DxgkLogInternalTriageEvent(v7, 0x40000LL, v8, (__int64)L"Creating paging device failed", v40, 0LL, 0LL, 0LL);
    return (unsigned int)v3;
  }
  v45 = 0;
  v43 = 0LL;
  HIDWORD(v43) = 7;
  LODWORD(v43) = 268;
  v9 = *((_DWORD *)a1 + 12) * *((_DWORD *)a1 + 40);
  v44 = 0LL;
  HIDWORD(v44) = 2 * v9;
  SoftwareOnlyNodeForDriverEngine = VidSchiGetSoftwareOnlyNodeForDriverEngine((__int64)a1, 0);
  v11 = *v1;
  DWORD1(v43) = SoftwareOnlyNodeForDriverEngine;
  v12 = VidSchiCreateContextInternal(v11, &v43, 0LL);
  *((_QWORD *)a1 + 34) = v12;
  if ( !v12 )
  {
    WdLogSingleEntry1(1LL, *((_QWORD *)a1 + 2));
    v41 = *((_QWORD *)a1 + 2);
    WdLogGlobalForLineNumber = 1189;
    DxgkLogInternalTriageEvent(
      v13,
      0x40000LL,
      v14,
      (__int64)L"GlobalRealtimeSchedulingContext creation failed. Adapter:0x%I64x",
      v41,
      0LL,
      0LL,
      0LL);
    return (unsigned int)-1073741823;
  }
  for ( i = 0; i < *((_DWORD *)a1 + 23); ++i )
  {
    v16 = *((_QWORD *)a1 + 87);
    v17 = *((_DWORD *)a1 + 192);
    v18 = v16 + 8LL * i;
    if ( i >= v17 )
    {
      v18 = *((_QWORD *)a1 + 87);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v18 + 12LL) & 2) == 0 )
    {
      v19 = v16 + 8LL * i;
      if ( i >= v17 )
      {
        v19 = *((_QWORD *)a1 + 87);
      }
      if ( (*(_DWORD *)(*(_QWORD *)v19 + 12LL) & 0x40) == 0 )
      {
        v45 = 0;
        HIDWORD(v43) = 7;
        DWORD1(v43) = i;
        LODWORD(v43) = 20;
        v44 = 0LL;
        v20 = VidSchiSchedulerNodeToDriverEngine((__int64)a1, i);
        v21 = *v1;
        DWORD2(v43) = v20;
        v22 = VidSchiCreateContextInternal(v21, &v43, 0LL);
        v23 = *((_QWORD *)a1 + 87) + 8LL * i;
        if ( i >= *((_DWORD *)a1 + 192) )
        {
          v23 = *((_QWORD *)a1 + 87);
        }
        *(_QWORD *)(*(_QWORD *)v23 + 32LL) = v22;
        v24 = *((_QWORD *)a1 + 87) + 8LL * i;
        if ( i >= *((_DWORD *)a1 + 192) )
        {
          v24 = *((_QWORD *)a1 + 87);
        }
        if ( !*(_QWORD *)(*(_QWORD *)v24 + 32LL) )
        {
          WdLogSingleEntry2(1LL, i, *((_QWORD *)a1 + 2));
          v42 = *((_QWORD *)a1 + 2);
          WdLogGlobalForLineNumber = 1224;
          DxgkLogInternalTriageEvent(
            v25,
            0x40000LL,
            v26,
            (__int64)L"NodeDefaultContext %I64d creation failed. Adapter:0x%I64x",
            i,
            v42,
            0LL,
            0LL);
          return (unsigned int)-1073741823;
        }
      }
    }
    RtlSetBitEx((PRTL_BITMAP_EX)((char *)a1 + 552), i);
  }
  for ( j = 0; j < *((_DWORD *)a1 + 21); ++j )
  {
    v28 = *v6;
    v29 = 352LL * j;
    v30 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 3104LL);
    v31 = *((unsigned __int8 *)a1 + j + 96) + *(unsigned __int16 *)(v29 + v30 + 2);
    v45 = 0;
    DWORD1(v43) = v31;
    LODWORD(v43) = 29;
    v44 = 0LL;
    *((_QWORD *)&v43 + 1) = j | 0x700000000LL;
    if ( *((_BYTE *)a1 + 63) )
    {
      LODWORD(v43) = 2077;
      *(_QWORD *)(*((_QWORD *)a1 + 42) + 8LL * j) = VidSchiCreateHwContextInternal(
                                                      v28,
                                                      (struct _VIDSCH_CONTEXT_DATA *)&v43,
                                                      0LL);
      if ( !*(_QWORD *)(*((_QWORD *)a1 + 42) + 8LL * j) )
      {
        WdLogSingleEntry2(1LL, j, *((_QWORD *)a1 + 2));
        v34 = L"Paging HW context %I64d creation failed. Adapter:0x%I64x";
        WdLogGlobalForLineNumber = 1273;
LABEL_35:
        DxgkLogInternalTriageEvent(v32, 0x40000LL, v33, (__int64)v34, j, *((_QWORD *)a1 + 2), 0LL, 0LL);
        return (unsigned int)-1073741823;
      }
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)a1 + 41) + 8LL * j) = VidSchiCreateContextInternal((__int64)v28, &v43, 0LL);
      v35 = *(_QWORD *)(*((_QWORD *)a1 + 41) + 8LL * j);
      if ( !v35 )
      {
        WdLogSingleEntry2(1LL, j, *((_QWORD *)a1 + 2));
        v34 = L"Paging context %I64d creation failed. Adapter:0x%I64x";
        WdLogGlobalForLineNumber = 1288;
        goto LABEL_35;
      }
      *(_BYTE *)(v35 + 649) = 1;
      if ( (*(_BYTE *)(v29 + v30 + 16) & 0xC) == 0xC )
      {
        v36 = *((unsigned __int8 *)a1 + j + 96);
        LODWORD(v43) = v43 | 0x200;
        v37 = (__int64)*v6;
        DWORD1(v43) = *(_DWORD *)(v29 + v30 + 20) + v36;
        *(_QWORD *)(*((_QWORD *)a1 + 44) + 8LL * j) = VidSchiCreateContextInternal(v37, &v43, 0LL);
        v38 = *(_QWORD *)(*((_QWORD *)a1 + 44) + 8LL * j);
        if ( !v38 )
        {
          WdLogSingleEntry2(1LL, j, *((_QWORD *)a1 + 2));
          v34 = L"VPR paging context %I64d creation failed. Adapter:0x%I64x";
          WdLogGlobalForLineNumber = 1308;
          goto LABEL_35;
        }
        *(_BYTE *)(v38 + 649) = 1;
      }
    }
  }
  return 0LL;
}
