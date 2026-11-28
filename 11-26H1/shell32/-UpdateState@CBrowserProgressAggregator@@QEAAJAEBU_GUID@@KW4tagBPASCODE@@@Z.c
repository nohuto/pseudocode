/*
 * XREFs of ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180070EE0
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180070E40 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??$ProgressAggregratorTelemetry_UpdateState@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@AEAW43@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@3@Z @ 0x1800714D4 (--$ProgressAggregratorTelemetry_UpdateState@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAW4.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x180071750 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x1800717BC (--$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progres.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801F9E48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NX.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateState(__int64 a1, _QWORD *a2, int a3, int a4)
{
  int i; // edi
  struct _DSA *v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  bool v12; // zf
  HWND v13; // rcx
  _QWORD *ItemPtr; // rax
  __int64 v16; // rcx
  _DWORD *v17; // rdi
  int v18; // ebp
  int v19; // [rsp+30h] [rbp-68h] BYREF
  int v20; // [rsp+38h] [rbp-60h] BYREF
  __int64 v21; // [rsp+40h] [rbp-58h] BYREF
  int v22; // [rsp+48h] [rbp-50h] BYREF

  v22 = a3;
  v20 = a4;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  for ( i = 0; ; ++i )
  {
    v9 = *(struct _DSA **)(a1 + 120);
    if ( v9 )
      v10 = *(_DWORD *)v9;
    else
      v10 = 0;
    if ( i >= v10 )
      goto LABEL_5;
    ItemPtr = DSA_GetItemPtr(v9, i);
    v16 = *a2 - *ItemPtr;
    if ( *a2 == *ItemPtr )
      v16 = a2[1] - ItemPtr[1];
    if ( !v16 && a3 == *((_DWORD *)ItemPtr + 4) )
      break;
  }
  if ( i == -1 )
  {
LABEL_5:
    v21 = a1;
    v11 = -2147024809;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_NotFound<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      a2,
      &v22,
      &v21);
    goto LABEL_17;
  }
  v17 = DSA_GetItemPtr(*(HDSA *)(a1 + 120), i);
  v18 = v17[7];
  v19 = v18;
  v17[7] = a4;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
  {
    if ( v18 == 3 )
      goto LABEL_9;
    if ( a4 == 3 )
    {
      if ( v18 != 1 )
      {
        ++*(_DWORD *)(a1 + 84);
        v17[11] = GetTickCount();
        v17[10] = v17[5];
      }
      if ( *(_DWORD *)(a1 + 92) )
      {
        KillTimer(*(HWND *)(a1 + 72), 2uLL);
        *(_QWORD *)(a1 + 88) = 0LL;
      }
      goto LABEL_14;
    }
    if ( v18 == 1 )
    {
LABEL_9:
      v12 = ((a4 - 1) & 0xFFFFFFFD) == 0;
      goto LABEL_10;
    }
  }
  else if ( v18 == 1 )
  {
    v12 = a4 == 1;
LABEL_10:
    if ( !v12 )
      --*(_DWORD *)(a1 + 84);
    goto LABEL_12;
  }
  if ( a4 != 1 )
  {
LABEL_12:
    if ( a4 == 2 )
      v17[5] = v17[6];
    goto LABEL_14;
  }
  ++*(_DWORD *)(a1 + 84);
  v17[11] = GetTickCount();
  v17[10] = v17[5];
LABEL_14:
  CBrowserProgressAggregator::_StartOrStopTimer((CBrowserProgressAggregator *)a1);
  v13 = *(HWND *)(a1 + 72);
  if ( v13 )
    PostMessageW(v13, 0x8000u, 0LL, 0LL);
  v21 = a1;
  ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateState<_GUID const &,unsigned long &,CBrowserProgressAggregator *,enum tagBPASCODE &,enum tagBPASCODE &>(
    (_DWORD)a2,
    (unsigned int)&v22,
    (unsigned int)&v21,
    (unsigned int)&v20,
    (__int64)&v19);
  v11 = 0;
LABEL_17:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v11;
}
