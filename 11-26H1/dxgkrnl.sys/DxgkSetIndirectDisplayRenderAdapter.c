/*
 * XREFs of DxgkSetIndirectDisplayRenderAdapter
 * Callers:
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     DxgkSetIndirectDisplayRenderAdapterByHandle
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DisconnectFromDisplayAdapters@ADAPTER_RENDER@@QEAAXPEAVDXGADAPTER@@_N@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 *     _DXGKCALLONEXIT__lambda_bdd5eb6bd098a88d3a3ed5497a156e27____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_bdd5eb6bd098a88d3a3ed5497a156e27_::_lambda_bdd5eb6bd098a88d3a3ed5497a156e27_
 *     DXGKCALLONEXIT__lambda_bdd5eb6bd098a88d3a3ed5497a156e27___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSetIndirectDisplayRenderAdapter(struct DXGADAPTER *a1, struct _LUID *a2, _BYTE *a3)
{
  _QWORD *v6; // rax
  __int128 v7; // xmm1
  struct _LUID *v8; // rdx
  bool v9; // zf
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 *v12; // rsi
  __int64 v13; // rsi
  __int64 *v14; // r15
  __int64 v15; // r15
  __int64 HighPart; // [rsp+20h] [rbp-E0h]
  __int64 LowPart; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  DXGADAPTER *v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v22; // [rsp+80h] [rbp-80h] BYREF
  __int128 v23[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-50h]
  struct _GUID v25; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v26[48]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v27[12]; // [rsp+100h] [rbp+0h] BYREF
  char v28; // [rsp+170h] [rbp+70h] BYREF
  int IndirectDisplayPairedAdapter; // [rsp+180h] [rbp+80h] BYREF
  __int64 v30; // [rsp+188h] [rbp+88h] BYREF

  IndirectDisplayPairedAdapter = 0;
  v30 = 0LL;
  v22 = 0LL;
  v28 = 0;
  v25 = 0LL;
  if ( a3 )
  {
    *a3 = 0;
  }
  v6 = lambda_bdd5eb6bd098a88d3a3ed5497a156e27_::_lambda_bdd5eb6bd098a88d3a3ed5497a156e27_(
         v27,
         (__int64)a2,
         (__int64)&IndirectDisplayPairedAdapter,
         (__int64)&v30,
         (__int64)&v22,
         (__int64)&v28);
  v7 = *((_OWORD *)v6 + 1);
  v23[0] = *(_OWORD *)v6;
  v24 = v6[4];
  v23[1] = v7;
  DXGKCALLONEXIT__lambda_bdd5eb6bd098a88d3a3ed5497a156e27_((__int64)v26, v23);
  v30 = *(_QWORD *)((char *)a1 + 412);
  v19[0] = 0LL;
  DXGADAPTER::IsAdapterSessionized(a1, v8, 0LL, v19);
  v9 = (*((_DWORD *)a1 + 111) & 0x100) == 0;
  v22 = v19[0];
  if ( v9 )
  {
    WdLogSingleEntry2(2LL, (__int64)a1, -1073741811LL);
    WdLogGlobalForLineNumber = 12397;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.",
      (__int64)a1,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v10 = -1073741585;
    IndirectDisplayPairedAdapter = -1073741585;
LABEL_35:
    DXGKCALLONEXIT__lambda_bdd5eb6bd098a88d3a3ed5497a156e27____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v26);
    return v10;
  }
  v11 = 0LL;
  v19[0] = 0LL;
  if ( a2->HighPart || a2->LowPart )
  {
    DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v19, a2);
    v11 = v19[0];
    if ( !v19[0] )
    {
      WdLogSingleEntry3(2LL, a2->HighPart, a2->LowPart, -1073741811LL);
      LowPart = a2->LowPart;
      HighPart = a2->HighPart;
      WdLogGlobalForLineNumber = 12414;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid Render Adapter LUID (0x%I64x, 0x%I64x) specified, returning 0x%I64x",
        HighPart,
        LowPart,
        -1073741811LL,
        0LL,
        0LL);
      v10 = -1073741584;
      IndirectDisplayPairedAdapter = -1073741584;
LABEL_34:
      DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v19, 0LL);
      goto LABEL_35;
    }
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (struct DXGFASTMUTEX *const)(*((_QWORD *)a1 + 404) + 152LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
  v20[0] = 0LL;
  IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(a1, 0, v20);
  if ( IndirectDisplayPairedAdapter < 0 )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 12452;
  }
  if ( v20[0] == (DXGADAPTER *)v11 )
  {
    WdLogSingleEntry2(4LL, a2->HighPart, a2->LowPart);
    WdLogGlobalForLineNumber = 12459;
    IndirectDisplayPairedAdapter = 0;
    DXGADAPTER_REFERENCE::Assign(v20, 0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
    DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v19, 0LL);
    v10 = 0;
    goto LABEL_35;
  }
  v12 = (__int64 *)((char *)v20[0] + 3240);
  if ( !v20[0] )
  {
    v12 = (__int64 *)(v11 + 3240);
  }
  v13 = *v12;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 24), 0);
  *(_QWORD *)(v13 + 32) = KeGetCurrentThread();
  if ( v20[0] )
  {
    v14 = (__int64 *)((char *)v20[0] + 3240);
  }
  else
  {
    v14 = (__int64 *)(v11 + 3240);
  }
  v15 = *v14;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v15 + 48), 0);
  *(_QWORD *)(v15 + 56) = KeGetCurrentThread();
  if ( v11 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v23,
      (struct DXGADAPTER *)v11,
      1);
    if ( !*(_QWORD *)(v11 + 3240) || (*(_DWORD *)(v11 + 3088) & 8) != 0 )
    {
      v10 = -1073741584;
      WdLogSingleEntry2(2LL, v11, -1073741584LL);
      WdLogGlobalForLineNumber = 12494;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified adapter 0x%I64x is not a capable adapter, returning 0x%I64x",
        v11,
        -1073741584LL,
        0LL,
        0LL,
        0LL);
      IndirectDisplayPairedAdapter = -1073741584;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
      *(_QWORD *)(v15 + 56) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 48), 0);
      KeLeaveCriticalRegion();
      *(_QWORD *)(v13 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 24), 0);
      KeLeaveCriticalRegion();
      DXGADAPTER_REFERENCE::Assign(v20, 0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
      goto LABEL_34;
    }
    if ( *(_DWORD *)(v11 + 200) != 1 || *(_BYTE *)(v11 + 3129) )
    {
      WdLogSingleEntry2(3LL, v11, -1073741130LL);
      WdLogGlobalForLineNumber = 12502;
      IndirectDisplayPairedAdapter = -1073741130;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
      *(_QWORD *)(v15 + 56) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 48), 0);
      KeLeaveCriticalRegion();
      *(_QWORD *)(v13 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 24), 0);
      KeLeaveCriticalRegion();
      DXGADAPTER_REFERENCE::Assign(v20, 0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
      DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v19, 0LL);
      v10 = -1073741130;
      goto LABEL_35;
    }
    v25 = *(struct _GUID *)(v11 + 316);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23, a1, 1);
  if ( *((_DWORD *)a1 + 50) != 1 || *((_BYTE *)a1 + 3129) )
  {
    WdLogSingleEntry2(3LL, (__int64)a1, -1073741130LL);
    WdLogGlobalForLineNumber = 12519;
    IndirectDisplayPairedAdapter = -1073741130;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
    *(_QWORD *)(v15 + 56) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 48), 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v13 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 24), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(v20, 0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
    DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v19, 0LL);
    DXGKCALLONEXIT__lambda_bdd5eb6bd098a88d3a3ed5497a156e27____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v26);
    return 3221226166LL;
  }
  else
  {
    if ( v20[0] )
    {
      ADAPTER_RENDER::DisconnectFromDisplayAdapters(*((ADAPTER_RENDER **)v20[0] + 405), a1, *((_DWORD *)a1 + 50));
    }
    ADAPTER_DISPLAY::SetPairedRenderAdapter(*((ADAPTER_DISPLAY **)a1 + 404), (struct DXGADAPTER *)v11, &v25);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
    v28 = 1;
    if ( a3 )
    {
      *a3 = 1;
    }
    IndirectDisplayPairedAdapter = 0;
    *(_QWORD *)(v15 + 56) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 48), 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v13 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 24), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(v20, 0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
    DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v19, 0LL);
    DXGKCALLONEXIT__lambda_bdd5eb6bd098a88d3a3ed5497a156e27____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v26);
    return 0LL;
  }
}
