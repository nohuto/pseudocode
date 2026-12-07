/*
 * XREFs of PpmEventTraceHeteroSets
 * Callers:
 *     PopInitializeHeteroProcessors
 *     PpmEventTraceControlCallback
 *     PpmParkEvaluateRestriction
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KiQueryRestrictionAffinity
 *     memset_0
 */

BOOLEAN __fastcall PpmEventTraceHeteroSets(int a1)
{
  BOOLEAN result; // al
  const EVENT_DESCRIPTOR *v2; // rsi
  unsigned int v3; // ecx
  int v4; // r8d
  __int64 v5; // rbx
  int i; // r9d
  unsigned int v7; // r13d
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // ebx
  unsigned int v12; // r12d
  int j; // r10d
  int v14; // r11d
  int v15; // r15d
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r9
  int v22; // r13d
  int v23; // eax
  __int64 v24; // r14
  int v25; // ebx
  int k; // ecx
  __int64 v27; // rax
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v30; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+4Ch] [rbp-B4h] BYREF
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v34; // [rsp+58h] [rbp-A8h]
  int v35; // [rsp+5Ch] [rbp-A4h]
  __int64 v36; // [rsp+60h] [rbp-A0h]
  int v37; // [rsp+68h] [rbp-98h]
  __int16 v38; // [rsp+6Ch] [rbp-94h]
  __int64 v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  unsigned int *v45; // [rsp+B0h] [rbp-50h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  int *v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  int *v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  int *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  char *v53; // [rsp+F0h] [rbp-10h]
  __int64 v54; // [rsp+F8h] [rbp-8h]
  char *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  _QWORD *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  _QWORD *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  _QWORD *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  _QWORD *v63; // [rsp+140h] [rbp+40h]
  __int64 v64; // [rsp+148h] [rbp+48h]
  int *v65; // [rsp+150h] [rbp+50h]
  __int64 v66; // [rsp+158h] [rbp+58h]
  _QWORD v67[14]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v68[14]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v69[14]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v70[14]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v71; // [rsp+320h] [rbp+220h] BYREF
  int v72; // [rsp+328h] [rbp+228h]
  __int16 v73; // [rsp+32Ch] [rbp+22Ch]
  __int64 v74; // [rsp+330h] [rbp+230h] BYREF
  int v75; // [rsp+338h] [rbp+238h]
  __int16 v76; // [rsp+33Ch] [rbp+23Ch]

  v35 = a1;
  result = a1;
  v32 = 0;
  v31 = 0;
  v29 = 0;
  v2 = (const EVENT_DESCRIPTOR *)PPM_ETW_MULTI_CORE_HETERO_SET_RUNDOWN;
  v28 = 0;
  if ( a1 )
  {
    v2 = &PPM_ETW_MULTI_CORE_HETERO_SET_UPDATE;
  }
  v33 = 0;
  v30 = 0;
  if ( PpmEtwRegistered )
  {
    v34 = *(_DWORD *)(PpmHeteroCapability + 4);
    result = EtwEventEnabled(PpmEtwHandle, v2);
    if ( result )
    {
      result = KeNumberNodes;
      v31 = 0;
      if ( KeNumberNodes )
      {
        v3 = 0;
        do
        {
          v4 = 0;
          v5 = KeNodeBlock[v3];
          v36 = 0LL;
          v37 = 0;
          v38 = 0;
          v71 = KiMultiCoreHeteroLowerArchThreshold;
          v72 = dword_140FC21F0;
          v73 = word_140FC21F4;
          v74 = KiMultiCoreHeteroUpperArchThreshold;
          v75 = dword_140FC2200;
          v76 = word_140FC2204;
          v41 = v5;
          do
          {
            for ( i = 0; i < 2; ++i )
            {
              *((_BYTE *)&v36 + (unsigned int)(2 * v4 + i)) = KiDynamicHeteroCpuPolicy[2 * v4 + i];
            }
            ++v4;
          }
          while ( v4 < 7 );
          v7 = v34;
          v8 = 0;
          while ( v8 < *(_DWORD *)(v5 + 48) )
          {
            v9 = v8++;
            v10 = *(_QWORD *)(*(_QWORD *)(v5 + 32) + 8 * v9);
            v40 = v10;
            v30 = 0;
            if ( v7 )
            {
              v11 = 0;
              v39 = v10 + 136;
              do
              {
                memset_0(v69, 0, sizeof(v69));
                memset_0(v67, 0, sizeof(v67));
                memset_0(v68, 0, sizeof(v68));
                memset_0(v70, 0, sizeof(v70));
                v12 = 0;
                KiQueryRestrictionAffinity(v10, v11, (__int64)v70);
                for ( j = 0; j < 7; ++j )
                {
                  v14 = 0;
                  v15 = 2 * j;
                  do
                  {
                    v16 = v12;
                    v17 = *(_QWORD *)(v10 + 192);
                    v18 = *(_QWORD *)(v17 + 24LL * (v11 + *(unsigned __int8 *)(v10 + 185) * (v15 + v14)) + 16);
                    v19 = *(_QWORD *)(v17 + 24LL * (v11 + *(unsigned __int8 *)(v10 + 185) * (v15 + v14)) + 8);
                    v20 = *(_QWORD *)(v17 + 24LL * (v11 + *(unsigned __int8 *)(v10 + 185) * (v15 + v14)));
                    v21 = v18 & v19;
                    v69[v12] = v18;
                    v68[v12++] = v21;
                    v67[v16] = v21 & v20;
                    ++v14;
                  }
                  while ( v14 < 2 );
                }
                v22 = v35;
                v23 = 0;
                v24 = v39;
                v25 = 0;
                v28 = 0;
                do
                {
                  v29 = 0;
                  for ( k = 0; k < 2; v29 = k )
                  {
                    v27 = (unsigned int)(k + 2 * v23);
                    *(_QWORD *)&UserData.Size = 4LL;
                    v32 = *((unsigned __int8 *)&v36 + v27);
                    v43 = v24;
                    UserData.Ptr = (ULONGLONG)&v31;
                    v45 = &v30;
                    v47 = &v28;
                    v49 = &v29;
                    v51 = &v32;
                    v44 = 2LL;
                    v53 = (char *)&v71 + (unsigned int)v27;
                    v46 = 4LL;
                    v55 = (char *)&v74 + (unsigned int)v27;
                    v48 = 1LL;
                    v50 = 1LL;
                    v52 = 1LL;
                    v54 = 1LL;
                    v57 = &v67[v25];
                    v56 = 1LL;
                    v59 = &v68[v25];
                    v58 = 8LL;
                    v61 = &v69[v25];
                    v60 = 8LL;
                    v63 = &v70[v25];
                    v65 = &v33;
                    v62 = 8LL;
                    v64 = 8LL;
                    v33 = v22;
                    v66 = 4LL;
                    EtwWriteEx(PpmEtwHandle, v2, 0LL, 0, 0LL, 0LL, 0xDu, &UserData);
                    v23 = v28;
                    k = v29 + 1;
                    ++v25;
                  }
                  v23 = v28 + 1;
                  v28 = v23;
                }
                while ( v23 < 7 );
                v7 = v34;
                v11 = v30 + 1;
                v10 = v40;
                v30 = v11;
              }
              while ( v11 < v34 );
              v5 = v41;
            }
          }
          result = KeNumberNodes;
          v3 = v31 + 1;
          v31 = v3;
        }
        while ( v3 < (unsigned __int16)KeNumberNodes );
      }
    }
  }
  return result;
}
