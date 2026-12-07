/*
 * XREFs of ?EmitSleepStudyBlockerDataEvents@DripsBlockerTrackingHelper@@QEAAX_KIPEA_K@Z
 * Callers:
 *     ?FinalizeCSAccountingAndSendETW@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ?EmitSleepStudyBlockerActivationTelemetry@DripsBlockerTrackingHelper@@IEAAX_KAEB_KPEAGIIE@Z
 *     ?EmitSleepStudyBlockerMetadataEvent@DripsBlockerTrackingHelper@@IEAAX_KPEAGI0PEAX@Z
 *     ?EmitSleepStudyBlockerTelemetry@DripsBlockerTrackingHelper@@IEAAX_KAEB_KPEAU_UNICODE_STRING@@I@Z
 *     ?EmitSleepStudyTotalTimeModernStandbyTelemetry@DripsBlockerTrackingHelper@@IEAAX_K@Z
 *     ?EmitSleepStudyVidMmEvictionDataEvents@DripsBlockerTrackingHelper@@IEAAX_KIPEA_K@Z
 *     ?EtwProfilerTypeName@DripsBlockerTrackingHelper@@KAPEAGW4_DXGKETW_PROFILER_TYPE@@PEAI@Z
 *     __security_check_cookie
 *     McTemplateK0ujqzr2jxxx_EtwWriteTransfer
 *     memset
 */

