/*
 * XREFs of ?VidSchiLogAggregatedTelemetry@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 * Callers:
 *     VidSchiScheduleCommandToRun
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U3@U3@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@553333333333333AEBU?$_tlgWrapSz@D@@3@Z
 *     ?GetVSyncStatsNumMonitorPowerTransitions@DXGADAPTER@@QEAAII@Z
 *     ?GetVSyncTimeCounters@DXGADAPTER@@QEAAXIW4VSYNC_TIME_STATS_TYPE@@PEAUVSYNC_TIME_COUNTERS@@@Z
 *     ?VidSchiLogFrontBufferTelemetry@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset
 */

void __fastcall VidSchiLogAggregatedTelemetry(struct _VIDSCH_GLOBAL *a1)
{
  unsigned __int64 v2; // r15
  _DWORD *v3; // rbx
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // esi
  __int64 *v7; // rax
  DXGADAPTER *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // r15
  __int64 v13; // r13
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // r11
  __int64 v22; // r10
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int16 v27[2]; // [rsp+D8h] [rbp-80h] BYREF
  int VSyncStatsNumMonitorPowerTransitions; // [rsp+DCh] [rbp-7Ch] BYREF
  unsigned int v29; // [rsp+E0h] [rbp-78h]
  __int64 v30; // [rsp+E8h] [rbp-70h] BYREF
  unsigned int v31; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-60h] BYREF
  __int64 v33; // [rsp+100h] [rbp-58h]
  __int64 v34; // [rsp+108h] [rbp-50h]
  __int64 v35; // [rsp+110h] [rbp-48h] BYREF
  __int64 v36; // [rsp+118h] [rbp-40h]
  __int64 v37; // [rsp+120h] [rbp-38h]
  unsigned __int64 v38; // [rsp+128h] [rbp-30h]
  __int64 v39; // [rsp+130h] [rbp-28h]
  __int64 v40; // [rsp+138h] [rbp-20h]
  char *v41; // [rsp+140h] [rbp-18h]
  unsigned __int64 v42; // [rsp+148h] [rbp-10h] BYREF
  char *v43; // [rsp+150h] [rbp-8h] BYREF
  __int64 v44; // [rsp+158h] [rbp+0h] BYREF
  __int64 v45; // [rsp+160h] [rbp+8h] BYREF
  __int64 v46; // [rsp+168h] [rbp+10h] BYREF
  __int64 v47; // [rsp+170h] [rbp+18h] BYREF
  __int64 v48; // [rsp+178h] [rbp+20h] BYREF
  __int64 v49; // [rsp+180h] [rbp+28h] BYREF
  __int64 v50; // [rsp+188h] [rbp+30h] BYREF
  __int64 v51; // [rsp+190h] [rbp+38h] BYREF
  __int64 v52; // [rsp+198h] [rbp+40h] BYREF
  __int64 v53; // [rsp+1A0h] [rbp+48h] BYREF
  __int64 v54; // [rsp+1A8h] [rbp+50h] BYREF
  __int64 v55; // [rsp+1B0h] [rbp+58h] BYREF
  __int64 v56; // [rsp+1B8h] [rbp+60h] BYREF
  __int64 v57; // [rsp+1C0h] [rbp+68h] BYREF
  __int64 v58; // [rsp+1C8h] [rbp+70h] BYREF
  char v59[272]; // [rsp+1D8h] [rbp+80h] BYREF

  if ( KeQueryTimeIncrement() * (SharedUserData.TickCountQuad - *((_QWORD *)a1 + 337)) >= 0x19254D3800LL )
  {
    *((_QWORD *)a1 + 337) = SharedUserData.TickCountQuad;
    VidSchiLogFrontBufferTelemetry(a1);
    v38 = 0LL;
    v2 = 0LL;
    memset(v59, 0, 0x104uLL);
    v3 = (_DWORD *)*((_QWORD *)a1 + 45);
    if ( v3 != (_DWORD *)((char *)a1 + 360) )
    {
      do
      {
        if ( !v3[462] )
        {
          v4 = *((_QWORD *)v3 - 8);
          if ( *(_QWORD *)(v4 + 2816) - *(_QWORD *)(v4 + 2824) > v2 )
          {
            v2 = *(_QWORD *)(v4 + 2816) - *(_QWORD *)(v4 + 2824);
            strcpy_s(v59, 0x104uLL, *(const char **)(v4 + 2648));
          }
          *(_QWORD *)(v4 + 2824) = *(_QWORD *)(v4 + 2816);
        }
        v3 = *(_DWORD **)v3;
      }
      while ( v3 != (_DWORD *)((char *)a1 + 360) );
      v38 = v2;
    }
    if ( *((_BYTE *)a1 + 2500) )
    {
      v5 = *((_DWORD *)a1 + 12);
    }
    else
    {
      v5 = 1;
    }
    v29 = v5;
    v6 = 0;
    if ( v5 )
    {
      v7 = (__int64 *)((char *)a1 + 3448);
      v41 = (char *)a1 + 3448;
      do
      {
        v8 = (DXGADAPTER *)*((_QWORD *)a1 + 2);
        v9 = *v7;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        VSyncStatsNumMonitorPowerTransitions = DXGADAPTER::GetVSyncStatsNumMonitorPowerTransitions(v8, v6);
        if ( VSyncStatsNumMonitorPowerTransitions || *(_QWORD *)(v9 + 44352) )
        {
          DXGADAPTER::GetVSyncTimeCounters(*((_QWORD *)a1 + 2), v6, 1, (__int64)&v32);
          DXGADAPTER::GetVSyncTimeCounters(*((_QWORD *)a1 + 2), v6, 2, (__int64)&v35);
          v10 = v32;
          if ( !v32 )
          {
            DXGADAPTER::GetVSyncTimeCounters(*((_QWORD *)a1 + 2), v6, 0, (__int64)&v32);
            v10 = v32;
          }
          v11 = v34;
          v12 = v33;
          v13 = v35;
          v14 = v36;
          v15 = v37;
          if ( *((_BYTE *)a1 + 67) )
          {
            v10 += *(_QWORD *)(v9 + 78696);
            v12 = *(_QWORD *)(v9 + 78704) + v33;
            v11 = *(_QWORD *)(v9 + 78712) + v34;
            v13 = *(_QWORD *)(v9 + 78720) + v35;
            v14 = *(_QWORD *)(v9 + 78728) + v36;
            v15 = *(_QWORD *)(v9 + 78736) + v37;
          }
          v39 = v14;
          v40 = v15;
          v30 = *(_QWORD *)(v9 + 78880);
          if ( (unsigned int)dword_14008C048 > 5 )
          {
            if ( tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL) )
            {
              v21 = v20 - *(_QWORD *)(v9 + 78808);
              v22 = v19 - *(_QWORD *)(v9 + 78800);
              v23 = *(_QWORD *)(v9 + 78936) - *(_QWORD *)(v9 + 78872);
              v42 = v38;
              v43 = v59;
              v49 = v30 - *(_QWORD *)(v9 + 78816);
              v53 = v13 - *(_QWORD *)(v9 + 78792);
              v54 = v11 - *(_QWORD *)(v9 + 78784);
              v55 = v12 - *(_QWORD *)(v9 + 78776);
              v44 = v23;
              v45 = *(_QWORD *)(v9 + 78920) - *(_QWORD *)(v9 + 78856);
              v47 = *(_QWORD *)(v9 + 78904) - *(_QWORD *)(v9 + 78840);
              v48 = *(_QWORD *)(v9 + 78888) - *(_QWORD *)(v9 + 78824);
              v24 = *(_QWORD *)(v9 + 78896) - *(_QWORD *)(v9 + 78832);
              v56 = v10 - *(_QWORD *)(v9 + 78768);
              LODWORD(v30) = *((unsigned __int8 *)a1 + 2500);
              v25 = *((_QWORD *)a1 + 2);
              v46 = v18;
              v50 = v24;
              v51 = v21;
              v52 = v22;
              v31 = v6;
              v26 = *(_QWORD *)(v25 + 412);
              v27[0] = 5;
              v57 = v26;
              v58 = 0x1000000LL;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
                v26,
                byte_14007F941,
                v17,
                v18,
                (__int64)&v58,
                (__int64)v27,
                (__int64)&v57,
                (__int64)&v30,
                (__int64)&v31,
                (__int64)&VSyncStatsNumMonitorPowerTransitions,
                (__int64)&v56,
                (__int64)&v55,
                (__int64)&v54,
                (__int64)&v53,
                (__int64)&v52,
                (__int64)&v51,
                (__int64)&v50,
                (__int64)&v49,
                (__int64)&v48,
                (__int64)&v47,
                (__int64)&v46,
                (__int64)&v45,
                (__int64)&v44,
                (void **)&v43,
                (__int64)&v42);
            }
          }
          *(_QWORD *)(v9 + 78800) = v39;
          v16 = v40;
          *(_QWORD *)(v9 + 78784) = v11;
          *(_QWORD *)(v9 + 78808) = v16;
          *(_QWORD *)(v9 + 78768) = v10;
          *(_QWORD *)(v9 + 78776) = v12;
          *(_QWORD *)(v9 + 78792) = v13;
          *(_OWORD *)(v9 + 78816) = *(_OWORD *)(v9 + 78880);
          *(_OWORD *)(v9 + 78832) = *(_OWORD *)(v9 + 78896);
          *(_OWORD *)(v9 + 78848) = *(_OWORD *)(v9 + 78912);
          *(_OWORD *)(v9 + 78864) = *(_OWORD *)(v9 + 78928);
        }
        ++v6;
        v7 = (__int64 *)(v41 + 8);
        v41 += 8;
      }
      while ( v6 < v29 );
    }
  }
}
