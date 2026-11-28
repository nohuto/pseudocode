/*
 * XREFs of QueryFunctionPdoID @ 0x14002DED8
 * Callers:
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 * Callees:
 *     MemDup @ 0x1400029C4 (MemDup.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WStrLen @ 0x14000B68C (WStrLen.c)
 *     RtlStringCchCopyExW @ 0x14000B988 (RtlStringCchCopyExW.c)
 *     RtlStringCchPrintfW @ 0x14000BAAC (RtlStringCchPrintfW.c)
 *     RtlStringCopyWorkerW @ 0x14000CCE8 (RtlStringCopyWorkerW.c)
 *     CheckIppUsbAltIndex @ 0x14000E110 (CheckIppUsbAltIndex.c)
 *     GetControllerSuffix @ 0x14001088C (GetControllerSuffix.c)
 *     AppendPdoIdsReverse @ 0x140013218 (AppendPdoIdsReverse.c)
 *     Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x14001338C (Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline.c)
 *     RtlStringCbLengthW @ 0x1400133E4 (RtlStringCbLengthW.c)
 *     RtlUnicodeStringPrintf @ 0x140013518 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_sd @ 0x1400135B8 (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x140013700 (WPP_RECORDER_SF_sq.c)
 *     IsProtectedPrintEnabled @ 0x140014160 (IsProtectedPrintEnabled.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 *     FindMidiInterfaceDescriptor @ 0x140022008 (FindMidiInterfaceDescriptor.c)
 *     AppendPdoIds @ 0x140022DDC (AppendPdoIds.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x140022FC4 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x140023090 (PrependMSOSCompatibleIDs.c)
 *     CallDriverSync @ 0x140028594 (CallDriverSync.c)
 *     AppendInterfaceNumber @ 0x14002B704 (AppendInterfaceNumber.c)
 *     BuildCompatibleIDs @ 0x14002BC7C (BuildCompatibleIDs.c)
 *     GetFunctionMSOSCompatibleIDs @ 0x14002CC64 (GetFunctionMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, __int64 a2)
{
  int v2; // r12d
  __int64 v3; // rax
  __int64 v4; // r14
  int v7; // esi
  unsigned int v8; // edi
  _BYTE *v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  wchar_t *v14; // rsi
  char v15; // r12
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  void *v20; // rax
  const char *v21; // rcx
  const char *v22; // rax
  char *v23; // r12
  PUSB_INTERFACE_DESCRIPTOR v24; // r13
  __int64 v25; // r8
  LONG v26; // eax
  PUSB_INTERFACE_DESCRIPTOR v27; // rax
  size_t v28; // rax
  PUSB_INTERFACE_DESCRIPTOR MidiInterfaceDescriptor; // rax
  bool v30; // zf
  unsigned __int8 *p_bInterfaceClass; // rax
  size_t v32; // rdx
  unsigned __int8 v33; // r10
  unsigned __int8 *v34; // r8
  unsigned __int8 bInterfaceSubClass; // al
  unsigned __int8 bInterfaceProtocol; // r9
  unsigned __int16 bInterfaceNumber; // r11
  __int16 v38; // ax
  unsigned int v39; // r12d
  __int64 v40; // rcx
  _WORD *v41; // rdi
  _WORD *v42; // rax
  void *v43; // rcx
  __int64 v44; // rcx
  void *v45; // rax
  int v46; // edx
  void *v47; // rdi
  size_t v48; // rdx
  int v49; // r9d
  int v50; // r9d
  void *v51; // rdi
  _WORD *v52; // rax
  _WORD *v53; // rbx
  size_t v54; // rdx
  const wchar_t *v55; // rcx
  unsigned int v56; // r12d
  wchar_t *v57; // rax
  wchar_t *v58; // rdi
  _WORD *v59; // rax
  unsigned int v60; // r12d
  unsigned int v61; // ecx
  wchar_t *Pool2; // rax
  wchar_t *v63; // r14
  PVOID v64; // rcx
  PVOID v65; // r12
  void *appended; // rax
  size_t *InterfaceClass; // [rsp+20h] [rbp-69h]
  ULONG InterfaceSubClass; // [rsp+28h] [rbp-61h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+70h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-11h] BYREF
  PVOID v72[11]; // [rsp+88h] [rbp-1h] BYREF
  size_t pcbLength; // [rsp+F0h] [rbp+67h] BYREF
  size_t v74; // [rsp+F8h] [rbp+6Fh] BYREF
  int v75; // [rsp+100h] [rbp+77h]
  PVOID P; // [rsp+108h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 232);
  v4 = *(_QWORD *)(a1 + 240);
  LOBYTE(v2) = 0;
  ppszDestEnd = 0LL;
  LODWORD(pcbLength) = v2;
  v7 = 1;
  v8 = -1073741823;
  if ( *(_BYTE *)(v3 + 1364) )
  {
    v9 = *(_BYTE **)(v4 + 16);
    if ( v9 )
    {
      if ( v9[4] == 1 && !v9[5] )
      {
        LOBYTE(v2) = v9[6] == 32;
        LODWORD(pcbLength) = (unsigned __int8)v2;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_DWORD *)(v10 + 8);
  if ( !v11 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( !*(_QWORD *)(v4 + 32) || (*(_DWORD *)(v4 + 80) & 1) != 0 )
    {
      *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
      *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
      *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
      *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
      *(_BYTE *)(v10 - 69) = 0;
      v8 = CallDriverSync(
             *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 232) + 32LL),
             (PIRP)a2,
             0,
             *(_DEVICE_OBJECT **)(a1 + 224));
      if ( (v8 & 0x80000000) == 0 )
      {
        v59 = *(_WORD **)(a2 + 56);
        P = v59;
        if ( v59 )
        {
          v60 = 256;
          v75 = WStrLen(v59);
          v61 = v75 + 2;
          if ( ExDefaultNonPagedPoolType == 1 )
            v60 = 64;
          LODWORD(v74) = v75 + 2;
          *(_QWORD *)&DestinationString.Length = v61;
          v72[0] = (PVOID)(2LL * v61);
          Pool2 = (wchar_t *)ExAllocatePool2(v60, v72[0], 1130525525LL);
          v63 = Pool2;
          if ( Pool2 )
          {
            v65 = P;
            RtlStringCchCopyExW(
              Pool2,
              *(size_t *)&DestinationString.Length,
              (NTSTRSAFE_PCWSTR)P,
              &ppszDestEnd,
              InterfaceClass,
              InterfaceSubClass);
            if ( ppszDestEnd + 1 < (wchar_t *)((char *)v63 + (unsigned __int64)v72[0]) )
            {
              ppszDestEnd[1] = 0;
            }
            else
            {
              v63[(unsigned int)(v74 - 1)] = 0;
              v63[v75] = 0;
            }
            if ( !(_BYTE)pcbLength )
              v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
            appended = AppendInterfaceNumber(v63, *(_DWORD *)(a1 + 8), v7);
            if ( appended )
              *(_QWORD *)(a2 + 56) = appended;
            else
              v8 = -1073741668;
            ExFreePoolWithTag(v63, 0x43627355u);
            v64 = v65;
          }
          else
          {
            v64 = P;
            v8 = -1073741670;
          }
          ExFreePoolWithTag(v64, 0);
        }
      }
      return v8;
    }
    v54 = *(unsigned __int16 *)(v4 + 24);
    v55 = *(const wchar_t **)(v4 + 32);
    pcbLength = 0LL;
    v8 = RtlStringCbLengthW(v55, v54, &pcbLength);
    if ( (v8 & 0xC0000000) == 0xC0000000 || !pcbLength )
      return v8;
    v56 = 256;
    if ( ExDefaultNonPagedPoolType == 1 )
      v56 = 64;
    v57 = (wchar_t *)ExAllocatePool2(v56, pcbLength + 4, 1130525525LL);
    v58 = v57;
    if ( v57 )
    {
      v48 = (pcbLength + 2) >> 1;
      if ( v48 )
      {
        if ( v48 > 0x7FFFFFFF )
          *v57 = 0;
        else
          RtlStringCopyWorkerW(v57, v48, 0LL, *(STRSAFE_PCNZWCH *)(v4 + 32), (size_t)InterfaceClass);
      }
      *(_QWORD *)(a2 + 56) = v58;
      v8 = 0;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v8;
      v49 = 22;
LABEL_93:
      LOBYTE(v48) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        v48,
        2,
        v49,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        *(_QWORD *)(a1 + 224));
      return v8;
    }
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v50 = 23;
LABEL_96:
    LOBYTE(v46) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 392),
      v46,
      8,
      v50,
      (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
      -1073741670);
    return v8;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( !*(_QWORD *)(v4 + 32) || (*(_DWORD *)(v4 + 80) & 1) != 0 )
    {
      *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
      *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
      *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
      *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
      *(_BYTE *)(v10 - 69) = 0;
      v8 = CallDriverSync(
             *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 232) + 32LL),
             (PIRP)a2,
             0,
             *(_DEVICE_OBJECT **)(a1 + 224));
      if ( (v8 & 0x80000000) == 0 )
      {
        v51 = *(void **)(a2 + 56);
        if ( !(_BYTE)v2 )
          v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
        v52 = AppendInterfaceNumber(*(wchar_t **)(a2 + 56), *(_DWORD *)(a1 + 8), v7);
        v53 = v52;
        if ( *(_QWORD *)(v4 + 32) && v52 )
        {
          ExFreePoolWithTag(v51, 0);
          v51 = v53;
          v53 = AppendPdoIds(v53, (const void **)(v4 + 24));
        }
        ExFreePoolWithTag(v51, 0);
        if ( v53 )
        {
          *(_QWORD *)(a2 + 56) = v53;
          return 0;
        }
        else
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          return (unsigned int)-1073741823;
        }
      }
      return v8;
    }
    v44 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v44 = 64LL;
    v45 = (void *)ExAllocatePool2(v44, *(unsigned __int16 *)(v4 + 24) + 2LL, 1130525525LL);
    v47 = v45;
    if ( v45 )
    {
      memmove(v45, *(const void **)(v4 + 32), *(unsigned __int16 *)(v4 + 24));
      *(_QWORD *)(a2 + 56) = v47;
      v8 = 0;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v8;
      v49 = 20;
      goto LABEL_93;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    v50 = 21;
    goto LABEL_96;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = (wchar_t *)MemDup(L"0000", 0xAuLL);
      if ( v14 )
      {
        RtlStringCchPrintfW(v14, 5uLL, L"%04x", *(_DWORD *)(a1 + 8) + (*(_BYTE *)(a1 + 303) != 0 ? 0xC000 : 0));
        v8 = 0;
      }
      else
      {
        v8 = -1073741670;
        v14 = 0LL;
      }
      *(_QWORD *)(a2 + 56) = v14;
    }
    else
    {
      return *(unsigned int *)(a2 + 48);
    }
    return v8;
  }
  LODWORD(P) = 0;
  if ( !*(_QWORD *)(v4 + 48) || (*(_DWORD *)(v4 + 80) & 1) != 0 )
  {
    v23 = 0LL;
    v24 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v4 + 8);
    if ( !v24 )
    {
      v8 = -1073741670;
      *(_QWORD *)(a2 + 56) = 0LL;
      return v8;
    }
    pcbLength = 0LL;
    v74 = 0LL;
    GetFunctionMSOSCompatibleIDs(a1, &pcbLength, &v74);
    v26 = *(unsigned __int8 *)(a1 + 305);
    if ( (_BYTE)v26 )
    {
      v27 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
              v24,
              v24->bInterfaceNumber,
              v26,
              -1,
              -1,
              -1);
      v24 = v27;
      if ( v27->bInterfaceClass == 7 && v27->bInterfaceSubClass == 1 && v27->bInterfaceProtocol == 4 )
      {
        if ( (unsigned int)Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline() && *(_BYTE *)(a1 + 408) )
        {
          v23 = aWinusb;
LABEL_41:
          v28 = 0LL;
          goto LABEL_55;
        }
        if ( IsProtectedPrintEnabled() )
        {
          v28 = 0LL;
          *(_BYTE *)(a1 + 304) = 1;
          goto LABEL_55;
        }
        if ( CheckIppUsbAltIndex(
               *(_WORD *)(*(_QWORD *)(a1 + 232) + 104LL),
               *(_WORD *)(*(_QWORD *)(a1 + 232) + 106LL),
               v24->bInterfaceNumber) )
        {
          *(_BYTE *)(a1 + 304) = 1;
          goto LABEL_41;
        }
        v23 = (char *)pcbLength;
        if ( !pcbLength )
          goto LABEL_41;
        v24 = USBD_ParseConfigurationDescriptorEx(
                *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
                ***(PVOID ***)(v4 + 8),
                v24->bInterfaceNumber,
                0,
                -1,
                -1,
                -1);
LABEL_54:
        v28 = v74;
LABEL_55:
        pcbLength = v28;
        v30 = (unsigned int)Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline() == 0;
        p_bInterfaceClass = &v24->bInterfaceClass;
        if ( !v30 && *p_bInterfaceClass == 7 && *(_BYTE *)(a1 + 408) )
        {
          v23 = aWinusb;
          v32 = 0LL;
        }
        else
        {
          v32 = pcbLength;
        }
        v33 = *p_bInterfaceClass;
        v34 = *(unsigned __int8 **)(v4 + 16);
        bInterfaceSubClass = v24->bInterfaceSubClass;
        bInterfaceProtocol = v24->bInterfaceProtocol;
        LOBYTE(pcbLength) = bInterfaceSubClass;
        LOBYTE(v74) = v33;
        LOBYTE(v75) = bInterfaceProtocol;
        if ( v34 )
        {
          if ( (_DWORD)P
            && (bInterfaceNumber = v24->bInterfaceNumber,
                v38 = v34[2],
                (unsigned __int8)bInterfaceNumber >= (unsigned __int8)v38)
            && bInterfaceNumber < (unsigned __int16)(v38 + v34[3]) )
          {
            bInterfaceSubClass = pcbLength;
          }
          else
          {
            v33 = v34[4];
            bInterfaceSubClass = v34[5];
            bInterfaceProtocol = v34[6];
            LOBYTE(v74) = v33;
            LOBYTE(pcbLength) = bInterfaceSubClass;
            LOBYTE(v75) = bInterfaceProtocol;
          }
        }
        LOBYTE(InterfaceSubClass) = bInterfaceProtocol;
        LOBYTE(InterfaceClass) = bInterfaceSubClass;
        P = (PVOID)BuildCompatibleIDs(
                     (__int64)v23,
                     v32,
                     *(_WORD *)(*(_QWORD *)(a1 + 232) + 104LL),
                     v33,
                     (wchar_t)InterfaceClass,
                     InterfaceSubClass);
        v39 = 256;
        v40 = 256LL;
        if ( ExDefaultNonPagedPoolType == 1 )
          v40 = 64LL;
        v72[0] = (PVOID)0x100000;
        DestinationString = 0LL;
        v72[1] = (PVOID)ExAllocatePool2(v40, 16LL, 1130525525LL);
        if ( v72[1] )
        {
          if ( (_BYTE)v74 != 1 || (v75 & 0xDF) != 0 || !GetControllerSuffix(v72, a1) )
            goto LABEL_77;
          if ( ExDefaultNonPagedPoolType == 1 )
            v39 = 64;
          DestinationString.MaximumLength = 192;
          DestinationString.Buffer = (wchar_t *)ExAllocatePool2(v39, 192LL, 1130525525LL);
          if ( v72[1]
            && RtlUnicodeStringPrintf(
                 &DestinationString,
                 L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
                 1LL) >= 0 )
          {
            v41 = AppendPdoIdsReverse(P, (const void **)&DestinationString);
            ExFreePoolWithTag(P, 0x43627355u);
          }
          else
          {
LABEL_77:
            v41 = P;
          }
          if ( DestinationString.Buffer )
            ExFreePoolWithTag(DestinationString.Buffer, 0x43627355u);
          if ( v72[1] )
            ExFreePoolWithTag(v72[1], 0x43627355u);
          if ( *(_QWORD *)(v4 + 48) && v41 )
          {
            v42 = AppendPdoIds(v41, (const void **)(v4 + 40));
            v43 = v41;
            v41 = v42;
            ExFreePoolWithTag(v43, 0x43627355u);
          }
          *(_QWORD *)(a2 + 56) = v41;
          return v41 == 0LL ? 0xC000009A : 0;
        }
        return v8;
      }
    }
    else if ( v24->bInterfaceClass == 1 )
    {
      MidiInterfaceDescriptor = FindMidiInterfaceDescriptor(
                                  *(struct _USB_CONFIGURATION_DESCRIPTOR **)(*(_QWORD *)(a1 + 232) + 48LL),
                                  ***(void ****)(v4 + 8),
                                  v25,
                                  *(_QWORD *)(a1 + 392));
      if ( MidiInterfaceDescriptor )
      {
        v24 = MidiInterfaceDescriptor;
        LODWORD(P) = 1;
      }
    }
    v23 = (char *)pcbLength;
    goto LABEL_54;
  }
  LOBYTE(pcbLength) = IsMSOSCompatibleIDFlagSet(a1);
  v15 = pcbLength;
  if ( (_BYTE)pcbLength )
  {
    v16 = PrependMSOSCompatibleIDs(a1);
  }
  else
  {
    v19 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v19 = 64LL;
    v20 = (void *)ExAllocatePool2(v19, *(unsigned __int16 *)(v4 + 40) + 2LL, 1130525525LL);
    v16 = (__int64)v20;
    if ( v20 )
    {
      memmove(v20, *(const void **)(v4 + 48), *(unsigned __int16 *)(v4 + 40));
      goto LABEL_24;
    }
  }
  if ( v16 )
  {
LABEL_24:
    *(_QWORD *)(a2 + 56) = v16;
    v8 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = "custom & MSOS comaptibleID";
      if ( !(_BYTE)pcbLength )
        v21 = "custom compatibleID";
      WPP_RECORDER_SF_sq(*(_QWORD *)(a1 + 392), (__int64)"custom compatibleID", v17, v18, (int)InterfaceClass, v21);
    }
    return v8;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  v8 = -1073741670;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = "custom & MSOS compatibleID";
    if ( !v15 )
      v22 = "custom compatibleID";
    WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), (__int64)"custom compatibleID", v17, v18, (int)InterfaceClass, v22);
  }
  return v8;
}
