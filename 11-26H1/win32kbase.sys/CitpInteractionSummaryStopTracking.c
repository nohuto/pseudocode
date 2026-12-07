/*
 * XREFs of ?CitpInteractionSummaryStopTracking@@YAXPEAU_CIT_INTERACTION_SUMMARY@@I@Z
 * Callers:
 *     ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U2@U1@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U4@U?$_tlgWrapperByVal@$01@@U_tlgWrapperBinary@@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U5@U2@U5@U4@U4@U4@U4@U4@U5@U5@U4@U5@U5@U5@U5@U4@U4@U3@U4@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@433AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@66666AEBU?$_tlgWrapperByVal@$01@@AEBU_tlgWrapperBinary@@77777777777777777747666667767777665655@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U4@U?$_tlgWrapperByVal@$07@@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$01@@U_tlgWrapperBinary@@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U3@U6@U2@U2@U2@U2@U2@U6@U6@U2@U6@U6@U6@U6@U2@U2@U5@U2@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@55AEBU?$_tlgWrapperByRef@$0BA@@@6AEBU?$_tlgWrapperByVal@$07@@444444AEBU?$_tlgWrapperByVal@$01@@AEBU_tlgWrapperBinary@@88888888888888888858444448848888447477@Z
 *     ?CitpAudioStatSnapDelta@@YAXPEAU_CIT_AUDIO_STATS@@@Z
 *     ?OnlyCompositionMetrics@@YAHPEBU_CIT_INTERACTION_SUMMARY@@U_CIT_INPUT_TIMES@@@Z
 *     _tlgKeywordOn
 *     UserUnsafeIsProcessDwm
 */

