/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180078BE4
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180077820 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x1800E7A40 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x180151534 (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801F9E48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NX.c)
 *     ??$ProgressAggregratorTelemetry_UpdateTarget@AEAIAEAM@ProgressAggregratorTelemetry@@SAXAEAIAEAM@Z @ 0x18024415C (--$ProgressAggregratorTelemetry_UpdateTarget@AEAIAEAM@ProgressAggregratorTelemetry@@SAXAEAIAEAM@.c)
 *     ??$ProgressAggregratorTelemetry_StopTarget@AEAI@ProgressAggregratorTelemetry@@SAXAEAI@Z @ 0x180245450 (--$ProgressAggregratorTelemetry_StopTarget@AEAI@ProgressAggregratorTelemetry@@SAXAEAI@Z.c)
 *     ?ProgressAggregratorTelemetry_DelayProgressStart@ProgressAggregratorTelemetry@@SAXXZ @ 0x180245D40 (-ProgressAggregratorTelemetry_DelayProgressStart@ProgressAggregratorTelemetry@@SAXXZ.c)
 *     floorf @ 0x1802ABA9C (floorf.c)
 */

void __fastcall CBrowserProgressAggregator::_UpdateTarget(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // esi
  int v7; // ebp
  DWORD TickCount; // r15d
  int i; // r14d
  struct _DSA *v10; // rcx
  int v11; // eax
  int v12; // r14d
  int v13; // ebp
  struct _DSA *v14; // rcx
  int v15; // eax
  _DWORD *ItemPtr; // rdi
  char IsEnabled; // al
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  _DWORD *v21; // rax
  int v22; // eax
  float v23; // xmm0_4
  HWND v24; // rcx
  float v25; // xmm2_4
  int v26; // ecx
  float v27; // xmm1_4
  int v28; // edx
  float v29; // xmm3_4
  float v30; // xmm1_4
  float v31; // xmm0_4
  HWND v32; // rcx
  _DWORD *v33; // rax
  struct PROGRESS_DATA *v34; // rdi
  CBrowserProgressAggregator *v35; // rcx

  if ( *(_DWORD *)(a1 + 96) )
  {
LABEL_15:
    v19 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a1 + 152) = 0LL;
    *a2 = v19;
    v20 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = 0LL;
    *a3 = v20;
    v21 = *(_DWORD **)(a1 + 120);
    if ( v21 && *v21 && !*(_DWORD *)(a1 + 96) )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
        ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateTarget<unsigned int &,float &>(
          a1 + 112,
          a1 + 128);
      v22 = MulDiv(10000, 99, 100);
      v23 = floorf((float)v22 * *(float *)(a1 + 128));
      v24 = *(HWND *)(a1 + 104);
      if ( v24 )
        PostMessageW(v24, *(_DWORD *)(a1 + 112), (int)v23, 10000LL);
    }
    else
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
        ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_StopTarget<unsigned int &>(a1 + 112);
      v32 = *(HWND *)(a1 + 104);
      if ( v32 )
        PostMessageW(v32, *(_DWORD *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL, 10000LL);
      v33 = *(_DWORD **)(a1 + 120);
      if ( !v33 || !*v33 )
        CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)(a1 + 8));
    }
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 88) )
    {
      v6 = 0;
      v7 = 0;
      TickCount = GetTickCount();
      for ( i = 0; ; ++i )
      {
        v10 = *(struct _DSA **)(a1 + 120);
        if ( v10 )
          v11 = *(_DWORD *)v10;
        else
          v11 = 0;
        if ( i >= v11 )
        {
          v12 = 0;
          v13 = v7 - v6;
          while ( 1 )
          {
            v14 = *(struct _DSA **)(a1 + 120);
            if ( v14 )
              v15 = *(_DWORD *)v14;
            else
              v15 = 0;
            if ( v12 >= v15 )
              goto LABEL_15;
            ItemPtr = DSA_GetItemPtr(v14, v12);
            IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl);
            v18 = TickCount - ItemPtr[12];
            if ( IsEnabled )
            {
              if ( v18 < 0x5DC && ItemPtr[7] != 3 )
                goto LABEL_14;
            }
            else if ( v18 < 0x5DC )
            {
              goto LABEL_14;
            }
            v25 = 0.0;
            if ( ItemPtr[9] )
              v25 = (float)(int)ItemPtr[8] / (float)(int)ItemPtr[9];
            v26 = ItemPtr[6];
            v27 = 0.0;
            v28 = ItemPtr[5];
            if ( v26 )
              v27 = (float)v28 / (float)v26;
            if ( v27 > v25 )
            {
              v29 = 0.0;
              v30 = (float)(v27 - v25) * (float)v26;
              if ( v30 > 0.0 )
              {
                v31 = (float)(v28 + v13) - (float)((float)v26 * v25);
                if ( v31 > 0.0 && v31 >= v30 )
                  v29 = v30 / v31;
              }
              *(float *)(a1 + 128) = 1.0 - (float)((float)(1.0 - *(float *)(a1 + 128)) * (float)(1.0 - v29));
            }
            ItemPtr[9] = ItemPtr[6];
            ItemPtr[8] = ItemPtr[5];
LABEL_14:
            ++v12;
          }
        }
        v34 = (struct PROGRESS_DATA *)DSA_GetItemPtr(v10, i);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
        {
          if ( *((_DWORD *)v34 + 7) == 3 )
            break;
        }
        if ( TickCount - *((_DWORD *)v34 + 12) >= 0x5DC )
        {
          v7 += *((_DWORD *)v34 + 6);
          v6 += *((_DWORD *)v34 + 5);
          if ( *((_DWORD *)v34 + 7) == 1 )
            goto LABEL_51;
        }
LABEL_39:
        ;
      }
      v7 += *((_DWORD *)v34 + 6);
      v6 += *((_DWORD *)v34 + 5);
LABEL_51:
      CBrowserProgressAggregator::_IncrementOnTimer(v35, v34);
      goto LABEL_39;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
      ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_DelayProgressStart();
  }
}