void __fastcall DripsBlockerTrackingHelper::EmitSleepStudyBlockerDataEvents(
        DripsBlockerTrackingHelper *this,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 *a4)
{
  unsigned int v4; // r15d
  DripsBlockerTrackingHelper *v6; // r14
  unsigned __int64 *v7; // r12
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned __int64 v10; // r8
  char *v11; // rdi
  __int64 i; // rdx
  NTSTATUS v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  ULONGLONG Value; // rax
  DripsBlockerTrackingHelper *v17; // rcx
  unsigned __int64 v18; // r8
  ULONGLONG v19; // rax
  __int64 v20; // r15
  unsigned __int64 v21; // r12
  __int64 v22; // r13
  const wchar_t *v23; // rax
  DripsBlockerTrackingHelper *v24; // rcx
  __int64 v25; // r8
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rax
  unsigned int v28; // eax
  ULONGLONG v29; // rax
  __int64 v30; // r8
  ULONGLONG v31; // rax
  ULONGLONG v32; // rax
  unsigned int v33; // eax
  unsigned __int16 *v34; // rax
  char v35; // [rsp+30h] [rbp-D0h]
  int v36; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v37; // [rsp+64h] [rbp-9Ch]
  unsigned int v38; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v39; // [rsp+70h] [rbp-90h]
  unsigned __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v42; // [rsp+88h] [rbp-78h] BYREF
  DripsBlockerTrackingHelper *v43; // [rsp+98h] [rbp-68h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+B8h] [rbp-48h] BYREF
  GUID v47; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v48; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v49[80]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = a3;
  v37 = a3;
  v43 = this;
  v6 = this;
  v39 = a4;
  v7 = a4;
  memset(v49, 0, 0x42uLL);
  v36 = 0;
  *(_QWORD *)&v42.Length = 4325376LL;
  v42.Buffer = (wchar_t *)v49;
  v47 = 0LL;
  ActivityId = 0LL;
  v48 = 0LL;
  DripsBlockerTrackingHelper::EmitSleepStudyTotalTimeModernStandbyTelemetry(v6, a2);
  DripsBlockerTrackingHelper::EmitSleepStudyVidMmEvictionDataEvents(v6, a2, v4, v7);
  v8 = 0;
  v9 = 0LL;
  v38 = 0;
  v44 = 0LL;
  do
  {
    v10 = 4720 * v9;
    v41 = v10;
    v11 = (char *)v6 + v10;
    if ( *((_BYTE *)v6 + v10 + 104) )
    {
      for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
      {
        if ( v7[i] == *(_QWORD *)v11 )
        {
          DestinationString = 0LL;
          RtlInitAnsiString(&DestinationString, (PCSZ)v6 + (v10 | 8));
          v13 = RtlAnsiStringToUnicodeString(&v42, &DestinationString, 0);
          if ( v13 >= 0 )
          {
            *(_QWORD *)&v48 = *(_QWORD *)v11;
            *(_QWORD *)ActivityId.Data4 = (v8 << 6) + v48 + 1;
            if ( (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
            {
              McTemplateK0ujqzr2jxxx_EtwWriteTransfer(
                (v42.Length >> 1) + 1,
                v14,
                v15,
                a2,
                (__int64)&v48,
                (v42.Length >> 1) + 1,
                (__int64)v42.Buffer,
                (__int64)&ActivityId,
                v11[56] + v11[64] + v11[72] + v11[80],
                a2);
            }
            Value = *((unsigned int *)v11 + 23);
            if ( (_DWORD)Value )
            {
              DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
                (DripsBlockerTrackingHelper *)&ActivityId,
                a2,
                L"Count of core access locks",
                27,
                Value,
                &ActivityId);
            }
            v17 = (DripsBlockerTrackingHelper *)*((_QWORD *)v11 + 6);
            if ( (unsigned __int64)v17 >= 0x2710 )
            {
              DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
                v17,
                a2,
                L"GPU Total Time(ms)",
                19,
                (unsigned __int64)v17 / 0x2710,
                &ActivityId);
            }
            v18 = *((_QWORD *)v11 + 9);
            if ( v18 >= 0x2710 || *((_QWORD *)v11 + 10) >= 0x2710uLL )
            {
              DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
                (DripsBlockerTrackingHelper *)(v18 / 0x2710 + *((_QWORD *)v11 + 10) / 0x2710uLL),
                a2,
                L"D0 Total Lag Time(ms)",
                22,
                v18 / 0x2710 + *((_QWORD *)v11 + 10) / 0x2710uLL,
                &ActivityId);
            }
            v19 = *((unsigned int *)v11 + 22);
            if ( (_DWORD)v19 )
            {
              DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
                (DripsBlockerTrackingHelper *)&ActivityId,
                a2,
                L"Count of D3 wake ups",
                21,
                v19,
                &ActivityId);
            }
            v40 = *(_QWORD *)ActivityId.Data4;
            DripsBlockerTrackingHelper::EmitSleepStudyBlockerTelemetry(v6, a2, &v40, &v42, v8);
            LODWORD(v20) = *((_DWORD *)v11 + 11);
            v21 = 0LL;
            v22 = 0LL;
            if ( (_DWORD)v20 )
            {
              do
              {
                v36 = 0;
                v23 = DripsBlockerTrackingHelper::EtwProfilerTypeName(*(_DWORD *)&v11[72 * v22 + 172], &v36);
                v26 = *(_QWORD *)&v11[72 * v22 + 128] + *(_QWORD *)&v11[72 * v22 + 136];
                *(_QWORD *)v47.Data4 = (unsigned int)v22 + *(_QWORD *)ActivityId.Data4 + 1LL;
                if ( (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
                {
                  McTemplateK0ujqzr2jxxx_EtwWriteTransfer(
                    (__int64)&v47,
                    (unsigned int)v22 + *(_QWORD *)ActivityId.Data4 + 1LL,
                    v25,
                    a2,
                    (__int64)&ActivityId,
                    v36,
                    (__int64)v23,
                    (__int64)&v47,
                    v26 + v11[72 * v22 + 152] + v11[72 * v22 + 160],
                    a2);
                }
                v27 = v26;
                if ( v26 <= v21 )
                {
                  v27 = v21;
                }
                v40 = v27;
                v28 = v22;
                if ( v26 <= v21 )
                {
                  v28 = v20;
                }
                v20 = v28;
                v29 = *(unsigned int *)&v11[72 * v22 + 148];
                if ( (_DWORD)v29 )
                {
                  DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
                    (DripsBlockerTrackingHelper *)&v47,
                    a2,
                    L"Count of core access locks",
                    27,
                    v29,
                    &v47);
                }
                v30 = *(_QWORD *)&v11[72 * v22 + 152] / 10000LL;
                if ( v30 > 0 || *(_QWORD *)&v11[72 * v22 + 160] / 10000LL > 0 )
                {
                  DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
                    v24,
                    a2,
                    L"D0 Lag Time(ms)",
                    16,
                    v30 + *(_QWORD *)&v11[72 * v22 + 160] / 10000LL,
                    &v47);
                }
                v31 = *(unsigned int *)&v11[72 * v22 + 168];
                if ( (_DWORD)v31 )
                {
                  DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
                    (DripsBlockerTrackingHelper *)&v47,
                    a2,
                    L"Count of D3 wake ups",
                    21,
                    v31,
                    &v47);
                }
                v32 = *(unsigned int *)&v11[72 * v22 + 176];
                if ( (_DWORD)v32 )
                {
                  DripsBlockerTrackingHelper::EmitSleepStudyBlockerMetadataEvent(
                    (DripsBlockerTrackingHelper *)&v47,
                    a2,
                    L"Count of DFx blocks",
                    20,
                    v32,
                    &v47);
                }
                v33 = *((_DWORD *)v11 + 11);
                v22 = (unsigned int)(v22 + 1);
                v21 = v40;
              }
              while ( (unsigned int)v22 < v33 );
              v6 = v43;
              if ( (_DWORD)v20 == v33 )
              {
                v8 = v38;
              }
              else
              {
                v36 = 0;
                v34 = (unsigned __int16 *)DripsBlockerTrackingHelper::EtwProfilerTypeName(
                                            *(_DWORD *)((char *)v43 + 72 * v20 + v41 + 172),
                                            &v36);
                v8 = v38;
                v41 = *(_QWORD *)ActivityId.Data4;
                DripsBlockerTrackingHelper::EmitSleepStudyBlockerActivationTelemetry(v6, a2, &v41, v34, v38, v20, v35);
              }
            }
            v4 = v37;
            v7 = v39;
          }
          else
          {
            WdLogSingleEntry1(3LL, v13);
            WdLogGlobalForLineNumber = 165;
          }
          break;
        }
      }
    }
    ++v8;
    v9 = v44 + 1;
    v38 = v8;
    ++v44;
  }
  while ( v8 < 0x40 );
}