void __fastcall CitpInteractionSummaryStopTracking(struct _CIT_INTERACTION_SUMMARY *a1, __int64 a2, __int64 a3)
{
  int v4; // r14d
  __int64 v5; // rcx
  struct _CIT_INTERACTION_SUMMARY **v6; // rax
  _DWORD *v7; // r12
  _DWORD *v8; // r13
  const WCHAR **v9; // r11
  __int64 v10; // rdi
  struct _CIT_AUDIO_STATS *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _DWORD *v15; // r15
  __int64 UserSessionState; // rax
  int v17; // r10d
  __int64 v18; // rdi
  int v19; // r14d
  const WCHAR *v20; // r11
  __int64 v21; // r9
  bool v22; // zf
  __int64 v23; // xmm0_8
  int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rsi
  const WCHAR *v28; // rax
  __int128 v29; // xmm0
  __int64 v30; // xmm1_8
  __int16 v31; // ax
  __int64 v32; // rcx
  __int64 v33; // r9
  const WCHAR *v34; // r10
  const WCHAR *v35; // r11
  int v36; // eax
  char v37[2]; // [rsp+1F0h] [rbp-80h] BYREF
  __int16 v38; // [rsp+1F2h] [rbp-7Eh] BYREF
  __int16 v39; // [rsp+1F4h] [rbp-7Ch] BYREF
  __int16 v40; // [rsp+1F6h] [rbp-7Ah] BYREF
  __int16 v41; // [rsp+1F8h] [rbp-78h] BYREF
  __int16 v42; // [rsp+1FAh] [rbp-76h] BYREF
  __int16 v43; // [rsp+1FCh] [rbp-74h] BYREF
  __int16 v44; // [rsp+1FEh] [rbp-72h] BYREF
  __int16 v45; // [rsp+200h] [rbp-70h] BYREF
  __int16 v46; // [rsp+202h] [rbp-6Eh] BYREF
  __int16 v47; // [rsp+204h] [rbp-6Ch] BYREF
  __int16 v48; // [rsp+206h] [rbp-6Ah] BYREF
  __int16 v49; // [rsp+208h] [rbp-68h] BYREF
  __int16 v50; // [rsp+20Ah] [rbp-66h] BYREF
  __int16 v51; // [rsp+20Ch] [rbp-64h] BYREF
  __int16 v52; // [rsp+20Eh] [rbp-62h] BYREF
  __int16 v53; // [rsp+210h] [rbp-60h] BYREF
  __int16 v54; // [rsp+212h] [rbp-5Eh] BYREF
  __int16 v55; // [rsp+214h] [rbp-5Ch] BYREF
  __int16 v56; // [rsp+216h] [rbp-5Ah] BYREF
  __int16 v57; // [rsp+218h] [rbp-58h] BYREF
  __int16 v58; // [rsp+21Ah] [rbp-56h] BYREF
  __int16 v59; // [rsp+21Ch] [rbp-54h] BYREF
  __int16 v60; // [rsp+21Eh] [rbp-52h] BYREF
  __int16 v61; // [rsp+220h] [rbp-50h] BYREF
  __int16 v62; // [rsp+222h] [rbp-4Eh] BYREF
  _WORD v63[2]; // [rsp+224h] [rbp-4Ch] BYREF
  int v64; // [rsp+228h] [rbp-48h] BYREF
  int v65; // [rsp+22Ch] [rbp-44h] BYREF
  int v66; // [rsp+230h] [rbp-40h] BYREF
  int v67; // [rsp+234h] [rbp-3Ch] BYREF
  int v68; // [rsp+238h] [rbp-38h] BYREF
  int v69; // [rsp+23Ch] [rbp-34h] BYREF
  int v70; // [rsp+240h] [rbp-30h] BYREF
  int v71; // [rsp+244h] [rbp-2Ch] BYREF
  int v72; // [rsp+248h] [rbp-28h] BYREF
  int v73; // [rsp+24Ch] [rbp-24h] BYREF
  int v74; // [rsp+250h] [rbp-20h] BYREF
  int v75; // [rsp+254h] [rbp-1Ch] BYREF
  int v76; // [rsp+258h] [rbp-18h] BYREF
  int v77; // [rsp+25Ch] [rbp-14h] BYREF
  int v78; // [rsp+260h] [rbp-10h] BYREF
  const WCHAR *v79; // [rsp+268h] [rbp-8h] BYREF
  const WCHAR *v80; // [rsp+270h] [rbp+0h] BYREF
  int v81; // [rsp+278h] [rbp+8h] BYREF
  int v82; // [rsp+27Ch] [rbp+Ch] BYREF
  __int64 v83; // [rsp+280h] [rbp+10h] BYREF
  __int64 v84; // [rsp+288h] [rbp+18h] BYREF
  __int64 v85; // [rsp+290h] [rbp+20h] BYREF
  __int64 v86; // [rsp+298h] [rbp+28h] BYREF
  __int64 v87; // [rsp+2A0h] [rbp+30h] BYREF
  const WCHAR *v88; // [rsp+2A8h] [rbp+38h] BYREF
  __int128 v89; // [rsp+2B0h] [rbp+40h] BYREF
  __int64 v90; // [rsp+2C0h] [rbp+50h]
  int v91; // [rsp+2C8h] [rbp+58h]
  __int16 v92; // [rsp+2CCh] [rbp+5Ch]
  const WCHAR *v93[2]; // [rsp+2D0h] [rbp+60h] BYREF
  __int64 v94[8]; // [rsp+2E0h] [rbp+70h] BYREF
  int v95; // [rsp+330h] [rbp+C0h] BYREF
  __int64 v96; // [rsp+340h] [rbp+D0h] BYREF
  char v97; // [rsp+348h] [rbp+D8h] BYREF

  v4 = a2;
  v5 = *(_QWORD *)a1;
  if ( *(struct _CIT_INTERACTION_SUMMARY **)(v5 + 8) != a1
    || (v6 = (struct _CIT_INTERACTION_SUMMARY **)*((_QWORD *)a1 + 1), *v6 != a1) )
  {
    __fastfail(3u);
  }
  *v6 = (struct _CIT_INTERACTION_SUMMARY *)v5;
  v7 = (_DWORD *)((char *)a1 + 116);
  *(_QWORD *)(v5 + 8) = v6;
  v8 = (_DWORD *)((char *)a1 + 124);
  *((_QWORD *)a1 + 1) = a1;
  v9 = v93;
  *(_QWORD *)a1 = a1;
  v10 = 2LL;
  v93[0] = (const WCHAR *)((char *)a1 + 116);
  v93[1] = (const WCHAR *)((char *)a1 + 124);
  do
  {
    v11 = (struct _CIT_AUDIO_STATS *)*v9;
    if ( *((_BYTE *)*v9 + 3) )
    {
      CitpAudioStatSnapDelta(v11);
    }
    ++v9;
    --v10;
  }
  while ( v10 );
  v15 = *(_DWORD **)(W32GetUserSessionState(v11, a2, a3) + 20080);
  if ( (v15[3] & 0x10) == 0
    || *((_WORD *)a1 + 57) != 4
    || *((_WORD *)a1 + 54)
    && *((_WORD *)a1 + 55)
    && ((*((_BYTE *)a1 + 100) & 1) != 0
     || !(unsigned int)UserUnsafeIsProcessDwm(**(_QWORD **)(*((_QWORD *)a1 + 3) + 8LL), v12, v14)) )
  {
    if ( (v15[3] & 0x20) == 0
      || (v26 = *((unsigned __int16 *)a1 + 57), (v26 & 8) == 0)
      || (v26 & 0xFFFFFFF3) != 0
      || (v13 = 3LL, *((_WORD *)a1 + 53) >= 3u)
      || *((_WORD *)a1 + 54) && *((_WORD *)a1 + 55) )
    {
      UserSessionState = W32GetUserSessionState(v13, v12, v14);
      v17 = v4 - *((_DWORD *)a1 + 23);
      v95 = v17;
      v18 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 20080) + 32LL);
      v19 = v4 - *(_DWORD *)(v18 + 288);
      v20 = (const WCHAR *)(*(_QWORD *)(v18 + 256) + 1LL);
      v21 = *(_QWORD *)(v18 + 280);
      *(_QWORD *)(v18 + 256) = v20;
      v22 = (*((_BYTE *)a1 + 100) & 1) == 0;
      v96 = (__int64)v20;
      if ( v22 )
      {
        v23 = *((_QWORD *)a1 + 6);
        v91 = *((_DWORD *)a1 + 14);
        v92 = *((_WORD *)a1 + 30);
        v90 = v23;
        if ( (*((_WORD *)a1 + 16)
           || (*v8 & 0xFFFFFF) != 0
           || (*v7 & 0xFFFFFF) != 0
           || *((_WORD *)a1 + 53)
           || *((_WORD *)a1 + 52)
           || !*((_WORD *)a1 + 55) && !*((_WORD *)a1 + 56) && !*((_WORD *)a1 + 54))
          && (unsigned int)dword_1402AC000 > 5
          && (qword_1402AC010 & 0x800000000800LL) != 0
          && (qword_1402AC018 & 0x800000000800LL) == qword_1402AC018 )
        {
          v87 = *((_QWORD *)a1 + 2);
          v24 = *v8 & 0xFFFFFF;
          v93[0] = (const WCHAR *)0x2000000;
          v77 = v24;
          v25 = *v7 & 0xFFFFFF;
          v88 = v20;
          v76 = v25;
          v63[0] = *((_WORD *)a1 + 53);
          v62 = *((_WORD *)a1 + 56);
          v61 = *((_WORD *)a1 + 55);
          v60 = *((_WORD *)a1 + 54);
          v75 = *((_DWORD *)a1 + 24);
          v59 = *((_WORD *)a1 + 28);
          v58 = *((_WORD *)a1 + 52);
          v74 = *(_DWORD *)(v18 + 292);
          v73 = v15[3];
          v72 = v15[5];
          v71 = v15[4];
          v70 = v15[2];
          v57 = *((_WORD *)a1 + 35);
          LOBYTE(v95) = *((_BYTE *)a1 + 72);
          v56 = *((_WORD *)a1 + 34);
          v55 = *((_WORD *)a1 + 33);
          v54 = *((_WORD *)a1 + 32);
          v53 = *((_WORD *)a1 + 31);
          v52 = *((_WORD *)a1 + 22);
          v51 = *((_WORD *)a1 + 30);
          v50 = *((_WORD *)a1 + 29) + v51;
          v49 = *((_WORD *)a1 + 27);
          v48 = *((_WORD *)a1 + 26);
          v47 = *((_WORD *)a1 + 25) + v48;
          v46 = *((_WORD *)a1 + 24);
          v45 = *((_WORD *)a1 + 23) + v46;
          v44 = *((_WORD *)a1 + 21);
          v43 = *((_WORD *)a1 + 20);
          v42 = *((_WORD *)a1 + 19);
          v41 = *((_WORD *)a1 + 18);
          v40 = *((_WORD *)a1 + 17);
          v39 = *((_WORD *)a1 + 16);
          *(_QWORD *)&v89 = *((_QWORD *)a1 + 20);
          WORD4(v89) = *((_WORD *)a1 + 84);
          v38 = *((_WORD *)a1 + 70);
          v78 = v17;
          v69 = *((_DWORD *)a1 + 38);
          v64 = *((_DWORD *)a1 + 36);
          v68 = *((unsigned __int16 *)a1 + 51);
          v67 = *((_DWORD *)a1 + 33);
          v66 = *((_DWORD *)a1 + 34);
          v65 = v19;
          v86 = v21;
          v85 = (__int64)a1 + 76;
          v84 = (__int64)a1 + 76;
          LOBYTE(v96) = 1;
          v97 = 1;
          v83 = (__int64)a1 + 76;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            0LL,
            byte_14028FB2C,
            0xFFFFFFLL,
            v21,
            &v83,
            (__int64)&v97,
            (__int64)&v96,
            &v84,
            &v85,
            (__int64)&v86,
            (__int64)&v65,
            (__int64)&v66,
            (__int64)&v67,
            (__int64)&v68,
            (__int64)&v64,
            (__int64)&v69,
            (__int64)&v38,
            (__int64 *)&v89,
            (__int64)&v39,
            (__int64)&v40,
            (__int64)&v41,
            (__int64)&v42,
            (__int64)&v43,
            (__int64)&v44,
            (__int64)&v45,
            (__int64)&v46,
            (__int64)&v47,
            (__int64)&v48,
            (__int64)&v49,
            (__int64)&v50,
            (__int64)&v51,
            (__int64)&v52,
            (__int64)&v53,
            (__int64)&v54,
            (__int64)&v55,
            (__int64)&v56,
            (__int64)&v95,
            (__int64)&v57,
            (__int64)&v70,
            (__int64)&v71,
            (__int64)&v72,
            (__int64)&v73,
            (__int64)&v74,
            (__int64)&v58,
            (__int64)&v59,
            (__int64)&v75,
            (__int64)&v60,
            (__int64)&v61,
            (__int64)&v62,
            (__int64)v63,
            (__int64)&v76,
            (__int64)&v77,
            (__int64)&v87,
            (__int64)&v78,
            (__int64)&v88,
            (__int64)v93);
        }
      }
      else
      {
        v27 = *((_QWORD *)a1 + 3);
        v80 = &word_14026C588;
        v79 = &word_14026C588;
        if ( *(_QWORD *)(v27 + 40) )
        {
          v28 = *(const WCHAR **)(v27 + 48);
          if ( *(_DWORD *)(v27 + 72) == 1 )
          {
            v80 = *(const WCHAR **)(v27 + 40);
            if ( v28 )
            {
              v79 = v28;
            }
          }
        }
        v29 = *((_OWORD *)a1 + 2);
        v91 = *((_DWORD *)a1 + 14);
        v30 = *((_QWORD *)a1 + 6);
        v31 = *((_WORD *)a1 + 30);
        v89 = v29;
        v92 = v31;
        v90 = v30;
        if ( !(unsigned int)OnlyCompositionMetrics((__int64)a1, &v89)
          && (unsigned int)dword_1402AC000 > 5
          && tlgKeywordOn((__int64)&dword_1402AC000, 0x800000000800LL) )
        {
          v83 = v96;
          v82 = v95;
          v84 = *((_QWORD *)a1 + 2);
          v36 = *v8 & 0xFFFFFF;
          v94[0] = 0x2000000LL;
          v81 = v36;
          v65 = *v7 & 0xFFFFFF;
          v38 = *((_WORD *)a1 + 53);
          v39 = *((_WORD *)a1 + 56);
          v40 = *((_WORD *)a1 + 55);
          v41 = *((_WORD *)a1 + 54);
          v66 = *((_DWORD *)a1 + 24);
          v42 = *((_WORD *)a1 + 28);
          v43 = *((_WORD *)a1 + 52);
          v67 = *(_DWORD *)(v18 + 292);
          v68 = v15[3];
          v64 = v15[5];
          v69 = v15[4];
          v70 = v15[2];
          v44 = *((_WORD *)a1 + 35);
          LOBYTE(v95) = *((_BYTE *)a1 + 72);
          v45 = *((_WORD *)a1 + 34);
          v46 = *((_WORD *)a1 + 33);
          v47 = *((_WORD *)a1 + 32);
          v48 = *((_WORD *)a1 + 31);
          v49 = *((_WORD *)a1 + 22);
          v50 = *((_WORD *)a1 + 30);
          v51 = *((_WORD *)a1 + 29) + v50;
          v52 = *((_WORD *)a1 + 27);
          v53 = *((_WORD *)a1 + 26);
          v54 = *((_WORD *)a1 + 25) + v53;
          v55 = *((_WORD *)a1 + 24);
          v56 = *((_WORD *)a1 + 23) + v55;
          v57 = *((_WORD *)a1 + 21);
          v58 = *((_WORD *)a1 + 20);
          v59 = *((_WORD *)a1 + 19);
          v60 = *((_WORD *)a1 + 18);
          v61 = *((_WORD *)a1 + 17);
          v62 = *((_WORD *)a1 + 16);
          *(_QWORD *)&v89 = *((_QWORD *)a1 + 20);
          WORD4(v89) = *((_WORD *)a1 + 84);
          v63[0] = *((_WORD *)a1 + 70);
          v71 = *((_DWORD *)a1 + 38);
          v72 = *((_DWORD *)a1 + 36);
          v73 = *((unsigned __int16 *)a1 + 51);
          v74 = *((_DWORD *)a1 + 33);
          v75 = *((_DWORD *)a1 + 34);
          v86 = (__int64)a1 + 76;
          v87 = (__int64)a1 + 76;
          v77 = *(_DWORD *)(v27 + 64);
          v78 = *(_DWORD *)(v27 + 68);
          v76 = v19;
          v85 = v33;
          LOBYTE(v96) = 1;
          v97 = 1;
          v37[0] = 1;
          v88 = v35;
          v93[0] = v34;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v32,
            byte_14028FF8E,
            0xFFFFFFLL,
            v33,
            v93,
            &v80,
            &v79,
            &v88,
            (__int64)&v78,
            (__int64)&v77,
            (__int64)v37,
            (__int64)&v97,
            (__int64)&v96,
            &v87,
            &v86,
            (__int64)&v85,
            (__int64)&v76,
            (__int64)&v75,
            (__int64)&v74,
            (__int64)&v73,
            (__int64)&v72,
            (__int64)&v71,
            (__int64)v63,
            (__int64 *)&v89,
            (__int64)&v62,
            (__int64)&v61,
            (__int64)&v60,
            (__int64)&v59,
            (__int64)&v58,
            (__int64)&v57,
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
            (__int64)&v95,
            (__int64)&v44,
            (__int64)&v70,
            (__int64)&v69,
            (__int64)&v64,
            (__int64)&v68,
            (__int64)&v67,
            (__int64)&v43,
            (__int64)&v42,
            (__int64)&v66,
            (__int64)&v41,
            (__int64)&v40,
            (__int64)&v39,
            (__int64)&v38,
            (__int64)&v65,
            (__int64)&v81,
            (__int64)&v84,
            (__int64)&v82,
            (__int64)&v83,
            (__int64)v94);
        }
      }
    }
  }
}
