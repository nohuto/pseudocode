/*
 * XREFs of PopDirectedDripsDiagRundownDevices
 * Callers:
 *     PopDirectedDripsDiagNotifySessionStop
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwWrite
 *     PopDirectedDripsDiagCreateBlockerEntryBoolean
 *     PopDirectedDripsDiagCreateBlockerEntryULong
 *     PopDirectedDripsDiagExtractDeviceDescription
 *     PopDirectedDripsDiagFreeDeviceDiagnostic
 *     PopDirectedDripsDiagSanitizeHardwareId
 */

void PopDirectedDripsDiagRundownDevices()
{
  char *v0; // rbx
  __int64 v1; // rax
  unsigned int v2; // r10d
  unsigned int v3; // edx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  int *v6; // rdi
  UNICODE_STRING *v7; // r14
  UNICODE_STRING *v8; // r15
  UNICODE_STRING *v9; // rsi
  unsigned __int16 *v10; // r8
  int Length; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // edx
  wchar_t *v15; // rcx
  int v16; // edx
  wchar_t *v17; // rcx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  unsigned int v22; // edi
  int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  _BYTE v33[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v34; // [rsp+44h] [rbp-BCh] BYREF
  char v35; // [rsp+48h] [rbp-B8h] BYREF
  int v36; // [rsp+4Ch] [rbp-B4h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+54h] [rbp-ACh] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  int v40; // [rsp+5Ch] [rbp-A4h] BYREF
  int v41; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+64h] [rbp-9Ch] BYREF
  int v43; // [rsp+68h] [rbp-98h] BYREF
  int v44; // [rsp+6Ch] [rbp-94h] BYREF
  UNICODE_STRING *v45; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING *v46; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING *v47; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING *v48; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING *v49; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING *v50; // [rsp+98h] [rbp-68h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-50h] BYREF
  char v54[32]; // [rsp+C0h] [rbp-40h] BYREF
  char *v55; // [rsp+E0h] [rbp-20h]
  __int64 v56; // [rsp+E8h] [rbp-18h]
  _DWORD *v57; // [rsp+F0h] [rbp-10h]
  __int64 v58; // [rsp+F8h] [rbp-8h]
  wchar_t *Buffer; // [rsp+100h] [rbp+0h]
  _DWORD v60[2]; // [rsp+108h] [rbp+8h] BYREF
  _DWORD *v61; // [rsp+110h] [rbp+10h]
  __int64 v62; // [rsp+118h] [rbp+18h]
  __int64 v63; // [rsp+120h] [rbp+20h]
  _DWORD v64[2]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD *v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  wchar_t *v67; // [rsp+140h] [rbp+40h]
  _DWORD v68[2]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD *v69; // [rsp+150h] [rbp+50h]
  __int64 v70; // [rsp+158h] [rbp+58h]
  wchar_t *v71; // [rsp+160h] [rbp+60h]
  _DWORD v72[2]; // [rsp+168h] [rbp+68h] BYREF
  int *v73; // [rsp+170h] [rbp+70h]
  __int64 v74; // [rsp+178h] [rbp+78h]
  int *v75; // [rsp+180h] [rbp+80h]
  __int64 v76; // [rsp+188h] [rbp+88h]
  int *v77; // [rsp+190h] [rbp+90h]
  __int64 v78; // [rsp+198h] [rbp+98h]
  int *v79; // [rsp+1A0h] [rbp+A0h]
  __int64 v80; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v81; // [rsp+1B0h] [rbp+B0h]
  __int64 v82; // [rsp+1B8h] [rbp+B8h]
  wchar_t *v83; // [rsp+1C0h] [rbp+C0h]
  _DWORD v84[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 *v85; // [rsp+1D0h] [rbp+D0h]
  __int64 v86; // [rsp+1D8h] [rbp+D8h]
  int *v87; // [rsp+1E0h] [rbp+E0h]
  __int64 v88; // [rsp+1E8h] [rbp+E8h]
  _DWORD *v89; // [rsp+1F0h] [rbp+F0h]
  __int64 v90; // [rsp+1F8h] [rbp+F8h]
  wchar_t *v91; // [rsp+200h] [rbp+100h]
  _DWORD v92[2]; // [rsp+208h] [rbp+108h] BYREF
  __int64 *v93; // [rsp+210h] [rbp+110h]
  __int64 v94; // [rsp+218h] [rbp+118h]
  _BYTE v95[224]; // [rsp+220h] [rbp+120h] BYREF

  v33[0] = PopWnfCsEnterScenarioId;
  v34 = 0;
  v45 = 0LL;
  v38 = 0;
  v46 = 0LL;
  v39 = 0;
  v47 = 0LL;
  v36 = 0;
  v50 = 0LL;
  v37 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v51 = PopWnfCsEnterScenarioId;
  while ( 1 )
  {
    v0 = (char *)qword_140F0BD70;
    if ( qword_140F0BD70 == &qword_140F0BD70 )
    {
      break;
    }
    if ( *((PVOID **)qword_140F0BD70 + 1) != &qword_140F0BD70
      || (v1 = *(_QWORD *)qword_140F0BD70, *(PVOID *)(*(_QWORD *)qword_140F0BD70 + 8LL) != qword_140F0BD70) )
    {
      __fastfail(3u);
    }
    qword_140F0BD70 = *(PVOID *)qword_140F0BD70;
    *(_QWORD *)(v1 + 8) = &qword_140F0BD70;
    v2 = 0;
    v34 = 0;
    v3 = 0;
    v4 = *((_DWORD *)v0 + 39);
    if ( v4 )
    {
      PopDirectedDripsDiagCreateBlockerEntryULong((__int64)v95, (__int64)L"DFX Transition Count", v4);
      v2 = v34 + 1;
      v34 = v2;
      v3 = v2;
    }
    v5 = *((_DWORD *)v0 + 40);
    if ( v5 )
    {
      PopDirectedDripsDiagCreateBlockerEntryULong((__int64)&v95[56 * v3], (__int64)L"PS4 Transition Count", v5);
      v2 = v34 + 1;
      v34 = v2;
      v3 = v2;
    }
    v6 = (int *)(v0 + 152);
    if ( *((_WORD *)v0 + 76) )
    {
      PopDirectedDripsDiagCreateBlockerEntryBoolean((__int64)&v95[56 * v3], (__int64)L"Problem Device");
      v2 = v34 + 1;
      v34 = v2;
      v3 = v2;
    }
    if ( (*v6 & 0x10000) != 0 )
    {
      PopDirectedDripsDiagCreateBlockerEntryBoolean((__int64)&v95[56 * v3], (__int64)L"Initiated PS4 Transition");
      v2 = ++v34;
    }
    if ( (*v6 & 0x40000) != 0 )
    {
      PopDirectedDripsDiagExtractDeviceDescription((UNICODE_STRING *)v0, &v47, &v50, &v45, &v46, &v48, &v49);
      PopDirectedDripsDiagSanitizeHardwareId((unsigned __int16 *)v0 + 32);
      v7 = v45;
      v8 = v46;
      v9 = v47;
      if ( (unsigned int)dword_140FD7920 > 5 && tlgKeywordOn((__int64)&dword_140FD7920, 0x400000000000LL) )
      {
        v35 = v33[0];
        v55 = &v35;
        v56 = 1LL;
        Length = v9->Length;
        Buffer = v9->Buffer;
        v61 = v64;
        v63 = *((_QWORD *)v10 + 1);
        v64[0] = *v10;
        v57 = v60;
        v58 = 2LL;
        v60[0] = Length;
        v60[1] = 0;
        v62 = 2LL;
        v64[1] = 0;
        v12 = v7->Length;
        v67 = v7->Buffer;
        v65 = v68;
        v68[0] = v12;
        v66 = 2LL;
        v68[1] = 0;
        v13 = v8->Length;
        v71 = v8->Buffer;
        v40 = *((_DWORD *)v0 + 37);
        v73 = &v40;
        v41 = *((_DWORD *)v0 + 39);
        v75 = &v41;
        v42 = *((_DWORD *)v0 + 40);
        v77 = &v42;
        v43 = *v6;
        v79 = &v43;
        v69 = v72;
        v70 = 2LL;
        v72[0] = v13;
        v72[1] = 0;
        v74 = 4LL;
        v76 = 4LL;
        v78 = 4LL;
        v80 = 4LL;
        v14 = v48->Length;
        v15 = v48->Buffer;
        v81 = v84;
        v52 = v51;
        v85 = &v52;
        v44 = *((_DWORD *)v0 + 6);
        v87 = &v44;
        v82 = 2LL;
        v83 = v15;
        v84[0] = v14;
        v84[1] = 0;
        v86 = 8LL;
        v88 = 4LL;
        v16 = v49->Length;
        v17 = v49->Buffer;
        v89 = v92;
        v91 = v17;
        v93 = &v53;
        v92[0] = v16;
        v90 = 2LL;
        v92[1] = 0;
        v53 = 0x1000000LL;
        v94 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140FD7920, &dword_140052C1C, 0LL, 0LL, 22, v54);
      }
      if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_DEVICE_STATS) )
      {
        PopDirectedDripsDiagEventData.Ptr = (ULONGLONG)v33;
        *(_QWORD *)&PopDirectedDripsDiagEventData.Size = 1LL;
        qword_140F0BFF0 = (__int64)(v0 + 16);
        qword_140F0BFF8 = 8LL;
        v36 = v9->Length >> 1;
        qword_140F0C000 = (__int64)&v36;
        qword_140F0C008 = 4LL;
        v18 = v9->Length;
        qword_140F0C010 = (__int64)v9->Buffer;
        dword_140F0C018 = v18;
        dword_140F0C01C = 0;
        v37 = v50->Length >> 1;
        qword_140F0C020 = (__int64)&v37;
        qword_140F0C028 = 4LL;
        v19 = v50->Length;
        qword_140F0C030 = (__int64)v50->Buffer;
        dword_140F0C038 = v19;
        dword_140F0C03C = 0;
        v38 = v7->Length >> 1;
        qword_140F0C040 = (__int64)&v38;
        qword_140F0C048 = 4LL;
        v20 = v7->Length;
        qword_140F0C050 = (__int64)v7->Buffer;
        dword_140F0C058 = v20;
        dword_140F0C05C = 0;
        v39 = v8->Length >> 1;
        qword_140F0C060 = (__int64)&v39;
        qword_140F0C068 = 4LL;
        v21 = v8->Length;
        qword_140F0C070 = (__int64)v8->Buffer;
        dword_140F0C078 = v21;
        qword_140F0C080 = (__int64)(v0 + 148);
        dword_140F0C07C = 0;
        qword_140F0C088 = 4LL;
        qword_140F0C090 = (__int64)(v0 + 156);
        qword_140F0C098 = 4LL;
        qword_140F0C0A0 = (__int64)(v0 + 160);
        qword_140F0C0A8 = 4LL;
        qword_140F0C0B0 = (__int64)(v0 + 152);
        qword_140F0C0B8 = 4LL;
        EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_DEVICE_STATS, 0LL, 0xEu, &PopDirectedDripsDiagEventData);
      }
      v2 = v34;
    }
    if ( PopDiagSleepStudyHandleRegistered && v2 )
    {
      v22 = 0;
      do
      {
        v23 = 5 * v22;
        v24 = 2LL * (5 * v22 + 2);
        v25 = 2LL * (5 * v22 + 3);
        *(&PopDirectedDripsDiagEventData.Ptr + v24) = (ULONGLONG)(v0 + 32);
        *((_QWORD *)&PopDirectedDripsDiagEventData.Size + v24) = 16LL;
        *((_QWORD *)&PopDirectedDripsDiagEventData.Size + v25) = 4LL;
        v26 = v22++;
        v27 = 56 * v26;
        *(&PopDirectedDripsDiagEventData.Ptr + v25) = (ULONGLONG)&v95[56 * v26];
        v28 = 2LL * (unsigned int)(v23 + 4);
        *(&PopDirectedDripsDiagEventData.Ptr + v28) = *(_QWORD *)&v95[56 * v26 + 8];
        LODWORD(v26) = *(_DWORD *)&v95[56 * v26];
        *(&PopDirectedDripsDiagEventData.Reserved + 2 * v28) = 0;
        *(&PopDirectedDripsDiagEventData.Size + 2 * v28) = 2 * v26;
        v29 = 2LL * (unsigned int)(v23 + 5);
        *(&PopDirectedDripsDiagEventData.Ptr + v29) = (ULONGLONG)&v95[v27 + 16];
        *((_QWORD *)&PopDirectedDripsDiagEventData.Size + v29) = 4LL;
        v30 = 2LL * (unsigned int)(v23 + 6);
        *(&PopDirectedDripsDiagEventData.Ptr + v30) = (ULONGLONG)&v95[v27 + 20];
        *((_QWORD *)&PopDirectedDripsDiagEventData.Size + v30) = (unsigned int)(2 * *(_DWORD *)&v95[v27 + 16]);
      }
      while ( v22 < v2 );
      *(_QWORD *)&PopDirectedDripsDiagEventData.Size = 1LL;
      PopDirectedDripsDiagEventData.Ptr = (ULONGLONG)v33;
      v31 = 2LL * (unsigned int)(v23 + 7);
      qword_140F0BFF8 = 4LL;
      qword_140F0BFF0 = (__int64)&v34;
      *(&PopDirectedDripsDiagEventData.Ptr + v31) = (ULONGLONG)&v51;
      *((_QWORD *)&PopDirectedDripsDiagEventData.Size + v31) = 8LL;
      EtwWrite(
        PopDiagSleepStudyHandle,
        &SLEEPSTUDY_EVT_SCENARIO_BLOCKER_DATA,
        0LL,
        v2 + 4 * v2 + 3,
        &PopDirectedDripsDiagEventData);
    }
    v32 = *((_QWORD *)v0 + 2);
    if ( v32 )
    {
      *(_QWORD *)(v32 + 776) = 0LL;
      *((_QWORD *)v0 + 2) = 0LL;
    }
    PopDirectedDripsDiagFreeDeviceDiagnostic(v0);
  }
}
