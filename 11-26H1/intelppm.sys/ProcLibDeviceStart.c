/*
 * XREFs of ProcLibDeviceStart
 * Callers:
 *     EvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiEval_OSC
 *     AcpiEval_PDC
 *     AcpiEval_PPC
 *     AcpiEval_TPC
 *     AcquireAcpiInterfaces
 *     AcquireBiosPpmControl
 *     EmiInit
 *     EnumerateControlMethods
 *     InitAcpiCpc
 *     InitAcpiCStates
 *     InitAcpiLegacyPcc
 *     InitAcpiLpiStates
 *     InitAcpiPerfStates
 *     InitAcpiProcessorDomains
 *     InitAcpiThrottleStates
 *     InitializeEnergyEstimation
 *     InitPep
 *     InitPepIdleStates
 *     InitPepPerfStates
 *     PepAllocateRegisterWpsInterface
 *     PepQueryUpdateWpsTable
 *     ProcLibCapChange
 *     ProcLibTraceProcessorSpecificEvent
 *     ProcLibTraceSummary2
 *     QueryPepCapabilites
 *     RegisterXsdDomain
 *     ValidatePerfDomainSymmetry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDDDDDDDDDD
 */

__int64 __fastcall ProcLibDeviceStart(__int64 a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rdi
  int v4; // eax
  int v5; // ebx
  NTSTATUS v6; // eax
  int v7; // r13d
  __int64 v8; // rax
  int v9; // eax
  const wchar_t *v10; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v12; // r8
  int v13; // eax
  int v14; // r12d
  int inited; // eax
  int v16; // eax
  int PepCapabilites; // eax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  USHORT v31; // r9
  __int64 v32; // rcx
  void (__fastcall *v33)(_QWORD, _QWORD); // rax
  void (__fastcall *v34)(_QWORD); // rax
  int v35; // ebx
  int v36; // eax
  int v37; // edi
  int v38; // eax
  int v39; // eax
  int v40; // ebx
  int v41; // eax
  int v42; // esi
  __int64 v43; // rax
  void (__fastcall *v44)(__int64); // rax
  int RegisterWpsInterface; // eax
  USHORT v46; // r9
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // rax
  int Type; // [rsp+20h] [rbp-E0h]
  ULONG Size[2]; // [rsp+28h] [rbp-D8h]
  ULONG Sizea[2]; // [rsp+28h] [rbp-D8h]
  ULONG Sizeb[2]; // [rsp+28h] [rbp-D8h]
  int *v55; // [rsp+80h] [rbp-80h] BYREF
  int v56; // [rsp+88h] [rbp-78h] BYREF
  __int64 v57; // [rsp+90h] [rbp-70h] BYREF
  __int128 v58; // [rsp+98h] [rbp-68h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-58h]
  _QWORD v60[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v61[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v62; // [rsp+D8h] [rbp-28h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+E8h] [rbp-18h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v65[2]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v66[22]; // [rsp+128h] [rbp+28h]

  v60[0] = 3538996LL;
  LODWORD(v59) = 0;
  v61[0] = 1LL;
  v62 = 0LL;
  PreviousAffinity = 0LL;
  v60[1] = v65;
  v2 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 264) = Globals[0];
  *(_QWORD *)(a1 + 280) = Globals[0];
  *(_QWORD *)(a1 + 272) = 0LL;
  v58 = 0LL;
  v61[1] = &v62;
  Affinity = 0LL;
  v65[0] = *(_OWORD *)L"\\Registry\\Machine\\Software";
  v57 = 0LL;
  v56 = 0;
  v65[1] = *(_OWORD *)L"y\\Machine\\Software";
  v61[2] = 16LL;
  *(_OWORD *)v66 = *(_OWORD *)L"e\\Software";
  *(_QWORD *)&v66[14] = *(_QWORD *)L"are";
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, _QWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 1488))(
         WdfDriverGlobals,
         v2,
         0LL,
         2703744LL,
         0LL,
         v61,
         0LL,
         0LL) >= 0 )
  {
    if ( DWORD1(v62) )
    {
      *(_DWORD *)(a1 + 188) = DWORD1(v62);
      *(_BYTE *)(a1 + 185) = BYTE8(v62);
      *(_BYTE *)(a1 + 184) = 1;
      *(_WORD *)(a1 + 186) = 0x2000;
      *(_DWORD *)(a1 + 192) = 0;
    }
  }
  else
  {
    v62 = 0LL;
    HIDWORD(v62) = -1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x20u,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
    }
    *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFFCFFFF9uLL;
  }
  v3 = (_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 48) = HIDWORD(v62);
  *(_DWORD *)(a1 + 52) = v62;
  *(_DWORD *)(a1 + 72) = -1;
  *(_DWORD *)(a1 + 56) = -1;
  v4 = ((__int64 (__fastcall *)(__int64))qword_140019888)(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Size[0] = v4;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x21u,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
        *(_QWORD *)Size);
    }
    goto LABEL_206;
  }
  if ( *v3 == -1 )
  {
    v7 = 0;
    if ( _bittest64(Globals, 0x2Du) )
    {
      *(_DWORD *)(a1 + 80) = dword_140019C28;
      *(_DWORD *)(a1 + 84) = *(_DWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFC7FFFFFFFFuLL;
    }
  }
  else
  {
    v6 = IoSetDevicePropertyData(
           *(PDEVICE_OBJECT *)(a1 + 8),
           &PROCESSOR_NUMBER_PKEY,
           0,
           (ULONG)0,
           (DEVPROPTYPE)7,
           (ULONG)4,
           (PVOID)(a1 + 56));
    if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizea[0] = v6;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)4,
        0x22u,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
        *(_QWORD *)Sizea);
    }
    KeProcessorGroupAffinity((__int64)&Affinity, (unsigned int)*v3);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v7 = 1;
  }
  *((_QWORD *)&v58 + 1) = &DEVPKEY_Device_BiosDeviceName;
  *(_QWORD *)&v58 = 24LL;
  v59 = 0LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64, _QWORD, __int64 *, int *))(WdfFunctions_01015 + 3472))(
         WdfDriverGlobals,
         v8,
         &v58,
         512LL,
         0LL,
         &v57,
         &v56);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizeb[0] = v9;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x23u,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
        *(_QWORD *)Sizeb);
    }
    v10 = L"Unknown";
  }
  else
  {
    v10 = (const wchar_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                             WdfDriverGlobals,
                             v57,
                             0LL);
  }
  *(_QWORD *)(a1 + 64) = v10;
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  *(_QWORD *)(a1 + 1160) = WorkItem;
  *(_BYTE *)(a1 + 1169) = 1;
  if ( !WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x24u,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
    }
    v5 = -1073741670;
    goto LABEL_204;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019310,
    0LL);
  v55 = 0LL;
  if ( qword_1400194B8 )
  {
    v13 = AcpiEval_OSC(a1, (_DWORD *)qword_1400194B8, v12, &v55);
    if ( v13 >= 0 )
    {
      v14 = *v55;
      if ( (*v55 & 0xE) != 0 )
      {
        if ( (v14 & 2) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x25u,
            (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
        }
        if ( (v14 & 4) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDDDDDDDDDD(
            WPP_GLOBAL_Control->AutoLogContext,
            *(unsigned __int8 *)(qword_1400194B8 + 13),
            *(unsigned __int8 *)(qword_1400194B8 + 12),
            *(unsigned __int8 *)(qword_1400194B8 + 11),
            Type,
            *(_DWORD *)qword_1400194B8,
            *(_WORD *)(qword_1400194B8 + 4),
            *(_WORD *)(qword_1400194B8 + 6),
            *(_BYTE *)(qword_1400194B8 + 8),
            *(_BYTE *)(qword_1400194B8 + 9),
            *(_BYTE *)(qword_1400194B8 + 10),
            *(_BYTE *)(qword_1400194B8 + 11));
        }
        if ( (v14 & 8) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          Sizeb[0] = *(ULONG *)(qword_1400194B8 + 16);
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x27u,
            (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
            *(_QWORD *)Sizeb);
        }
      }
      else
      {
        *(_QWORD *)(a1 + 88) = v55;
      }
      goto LABEL_39;
    }
    if ( v13 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0x28u,
          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizeb[0] = v13;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x29u,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
        *(_QWORD *)Sizeb);
    }
  }
  if ( qword_1400194B0 )
  {
    AcpiEval_PDC(a1, (const void *)qword_1400194B0, word_1400194C0);
  }
