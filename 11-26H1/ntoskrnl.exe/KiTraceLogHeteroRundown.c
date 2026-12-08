/*
 * XREFs of KiTraceLogHeteroRundown
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KiTraceLogControlCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwWriteEx
 */

__int64 __fastcall KiTraceLogHeteroRundown(__int64 a1)
{
  __int64 result; // rax
  int v3; // edx
  unsigned int v4; // ebx
  __int64 v5; // r12
  unsigned int v6; // edi
  int v7; // esi
  __int64 v8; // r15
  int v9; // eax
  int v10; // r14d
  int v11; // esi
  __int64 v12; // r8
  bool v13; // cc
  const CHAR *v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r10
  __int64 v18; // r11
  __int64 v19; // r9
  char v20; // [rsp+40h] [rbp-C0h] BYREF
  char v21; // [rsp+41h] [rbp-BFh] BYREF
  int v22; // [rsp+44h] [rbp-BCh]
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+4Ch] [rbp-B4h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  BOOL v27; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v28; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h]
  unsigned int v32; // [rsp+74h] [rbp-8Ch]
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+88h] [rbp-78h] BYREF
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v38[2]; // [rsp+A8h] [rbp-58h]
  _QWORD v39[5]; // [rsp+B8h] [rbp-48h]
  _QWORD v40[8]; // [rsp+E0h] [rbp-20h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+120h] [rbp+20h] BYREF
  __int16 *v42; // [rsp+130h] [rbp+30h]
  int v43; // [rsp+138h] [rbp+38h]
  int v44; // [rsp+13Ch] [rbp+3Ch]
  unsigned int *v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]
  char v47[16]; // [rsp+150h] [rbp+50h] BYREF
  char v48[16]; // [rsp+160h] [rbp+60h] BYREF
  char v49[16]; // [rsp+170h] [rbp+70h] BYREF
  unsigned int *v50; // [rsp+180h] [rbp+80h]
  __int64 v51; // [rsp+188h] [rbp+88h]
  char *v52; // [rsp+190h] [rbp+90h]
  __int64 v53; // [rsp+198h] [rbp+98h]
  char *v54; // [rsp+1A0h] [rbp+A0h]
  __int64 v55; // [rsp+1A8h] [rbp+A8h]
  __int64 *v56; // [rsp+1B0h] [rbp+B0h]
  __int64 v57; // [rsp+1B8h] [rbp+B8h]
  __int64 *v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]
  __int64 *v60; // [rsp+1D0h] [rbp+D0h]
  __int64 v61; // [rsp+1D8h] [rbp+D8h]
  char v62[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v63; // [rsp+200h] [rbp+100h]
  __int64 v64; // [rsp+208h] [rbp+108h]
  int *v65; // [rsp+210h] [rbp+110h]
  __int64 v66; // [rsp+218h] [rbp+118h]
  int *v67; // [rsp+220h] [rbp+120h]
  __int64 v68; // [rsp+228h] [rbp+128h]
  int *v69; // [rsp+230h] [rbp+130h]
  __int64 v70; // [rsp+238h] [rbp+138h]
  BOOL *v71; // [rsp+240h] [rbp+140h]
  __int64 v72; // [rsp+248h] [rbp+148h]

  result = (unsigned int)KeHeteroSystem;
  if ( KeHeteroSystem )
  {
    if ( *(_DWORD *)a1 > 5u )
    {
      v23 = KeHeteroSystem;
      v63 = &v23;
      v24 = KeHeteroSystemVirtual;
      v65 = &v24;
      v25 = KeHeteroSystemQos;
      v67 = &v25;
      v26 = KiEfficiencyClassSystem;
      v69 = &v26;
      v64 = 4LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 4LL;
      v27 = PpmHeteroMultiCoreClassesEnabled != 0;
      v71 = &v27;
      tlgWriteTransfer_EtwWriteTransfer(
        a1,
        (unsigned __int8 *)byte_14004A9C5,
        0LL,
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v62);
    }
    v39[0] = "KHeteroCpuPolicyAll";
    v39[1] = "KHeteroCpuPolicyLarge";
    v39[2] = "KHeteroCpuPolicyLargeOrIdle";
    v39[3] = "KHeteroCpuPolicySmall";
    v39[4] = "KHeteroCpuPolicySmallOrIdle";
    v38[0] = "KHeteroShortRunning";
    v38[1] = "KHeteroLongRunning";
    v40[0] = "KHeteroCpuQosHigh";
    v40[1] = "KHeteroCpuQosMedium";
    v40[2] = "KHeteroCpuQosLow";
    v40[3] = "KHeteroCpuQosMultimedia";
    v40[4] = "KHeteroCpuQosDeadline";
    v40[5] = "KHeteroCpuQosEco";
    v40[6] = "KHeteroCpuQosUtility";
    result = (unsigned __int16)KiSubNodeCount;
    if ( KiSubNodeCount )
    {
      v3 = KiHgsPlusConfiguration;
      v32 = KiHgsPlusConfiguration;
      v4 = 0;
      v33 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      do
      {
        v5 = *(_QWORD *)(KiSubNodes + 8LL * v4);
        if ( v5 )
        {
          v6 = 0;
          if ( v3 )
          {
            do
            {
              v7 = 0;
              v22 = 0;
              v8 = 0LL;
              do
              {
                v9 = 2 * v7;
                v10 = 0;
                v11 = v33;
                v12 = v8;
                v31 = v9;
                do
                {
                  v13 = *(_DWORD *)a1 <= 5u;
                  v30 = *(_QWORD *)(*(_QWORD *)(v5 + 192)
                                  + 24LL * (v6 + *(unsigned __int8 *)(v5 + 185) * (v9 + v10))
                                  + 16);
                  if ( !v13 )
                  {
                    v14 = (const CHAR *)v40[v12];
                    v45 = &v28;
                    v28 = v4;
                    v46 = 4LL;
                    tlgCreate1Sz_char((__int64)v47, v14);
                    tlgCreate1Sz_char((__int64)v48, (const CHAR *)v38[v10]);
                    tlgCreate1Sz_char((__int64)v49, (const CHAR *)v39[KiDynamicHeteroCpuPolicy[2 * v8 + v15]]);
                    v29 = v6;
                    EventDescriptor.Keyword = 0LL;
                    v50 = &v29;
                    v51 = 4LL;
                    v34 = v17 & v18;
                    v57 = 8LL;
                    v53 = 1LL;
                    v55 = 1LL;
                    v20 = *((_BYTE *)&KiMultiCoreHeteroLowerArchThreshold + v16 + v19);
                    v52 = &v20;
                    v35 = v17;
                    v59 = 8LL;
                    v61 = 8LL;
                    *(_DWORD *)&EventDescriptor.Id = 184549376;
                    v21 = *((_BYTE *)&KiMultiCoreHeteroUpperArchThreshold + v16 + v19);
                    v54 = &v21;
                    v56 = &v34;
                    v58 = &v35;
                    v36 = v30;
                    v60 = &v36;
                    UserData.Ptr = *(_QWORD *)(a1 + 8);
                    *(_DWORD *)&EventDescriptor.Level = 5;
                    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
                    v42 = word_14004A8EA;
                    v44 = 1;
                    UserData.Reserved = 2;
                    v43 = 218;
                    LODWORD(v30) = v11;
                    EtwWriteEx(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0, 0LL, 0LL, 0xCu, &UserData);
                    v12 = v8;
                  }
                  v9 = v31;
                  ++v10;
                }
                while ( v10 < 2 );
                v7 = v22 + 1;
                ++v8;
                v22 = v7;
              }
              while ( v7 < 7 );
              v3 = v32;
              ++v6;
            }
            while ( v6 < v32 );
          }
        }
        result = (unsigned __int16)KiSubNodeCount;
        ++v4;
      }
      while ( v4 < (unsigned __int16)KiSubNodeCount );
    }
  }
  return result;
}
