/*
 * XREFs of ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 * Callers:
 *     ?ReportAdapterPowerOnEvent@RAPID_HPD_MANAGER_2@@QEAAEU_LUID@@@Z
 *     ?ReportMonitorPowerEvent@RAPID_HPD_MANAGER_2@@QEAAE_N0@Z
 *     DxgkReportMonitorPowerOnIfNotStale
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U1@U2@U2@U1@U2@U2@U2@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByRef@$0BA@@@4434434444344@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U1@U2@U2@U1@U2@U2@U2@U2@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByRef@$0BA@@@44344344443444@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?ArmReEnableTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?CancelEnableDesktopRecalcTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 *     ?CheckForTriggerPeriodTimeout@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@@Z
 *     ?GetCurrentInterruptTime@RAPID_HPD_MANAGER_2@@AEAA?AT_LARGE_INTEGER@@XZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?StartNewChain@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@W4RAPID_HPD_TRIGGER@@@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall RAPID_HPD_MANAGER_2::ReportTriggerEventInternal(
        __int64 a1,
        ULONG a2,
        const struct _LUID *a3,
        char *a4,
        unsigned int *a5)
{
  int v9; // esi
  struct DXGADAPTER *v10; // rdi
  char v11; // di
  struct DXGADAPTER *v13; // rdi
  _DWORD *v14; // r13
  __int64 v15; // r9
  __int64 QuadPart; // rbx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // ecx
  unsigned __int8 v24; // r12
  int v25; // r10d
  int v26; // ecx
  __int64 v27; // rdx
  bool v28; // zf
  union _LARGE_INTEGER v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 HighPart; // [rsp+20h] [rbp-120h]
  __int64 LowPart; // [rsp+28h] [rbp-118h]
  ULONG v34; // [rsp+C0h] [rbp-80h] BYREF
  BOOL v35; // [rsp+C4h] [rbp-7Ch] BYREF
  int v36; // [rsp+C8h] [rbp-78h] BYREF
  int v37; // [rsp+CCh] [rbp-74h] BYREF
  int v38; // [rsp+D0h] [rbp-70h] BYREF
  int v39; // [rsp+D4h] [rbp-6Ch] BYREF
  int v40; // [rsp+D8h] [rbp-68h] BYREF
  int v41; // [rsp+DCh] [rbp-64h] BYREF
  int v42; // [rsp+E0h] [rbp-60h] BYREF
  int v43; // [rsp+E4h] [rbp-5Ch] BYREF
  int v44; // [rsp+E8h] [rbp-58h] BYREF
  int v45; // [rsp+ECh] [rbp-54h]
  union _LARGE_INTEGER v46; // [rsp+F0h] [rbp-50h] BYREF
  struct DXGADAPTER *v47; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v48; // [rsp+100h] [rbp-40h] BYREF
  __int64 v49; // [rsp+108h] [rbp-38h] BYREF
  __int64 v50; // [rsp+110h] [rbp-30h] BYREF
  union _LARGE_INTEGER v51; // [rsp+118h] [rbp-28h] BYREF
  struct DXGADAPTER *v52[2]; // [rsp+120h] [rbp-20h] BYREF
  unsigned __int64 *v53[12]; // [rsp+130h] [rbp-10h] BYREF
  int v54; // [rsp+1A8h] [rbp+68h] BYREF

  RAPID_HPD_MANAGER_2::GetCurrentInterruptTime((RAPID_HPD_MANAGER_2 *)a1, (ULONG64 *)&v46.QuadPart);
  v9 = 0;
  if ( a2 - 1 <= 1 )
  {
    v11 = *a4;
  }
  else
  {
    if ( a2 != 3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 172;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"false", 172LL, 0LL, 0LL, 0LL, 0LL);
      return 0;
    }
    v52[0] = 0LL;
    DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v52, a3);
    v10 = v52[0];
    if ( v52[0] )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v53, v52[0], 1);
      v11 = *(_QWORD *)((char *)v10 + 4940) != 0LL;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v53);
    }
    else
    {
      v11 = 1;
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 165;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"false", 165LL, 0LL, 0LL, 0LL, 0LL);
      WdLogSingleEntry2(2LL, (unsigned int)a3->HighPart, a3->LowPart);
      LowPart = a3->LowPart;
      HighPart = (unsigned int)a3->HighPart;
      WdLogGlobalForLineNumber = 166;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create adapter reference, LUID: 0x%lx%lx",
        HighPart,
        LowPart,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER_REFERENCE::Assign(v52, 0LL);
  }
  if ( v11 )
  {
    return 0;
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v53,
    (struct DXGPUSHLOCKFAST *)a1);
  *(_DWORD *)(a1 + 56) = a2;
  v13 = 0LL;
  if ( a3 )
  {
    v13 = (struct DXGADAPTER *)*a3;
  }
  v14 = a5;
  if ( a5 )
  {
    v15 = *a5;
  }
  else
  {
    v15 = 0LL;
  }
  QuadPart = v46.QuadPart;
  v45 = v15;
  if ( (unsigned int)dword_1401685F0 > 5 )
  {
    v34 = *(_DWORD *)(a1 + 92);
    v35 = *(_DWORD *)(a1 + 264) != 0;
    v47 = *(struct DXGADAPTER **)(a1 + 104);
    v17 = *(_QWORD *)(a1 + 48);
    v36 = *(_DWORD *)(a1 + 96);
    v37 = *(_DWORD *)(a1 + 80);
    v38 = *(_DWORD *)(a1 + 76);
    v18 = (unsigned __int128)((v46.QuadPart - v17) * (__int128)0x346DC5D63886594BLL) >> 64;
    v48 = v17;
    v19 = *(_QWORD *)(a1 + 64);
    v20 = v46.QuadPart - v19;
    v49 = v19;
    v51 = v46;
    v40 = *(_DWORD *)(a1 + 56);
    v39 = ((unsigned __int64)v18 >> 63) + (v18 >> 11);
    v44 = v15;
    v21 = (__int64)((unsigned __int128)((v46.QuadPart - v19) * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
    v46.LowPart = a2;
    v52[0] = v13;
    v42 = *(_DWORD *)(a1 + 72);
    v43 = *(_DWORD *)(a1 + 40);
    v50 = a1 + 24;
    v41 = ((unsigned __int64)((unsigned __int128)((QuadPart - v19) * (__int128)0x346DC5D63886594BLL) >> 64) >> 63) + v21;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v20,
      byte_14014807A,
      v19,
      v15,
      (__int64)v52,
      (__int64)&v46,
      (__int64)&v44,
      (__int64)&v51,
      &v50,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v49,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v48,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v47,
      (__int64)&v35,
      (__int64)&v34);
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      if ( (!v14 || *(_DWORD *)(a1 + 92) == *v14) && (unsigned int)(*(_DWORD *)(a1 + 40) - 2) <= 1 )
      {
        *(_QWORD *)(a1 + 104) = QuadPart;
        RAPID_HPD_MANAGER_2::ArmReEnableTimer((RAPID_HPD_MANAGER_2 *)a1);
      }
      goto LABEL_38;
    }
    v25 = 3;
    if ( a2 == 3 )
    {
      v26 = *(_DWORD *)(a1 + 40);
      if ( v26 )
      {
        if ( v26 != 1 )
        {
          goto LABEL_38;
        }
        RAPID_HPD_MANAGER_2::CheckForTriggerPeriodTimeout((union _LARGE_INTEGER *)a1, (union _LARGE_INTEGER)QuadPart);
        if ( *(_DWORD *)(a1 + 40) )
        {
          goto LABEL_38;
        }
      }
      else
      {
        v27 = QuadPart;
      }
      RAPID_HPD_MANAGER_2::StartNewChain(a1, v27, v25);
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 333;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"false", 333LL, 0LL, 0LL, 0LL, 0LL);
    }
LABEL_38:
    v24 = 0;
    goto LABEL_39;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 92));
  v22 = *(_DWORD *)(a1 + 40);
  if ( v22 )
  {
    v23 = v22 - 1;
    if ( v23 )
    {
      if ( v23 == 2 )
      {
        RAPID_HPD_MANAGER_2::CancelEnableDesktopRecalcTimer((RAPID_HPD_MANAGER_2 *)a1);
        *(_DWORD *)(a1 + 40) = 2;
      }
      goto LABEL_38;
    }
  }
  else
  {
    RAPID_HPD_MANAGER_2::StartNewChain(a1, QuadPart, 1);
  }
  *(_DWORD *)(a1 + 40) = 2;
  v24 = 1;
LABEL_39:
  if ( (unsigned int)dword_1401685F0 > 5 )
  {
    v54 = v24;
    v28 = *(_DWORD *)(a1 + 264) == 0;
    v46.LowPart = *(_DWORD *)(a1 + 92);
    LOBYTE(v9) = !v28;
    v52[0] = *(struct DXGADAPTER **)(a1 + 104);
    v29 = *(union _LARGE_INTEGER *)(a1 + 48);
    v43 = *(_DWORD *)(a1 + 96);
    v42 = *(_DWORD *)(a1 + 80);
    v41 = *(_DWORD *)(a1 + 76);
    v30 = (unsigned __int128)((QuadPart - v29.QuadPart) * (__int128)0x346DC5D63886594BLL) >> 64;
    v51 = v29;
    v31 = *(_QWORD *)(a1 + 64);
    v44 = v9;
    v50 = v31;
    v39 = *(_DWORD *)(a1 + 56);
    v40 = ((unsigned __int64)v30 >> 63) + (v30 >> 11);
    v48 = QuadPart;
    v34 = a2;
    v47 = v13;
    v37 = *(_DWORD *)(a1 + 72);
    v36 = *(_DWORD *)(a1 + 40);
    v49 = a1 + 24;
    v35 = v45;
    v38 = ((int)QuadPart - (int)v31) / 10000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&v47,
      byte_140147D72,
      v31,
      0x346DC5D63886594BLL,
      (__int64)&v47,
      (__int64)&v34,
      (__int64)&v35,
      (__int64)&v48,
      &v49,
      (__int64)&v36,
      (__int64)&v37,
      (__int64)&v50,
      (__int64)&v38,
      (__int64)&v39,
      (__int64)&v51,
      (__int64)&v40,
      (__int64)&v41,
      (__int64)&v42,
      (__int64)&v43,
      (__int64)v52,
      (__int64)&v44,
      (__int64)&v46,
      (__int64)&v54);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v53);
  return v24;
}