LABEL_39:
  EnumerateControlMethods(a1, (_DWORD *)(a1 + 1104));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    Sizeb[0] = *(ULONG *)(a1 + 1104);
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      (ULONG)3,
      0x2Au,
      (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
      *(_QWORD *)Sizeb);
  }
  if ( (*(_QWORD *)(a1 + 280) & 0x8111200000E00LL) != 0 )
  {
    inited = InitPep(a1);
    if ( inited < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = inited;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x2Bu,
          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
          *(_QWORD *)Sizeb);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFF7EEEDFFFFF1FFuLL;
    }
  }
  if ( (_BYTE)word_140019CF0 )
  {
    *(_QWORD *)(a1 + 280) &= ~0x400uLL;
  }
  if ( (*(_QWORD *)(a1 + 280) & 0x20E0000000000LL) != 0 )
  {
    v16 = InitAcpiLpiStates(a1);
    if ( v16 >= 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFDFFF80D88uLL;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizeb[0] = v16;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x2Cu,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
        *(_QWORD *)Sizeb);
    }
  }
  if ( (*(_QWORD *)(a1 + 280) & 0x8111200000E00LL) != 0 )
  {
    PepCapabilites = QueryPepCapabilites(a1);
    if ( PepCapabilites < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = PepCapabilites;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x2Du,
          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
          *(_QWORD *)Sizeb);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFF7EEEDFFFFF1FFuLL;
    }
  }
  if ( (*(_DWORD *)(a1 + 280) & 0x7F077) != 0 )
  {
    v18 = InitAcpiCStates(a1);
    if ( v18 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizeb[0] = v18;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x2Eu,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
        *(_QWORD *)Sizeb);
    }
  }
  v19 = *(_QWORD *)(a1 + 280);
  if ( (v19 & 0x7F077) == 0 )
  {
    v19 &= ~0x200uLL;
    *(_QWORD *)(a1 + 280) = v19;
  }
  if ( (v19 & 0x200000200LL) != 0 )
  {
    v20 = InitPepIdleStates(a1);
    if ( v20 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v20;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x2Fu,
          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
          *(_QWORD *)Sizeb);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFDFFFFFDFFuLL;
    }
  }
  v21 = *(_QWORD *)(a1 + 280);
  if ( (v21 & 0x1000000000LL) != 0 )
  {
    v22 = InitPepPerfStates(a1);
    v23 = *(_QWORD *)(a1 + 280);
    if ( v22 >= 0 )
    {
      v21 = v23 & 0xFFFFFFFF04CFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
    }
    else
    {
      v21 = v23 & 0xFFFFFFEFFFFFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v22;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x30u,
          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
          *(_QWORD *)Sizeb);
        v21 = *(_QWORD *)(a1 + 280);
      }
    }
  }
  if ( (v21 & 0x8000000) != 0 )
  {
    v24 = InitAcpiCpc(a1);
    v25 = *(_QWORD *)(a1 + 280);
    if ( v24 >= 0 )
    {
      v21 = v25 & 0xFFFFFFFF0CCFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
    }
    else
    {
      v21 = v25 & 0xFFFFFFFFF7FFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v24;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x31u,
          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
          *(_QWORD *)Sizeb);
        v21 = *(_QWORD *)(a1 + 280);
      }
    }
  }
  if ( (v21 & 0x80000000) != 0 )
  {
    v26 = InitAcpiLegacyPcc(a1);
    v27 = *(_QWORD *)(a1 + 280);
    if ( v26 >= 0 )
    {
      v21 = v27 & 0xFFFFFFFF8CCFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
    }
    else
    {
      v21 = v27 & 0xFFFFFFFF7FFFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v26;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x32u,
          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
          *(_QWORD *)Sizeb);
        v21 = *(_QWORD *)(a1 + 280);
      }
    }
  }
  if ( (v21 & 0x70000000) != 0 )
  {
    v28 = InitAcpiPerfStates(a1);
    if ( v28 < 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFF8FFFFFFFuLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v28;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x33u,
          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
          *(_QWORD *)Sizeb);
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 280) & 0x3300000) != 0 )
  {
    v29 = InitAcpiThrottleStates(a1);
    if ( v29 < 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFCCFFFFFuLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v29;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x34u,
          (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
          *(_QWORD *)Sizeb);
      }
    }
  }
  if ( !qword_1400194C8 || (v30 = qword_1400194C8(a1), v5 = v30, v30 >= 0) )
  {
    v32 = *(_QWORD *)(a1 + 280);
    if ( (v32 & 0x60000000) != 0 && *(_BYTE *)(a1 + 424) == 127 )
    {
      if ( (v32 & 0x20000000) != 0 )
      {
        *(_QWORD *)(a1 + 296) = qword_1400194E8;
        *(_QWORD *)(a1 + 328) = qword_140019510;
        *(_QWORD *)(a1 + 312) = qword_1400194F8;
      }
      if ( (v32 & 0x40000000) == 0 )
      {
LABEL_116:
        if ( (v32 & 0x4000000) != 0 )
        {
          *(_QWORD *)(a1 + 336) = qword_140019518;
        }
        if ( (v32 & 0xA8000000) != 0 )
        {
          *(_QWORD *)(a1 + 352) = qword_140019528;
          *(_QWORD *)(a1 + 360) = qword_140019530;
        }
        if ( (v32 & 0x2000000) != 0 && *(_BYTE *)(a1 + 480) == 127 )
        {
          *(_QWORD *)(a1 + 304) = qword_1400194F0;
          *(_QWORD *)(a1 + 320) = qword_140019500;
        }
        else if ( *(_BYTE *)(a1 + 480) == 1 && (v32 & 0x1100000) != 0 )
        {
          *(_QWORD *)(a1 + 304) = SetPerfStateIO;
          *(_QWORD *)(a1 + 320) = SetPerfStateIOHidden;
        }
        else
        {
          *(_QWORD *)(a1 + 280) = v32 & 0xFFFFFFFFFCCFFFFFuLL;
        }
        if ( qword_140019520 )
        {
          *(_QWORD *)(a1 + 344) = qword_140019520;
        }
        InitAcpiProcessorDomains(a1);
        if ( (*(_DWORD *)(a1 + 280) & 0x7B07F070) != 0 )
        {
          v5 = AcquireAcpiInterfaces(a1);
          if ( v5 < 0 )
          {
            v33 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 176);
            if ( v33 )
            {
              v33(*(_QWORD *)(a1 + 8), AcpiNotifyCallback);
            }
            v34 = *(void (__fastcall **)(_QWORD))(a1 + 120);
            if ( v34 )
            {
              v34(*(_QWORD *)(a1 + 104));
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_203;
            }
            v31 = 54;
            Sizeb[0] = v5;
            goto LABEL_104;
          }
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 208),
          0LL);
        v35 = ((__int64 (__fastcall *)(__int64))qword_140019850)(a1);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 208));
        if ( v35 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          Sizeb[0] = v35;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)3,
            0x37u,
            (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
            *(_QWORD *)Sizeb);
        }
        if ( dword_140019990 == dword_140019304
          && _bittest64((const signed __int64 *)(a1 + 280), 0x30u)
          && qword_140019608 )
        {
          qword_140019608(a1);
        }
        v36 = *(_DWORD *)(a1 + 280);
        v37 = 0;
        LODWORD(v55) = 0;
        if ( (v36 & 0x70000000) != 0 )
        {
          v38 = AcpiEval_PPC(a1, (unsigned int *)&v55);
          if ( v38 >= 0 )
          {
            v37 = (int)v55;
          }
          else if ( v38 == -1073741772 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x38u,
                (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            Sizeb[0] = v38;
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)3,
              0x39u,
              (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
              *(_QWORD *)Sizeb);
          }
        }
        v39 = *(_DWORD *)(a1 + 280);
        v40 = 0;
        LODWORD(v55) = 0;
        if ( (v39 & 0x3000000) != 0 )
        {
          v41 = AcpiEval_TPC(a1, (unsigned int *)&v55);
          if ( v41 >= 0 )
          {
            v40 = (int)v55;
          }
          else if ( v41 == -1073741772 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x3Au,
                (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            Sizeb[0] = v41;
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)3,
              0x3Bu,
              (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
              *(_QWORD *)Sizeb);
          }
        }
        v42 = ((__int64 (__fastcall *)(__int64))qword_140019890)(a1);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          qword_140019308,
          0LL);
        ProcLibCapChange(a1, v37, v40, 0x64u);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
          WdfDriverGlobals,
          qword_140019308);
        if ( (*(_QWORD *)(a1 + 280) & 0x10FF300000LL) != 0 )
        {
          if ( *(_QWORD *)(a1 + 552) )
          {
            if ( !RegisterXsdDomain((_QWORD *)a1) )
            {
              goto LABEL_176;
            }
          }
          else if ( byte_1400198A0 && v42 )
          {
            goto LABEL_176;
          }
          if ( (int)ValidatePerfDomainSymmetry(a1) >= 0 )
          {
            v43 = *(_QWORD *)(a1 + 280);
            if ( (v43 & 0x1000000000LL) != 0 )
            {
              ((void (__fastcall *)(__int64))qword_140019880)(a1);
            }
            else if ( (v43 & 0x8000000) != 0 )
            {
              ((void (__fastcall *)(__int64))qword_140019878)(a1);
            }
            else if ( (v43 & 0x80000000) != 0 )
            {
              ((void (__fastcall *)(__int64))qword_140019870)(a1);
            }
            else
            {
              v44 = (void (__fastcall *)(__int64))qword_140019858;
              if ( (*(_QWORD *)(a1 + 280) & 0x73300000LL) == 0 )
              {
                v44 = (void (__fastcall *)(__int64))qword_140019868;
              }
              v44(a1);
            }
          }
        }
