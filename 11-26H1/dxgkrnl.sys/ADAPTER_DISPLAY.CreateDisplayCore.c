/*
 * XREFs of ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??0ADAPTER_DISPLAY@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GADAPTER_DISPLAY@@QEAAPEAXI@Z
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateDisplayCore(struct DXGADAPTER *this, struct ADAPTER_DISPLAY **a2, __int64 a3)
{
  __int64 v5; // rdx
  _BOOL8 v6; // rcx
  bool v7; // zf
  const wchar_t *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  const wchar_t *v13; // r9
  char *v14; // rax
  ADAPTER_DISPLAY *v15; // rax
  struct ADAPTER_DISPLAY *v16; // rdi
  __int64 v17; // rdx
  int v18; // esi
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  _DWORD *v23; // rsi
  __int64 v24; // [rsp+20h] [rbp-68h]
  __int64 v25; // [rsp+28h] [rbp-60h]

  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4505;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 4505LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4506;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"o_ppDisplayCore != NULL", 4506LL, 0LL, 0LL, 0LL, 0LL);
  }
  v5 = *((_QWORD *)this + 77);
  if ( !v5
    || !*((_QWORD *)this + 78)
    || !*((_QWORD *)this + 79)
    || !*((_QWORD *)this + 81)
    || !*((_QWORD *)this + 82) && !DXGADAPTER::DriverSupportSetTimingsFromVidPn(this)
    || !*((_QWORD *)this + 83) && *((int *)this + 779) < 2200
    || !*((_QWORD *)this + 70)
    || !*((_QWORD *)this + 71) )
  {
    if ( *((int *)this + 779) < 1200 && (*((_DWORD *)this + 111) & 0x10) == 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v8 = L"Miniport did not provide required DDIs on adapter 0x%I64x (Status = 0x%I64x).";
      WdLogGlobalForLineNumber = 4634;
      goto LABEL_88;
    }
    if ( v5
      || *((_QWORD *)this + 78)
      || *((_QWORD *)this + 79)
      || *((_QWORD *)this + 80)
      || *((_QWORD *)this + 81)
      || *((_QWORD *)this + 82)
      || *((_QWORD *)this + 83)
      || *((_QWORD *)this + 69)
      || *((_QWORD *)this + 70)
      || *((_QWORD *)this + 71)
      || *((_QWORD *)this + 85)
      || *((_QWORD *)this + 84)
      || *((_QWORD *)this + 99)
      || *((_QWORD *)this + 145)
      || *((_QWORD *)this + 146)
      || *((_QWORD *)this + 147)
      || *((_QWORD *)this + 148) )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v8 = L"Not all the display relevant DDIs on adapter 0x%I64x are NULL (Status = 0x%I64x).";
      WdLogGlobalForLineNumber = 4599;
      goto LABEL_88;
    }
    v23 = (_DWORD *)((char *)this + 1972);
    if ( *((_DWORD *)this + 492) || *v23 )
    {
      WdLogSingleEntry3(2LL, *((unsigned int *)this + 492), (unsigned int)*v23, -1073741735LL);
      v25 = (unsigned int)*v23;
      v24 = *((unsigned int *)this + 492);
      WdLogGlobalForLineNumber = 4609;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Number of VidPn Source 0x%I64x or Target 0x%I64x are not 0 on render only adapter 0x%I64x (Status = 0x%I64x).",
        v24,
        v25,
        -1073741735LL,
        0LL,
        0LL);
      return 3221225561LL;
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this, 0LL, a3) + 24) = this;
    WdLogGlobalForLineNumber = 4620;
LABEL_85:
    *a2 = 0LL;
    return 0LL;
  }
  if ( *((_QWORD *)this + 405) )
  {
    if ( DXGADAPTER::DriverSupportSetTimingsFromVidPn(this) )
    {
      v7 = *((_QWORD *)this + 129) == 0LL;
    }
    else
    {
      v7 = *((_QWORD *)this + 80) == 0LL;
    }
    if ( v7 || !*((_QWORD *)this + 85) || !*((_QWORD *)this + 69) && *((int *)this + 779) < 1200 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v8 = L"Not all the display relevant DDIs for full WDDM on adapter 0x%I64x are implemented 0x%I64x).";
      WdLogGlobalForLineNumber = 4537;
LABEL_88:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, (__int64)this, -1073741735LL, 0LL, 0LL, 0LL);
      return 3221225561LL;
    }
  }
  else
  {
    if ( !*((_QWORD *)this + 104) )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v8 = L"Not all the display only relevant DDIs on adapter 0x%I64x are implemented (Status = 0x%I64x).";
      WdLogGlobalForLineNumber = 4552;
      goto LABEL_88;
    }
    v6 = *((_QWORD *)this + 85) == 0LL;
    if ( v6 != (*((_QWORD *)this + 87) == 0LL) )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v8 = L"Either both GetScanLine & ControlInterrupts must be implemented or neither, on adapter 0x%I64x are implemente"
            "d (Status = 0x%I64x).";
      WdLogGlobalForLineNumber = 4564;
      goto LABEL_88;
    }
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v6, v5, a3) + 24) = this;
  WdLogGlobalForLineNumber = 4571;
  if ( *((int *)this + 779) >= 1200 && !*((_DWORD *)this + 492) && !*((_DWORD *)this + 493) )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, v9, v11) + 24) = this;
    WdLogGlobalForLineNumber = 4648;
    goto LABEL_85;
  }
  if ( (unsigned int)(*((_DWORD *)this + 492) - 1) > 0xF )
  {
    WdLogSingleEntry2(2LL, (__int64)this, *((unsigned int *)this + 492));
    v12 = *((unsigned int *)this + 492);
    v13 = L"Adapter 0x%I64x: Incorrect number of outputs 0x%I64x";
    WdLogGlobalForLineNumber = 4658;
    goto LABEL_60;
  }
  if ( !*((_DWORD *)this + 493) )
  {
    WdLogSingleEntry2(2LL, (__int64)this, 0LL);
    v12 = *((unsigned int *)this + 493);
    v13 = L"Adapter 0x%I64x: Incorrect number of targets 0x%I64x";
    WdLogGlobalForLineNumber = 4666;
LABEL_60:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, (__int64)this, v12, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( *((_BYTE *)this + 3128) && *((int *)this + 712) >= 4608 && (!*((_BYTE *)this + 3048) || !*((_BYTE *)this + 3049)) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4679;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports WDDM version 1.2 but does not implement all mandatory WDDM 1.2 display features.",
      4679LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( !*((_QWORD *)this + 84) )
  {
    *((_QWORD *)this + 84) = W32kStub_UserRemoveWindowedSwapChain;
  }
  if ( !*((_QWORD *)this + 99) )
  {
    *((_QWORD *)this + 99) = ADAPTER_DISPLAY::DefaultDdiSetDisplayPrivateDriverFormat;
  }
  if ( !*((_QWORD *)this + 136) )
  {
    *((_QWORD *)this + 136) = W32kStub_GreSfmOpenTokenEvent;
  }
  if ( !*((_QWORD *)this + 146) )
  {
    *((_QWORD *)this + 146) = W32kStub_GreSfmOpenTokenEvent;
  }
  if ( !*((_QWORD *)this + 147) )
  {
    *((_QWORD *)this + 147) = W32kStub_GreSfmOpenTokenEvent;
  }
  if ( !*((_QWORD *)this + 148) )
  {
    *((_QWORD *)this + 148) = W32kStub_GreSfmOpenTokenEvent;
  }
  v14 = (char *)operator new(0x410uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v14 && (v15 = ADAPTER_DISPLAY::ADAPTER_DISPLAY(v14, this), (v16 = v15) != 0LL) )
  {
    v18 = ADAPTER_DISPLAY::Initialize(v15);
    if ( v18 >= 0 )
    {
      WdLogSingleEntry2(4LL, (__int64)v16, (__int64)this);
      WdLogGlobalForLineNumber = 4741;
      *a2 = v16;
    }
    else
    {
      ADAPTER_DISPLAY::Destroy((ADAPTER_DISPLAY **)v16, v17, v19);
      ADAPTER_DISPLAY::`scalar deleting destructor'(v16, v20, v21);
    }
    return (unsigned int)v18;
  }
  else
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 4725;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating ADAPTER_DISPLAY class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