LABEL_176:
        if ( !_bittest64((const signed __int64 *)(a1 + 280), 0x33u) )
        {
          goto LABEL_187;
        }
        if ( !(_BYTE)word_140019CF0 )
        {
          goto LABEL_187;
        }
        if ( ++dword_140019CE8 != dword_140019304 )
        {
          goto LABEL_187;
        }
        RegisterWpsInterface = PepAllocateRegisterWpsInterface((PDEVICE_OBJECT *)a1);
        if ( RegisterWpsInterface >= 0 )
        {
          _InterlockedExchange(&dword_140019CEC, 1);
          RegisterWpsInterface = PepQueryUpdateWpsTable(a1);
          if ( RegisterWpsInterface >= 0 )
          {
LABEL_187:
            if ( _bittest64((const signed __int64 *)(a1 + 280), 0x23u) )
            {
              if ( ++dword_140019C10 == dword_140019304 )
              {
                v47 = CmRegisterMachineHiveLoadedNotification(
                        (__int64)HwDebugDiagnosticRegistryHandler,
                        0LL,
                        (__int64)v60,
                        (__int64)&HwDebugHiveCallbackRegistrationHandle);
                if ( v47 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  Sizeb[0] = v47;
                  WPP_RECORDER_SF_d(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    (ULONG)4,
                    0x3Eu,
                    (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                    *(_QWORD *)Sizeb);
                }
              }
            }
            if ( _bittest64((const signed __int64 *)(a1 + 280), 0x25u) )
            {
              if ( ++dword_140019C0C == dword_140019304 )
              {
                InitializeEnergyEstimation();
              }
            }
            if ( (*(_QWORD *)(a1 + 280) & 0x800000000000LL) == 0 )
            {
              goto LABEL_200;
            }
            if ( ((__int64 (__fastcall *)(__int64))qword_1400195B8)(a1) != 0x800000000000LL )
            {
              *(_QWORD *)(a1 + 280) &= ~0x800000000000uLL;
            }
            if ( (*(_QWORD *)(a1 + 280) & 0x800000000000LL) != 0 )
            {
              EmiInit(a1);
            }
            else
            {
LABEL_200:
              if ( (Globals[0] & 0x800000000000LL) != 0 )
              {
                v48 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                        WdfDriverGlobals,
                        a1);
                v49 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 736))(
                        WdfDriverGlobals,
                        v48);
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3352))(
                  WdfDriverGlobals,
                  v49);
              }
            }
            AcquireBiosPpmControl(a1);
            v5 = 0;
            goto LABEL_203;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v46 = 61;
            goto LABEL_182;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v46 = 60;
LABEL_182:
          Sizeb[0] = RegisterWpsInterface;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)3,
            v46,
            (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
            *(_QWORD *)Sizeb);
        }
        *(_QWORD *)(a1 + 280) &= ~0x8000000000000uLL;
        LOBYTE(word_140019CF0) = 0;
        goto LABEL_187;
      }
      v32 &= ~0x400000uLL;
      *(_QWORD *)(a1 + 296) = SetPerfStateFFH;
    }
    else if ( *(_BYTE *)(a1 + 424) == 1 && (v32 & 0x10000000) != 0 )
    {
      *(_QWORD *)(a1 + 296) = SetPerfStateIO;
      v32 &= ~0x400000uLL;
      *(_QWORD *)(a1 + 312) = SetPerfStateIOHidden;
    }
    else
    {
      v32 &= 0xFFFFFFFF8FFFFFFFuLL;
    }
    *(_QWORD *)(a1 + 280) = v32;
    goto LABEL_116;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = 53;
    Sizeb[0] = v30;
LABEL_104:
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      v31,
      (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
      *(_QWORD *)Sizeb);
  }
LABEL_203:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019310);
LABEL_204:
  if ( v7 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
LABEL_206:
  if ( (*(_DWORD *)(a1 + 280) & *(_DWORD *)(a1 + 272) & 0x7F077LL) != (*(_DWORD *)(a1 + 272) & 0x7F077) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_IDLE_STATES_ERROR, &PPM_ETW_IDLE_STATES_ERROR_HV, 0, 0LL);
  }
  if ( (*(_QWORD *)(a1 + 280) & ((*(_QWORD *)(a1 + 280) & 0x40000000LL) != 0 ? 0x40000000 : 1879048192) & *(_DWORD *)(a1 + 272)) != (((*(_QWORD *)(a1 + 280) & 0x40000000LL) != 0 ? 0x40000000 : 1879048192) & *(_DWORD *)(a1 + 272)) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_PERF_STATES_ERROR, &PPM_ETW_PERF_STATES_ERROR_HV, 0, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 280) & *(_DWORD *)(a1 + 272) & 0x3300000) != (unsigned __int64)(*(_DWORD *)(a1 + 272) & 0x3300000) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_THROTTLE_STATES_ERROR, &PPM_ETW_THROTTLE_STATES_ERROR_HV, 0, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 280) & *(_DWORD *)(a1 + 272) & 0x80000000) != (unsigned __int64)(*(_DWORD *)(a1 + 272) & 0x80000000) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_PCC_ERROR, &PPM_ETW_PCC_ERROR_HV, 0, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 280) & *(_DWORD *)(a1 + 272) & 0x8000000) != (unsigned __int64)(*(_DWORD *)(a1 + 272) & 0x8000000) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_CPC_ERROR, &PPM_ETW_CPC_ERROR_HV, 0, 0LL);
  }
  ProcLibTraceSummary2(a1, 0);
  return (unsigned int)v5;
}
