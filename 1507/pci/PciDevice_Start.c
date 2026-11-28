/*
 * XREFs of PciDevice_Start @ 0x1C002FE40
 * Callers:
 *     <none>
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C00014E0 (PciSubtractiveDecodeBridge.c)
 *     PciDeviceEnableAtomics @ 0x1C00018B0 (PciDeviceEnableAtomics.c)
 *     PciDeviceCallCritical @ 0x1C0001924 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C00019C0 (PciProgramInterruptResource.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0002580 (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_d @ 0x1C00027D0 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C0002890 (RtlStringCbPrintfW.c)
 *     PciIsSameDevice @ 0x1C0003960 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0003AF0 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memcmp @ 0x1C0007FB0 (memcmp.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0017A88 (WPP_RECORDER_SF_LL.c)
 *     ExpressInitializeLtrValue @ 0x1C002D3B8 (ExpressInitializeLtrValue.c)
 *     ExpressInitializeObffValue @ 0x1C002D570 (ExpressInitializeObffValue.c)
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C002D684 (ExpressPortPrepareForLinkPowerManagement.c)
 *     PciCancelStateTransition @ 0x1C002DB88 (PciCancelStateTransition.c)
 *     PciProcessStartResources @ 0x1C002DC30 (PciProcessStartResources.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E070 (PciSetHardwarePowerStatePassive.c)
 *     PciGetRegistryValue @ 0x1C00326C0 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciDevice_Start(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 Default; // r14
  __int64 v6; // r8
  _DWORD *v7; // rdx
  int v8; // ebx
  int started; // esi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  _DEVICE_OBJECT *v13; // rcx
  __int64 v14; // rcx
  _DEVICE_OBJECT *v15; // rbx
  unsigned int *PoolWithTag; // r14
  __int16 v17; // bx
  _BYTE *v18; // rcx
  unsigned __int64 v19; // rdx
  _DWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // ebx
  __int16 v25; // cx
  unsigned __int8 v26; // al
  __int64 v27; // xmm1_8
  __int64 v28; // rcx
  __int64 v29; // rax
  char *v31; // rax
  __int64 v32; // rcx
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  unsigned __int16 v41; // r9
  int ResultLength; // [rsp+20h] [rbp-E0h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-E0h]
  PULONG ResultLengthb; // [rsp+20h] [rbp-E0h]
  PULONG Disposition; // [rsp+30h] [rbp-D0h]
  ULONG BufferLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v48; // [rsp+50h] [rbp-B0h]
  size_t Size; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v51; // [rsp+68h] [rbp-98h] BYREF
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-90h] BYREF
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v56[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Data[14]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v58; // [rsp+DEh] [rbp-22h]
  __int16 v59; // [rsp+E6h] [rbp-1Ah]
  char Buf2[272]; // [rsp+1F0h] [rbp+F0h] BYREF
  wchar_t v61[16]; // [rsp+300h] [rbp+200h] BYREF
  wchar_t pszDest[16]; // [rsp+320h] [rbp+220h] BYREF

  if ( a3 && *(_DWORD *)a3 == 1114202960 )
    Default = *(_QWORD *)(a3 + 720);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xAu, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, a3, 1);
  v7 = dword_1C001AA78;
  v8 = dword_1C001AA78[*(int *)(a3 + 4)];
  if ( v8 >= 0 )
    *(_DWORD *)(a3 + 8) = 1;
  started = -1073741808;
  if ( v8 == -1073741271 )
  {
    v41 = 11;
  }
  else
  {
    if ( v8 != -1073741808 )
      goto LABEL_8;
    v41 = 12;
  }
  WPP_RECORDER_SF_LL(Default, (__int64)dword_1C001AA78, v6, v41, ResultLength);
LABEL_8:
  LOBYTE(v7) = 4;
  WPP_RECORDER_SF_d(Default, (_DWORD)v7, 2, 13, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, v8);
  if ( v8 >= 0 )
  {
    if ( (*(_BYTE *)(a3 + 1424) & 0x10) != 0 )
      goto LABEL_77;
    if ( *(_DWORD *)(a3 + 1484) )
    {
      started = -1073741823;
      goto LABEL_77;
    }
    if ( *(_DWORD *)(a3 + 4) != 1 )
    {
      if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v56) < 0
        || !PciIsSameDevice(a3, (__int64)v56) )
      {
        *(_DWORD *)(a3 + 1484) |= 0x10000u;
        started = -1073741632;
        goto LABEL_77;
      }
      if ( (int)PciSetHardwarePowerStatePassive(v12, 1) < 0 )
      {
        *(_DWORD *)(a3 + 1484) |= 0x20000u;
        started = -1073741666;
        goto LABEL_77;
      }
      v13 = *(_DEVICE_OBJECT **)(a3 + 64);
      *(_DWORD *)(a3 + 1024) = 1;
      PoSetPowerState(v13, DevicePowerState, (POWER_STATE)1);
    }
    if ( (*(_DWORD *)(a3 + 1424) & 0x1000000) == 0 )
    {
      v14 = *(_QWORD *)(a3 + 136);
      if ( v14 )
      {
        ExpressInitializeLtrValue(v14);
        ExpressInitializeObffValue(*(_QWORD *)(a3 + 136));
      }
    }
    if ( (*(_BYTE *)(a3 + 1440) & 0x10) != 0 )
    {
      started = 0;
      goto LABEL_59;
    }
    started = PciProcessStartResources(a3, *(_DWORD **)(a2 + 8), *(_QWORD *)(a2 + 16), Buf2, (void *)(a3 + 840));
    if ( started < 0 )
    {
      *(_DWORD *)(a3 + 1484) |= 0x40000u;
LABEL_58:
      if ( started >= 0 )
      {
LABEL_59:
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 1424), 0xFFFFFFFFFFDFFFFFuLL);
        if ( (*(_DWORD *)(a3 + 1424) & 0x1000000) == 0 )
        {
          PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
          _InterlockedOr64((volatile signed __int64 *)(a3 + 1424), 0x1000000uLL);
        }
        if ( *(_DWORD *)a3 == 1114202960 )
          v29 = *(_QWORD *)(a3 + 720);
        else
          v29 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v10, v11);
        LODWORD(Disposition) = 1;
        WPP_RECORDER_SF_qL(
          v29,
          4u,
          2u,
          0xEu,
          (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids,
          a3,
          Disposition);
        *(_DWORD *)(a3 + 4) = 1;
        return (unsigned int)started;
      }
LABEL_77:
      PciCancelStateTransition(a3, 1LL, v11);
      return (unsigned int)started;
    }
    v15 = *(_DEVICE_OBJECT **)(a3 + 64);
    BufferLength = 0;
    v51 = 0;
    started = IoGetDeviceProperty(v15, DevicePropertyAllocatedResources, 0, 0LL, &BufferLength);
    if ( started == -1073741789 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, BufferLength, 0x42696350u);
      if ( !PoolWithTag )
      {
        started = -1073741670;
        goto LABEL_77;
      }
      started = IoGetDeviceProperty(v15, DevicePropertyAllocatedResources, BufferLength, PoolWithTag, &v51);
      if ( started >= 0 )
        goto LABEL_24;
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
    PoolWithTag = 0LL;
    if ( started < 0 )
      goto LABEL_77;
LABEL_24:
    v17 = 0;
    if ( PoolWithTag )
    {
      v18 = PoolWithTag + 5;
      v19 = (unsigned __int64)&PoolWithTag[5 * PoolWithTag[4] + 5];
      if ( (unsigned __int64)(PoolWithTag + 5) < v19 )
      {
        do
        {
          if ( *v18 == 1 )
            v17 |= 1u;
          if ( ((*v18 - 3) & 0xFB) == 0 )
            v17 |= 2u;
          v18 += 20;
        }
        while ( (unsigned __int64)v18 < v19 );
      }
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
    if ( (unsigned __int8)(*(_BYTE *)(a3 + 44) - 1) <= 1u && PciSubtractiveDecodeBridge(a3) )
      v17 |= 3u;
    if ( !PciEnableConsoleLockHandling || (*(_QWORD *)(a3 + 1424) & 0x100000000LL) == 0 )
      v17 |= 4u;
    *(_WORD *)(a3 + 60) = v17;
    v20 = (_DWORD *)(a3 + 160);
    if ( memcmp((const void *)(a3 + 160), Buf2, 0x104uLL) )
    {
      v31 = Buf2;
      v32 = 2LL;
      do
      {
        v20 += 32;
        v33 = *(_OWORD *)v31;
        v34 = *((_OWORD *)v31 + 1);
        v31 += 128;
        *((_OWORD *)v20 - 8) = v33;
        v35 = *((_OWORD *)v31 - 6);
        *((_OWORD *)v20 - 7) = v34;
        v36 = *((_OWORD *)v31 - 5);
        *((_OWORD *)v20 - 6) = v35;
        v37 = *((_OWORD *)v31 - 4);
        *((_OWORD *)v20 - 5) = v36;
        v38 = *((_OWORD *)v31 - 3);
        *((_OWORD *)v20 - 4) = v37;
        v39 = *((_OWORD *)v31 - 2);
        *((_OWORD *)v20 - 3) = v38;
        v40 = *((_OWORD *)v31 - 1);
        *((_OWORD *)v20 - 2) = v39;
        *((_OWORD *)v20 - 1) = v40;
        --v32;
      }
      while ( v32 );
      *v20 = *(_DWORD *)v31;
    }
    started = PciDeviceCallCritical(a3, v21, 0LL, (*(_BYTE *)(a3 + 1424) & 4) != 0);
    if ( started < 0 )
    {
      *(_DWORD *)(a3 + 1484) |= 0x80000u;
    }
    else
    {
      v22 = *(_QWORD *)(a3 + 136);
      if ( v22 )
      {
        ExpressPortPrepareForLinkPowerManagement(v22);
        PciDeviceEnableAtomics(*(_QWORD *)(a3 + 136));
      }
      started = PciProgramInterruptResource(a3);
      if ( started < 0 )
        goto LABEL_77;
      v23 = *(_QWORD *)(a3 + 80);
      v24 = *(_DWORD *)(a3 + 28);
      DeviceRegKey = 0LL;
      started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v23 + 232), 1u, 0x2001Fu, &DeviceRegKey);
      if ( started >= 0 )
      {
        LODWORD(ResultLengtha) = (unsigned __int8)v24 >> 5;
        started = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v24 & 0x1F, ResultLengtha);
        if ( started >= 0 )
        {
          Src = 0LL;
          LODWORD(Size) = 0;
          started = PciGetRegistryValue((PCWSTR)pszDest, (__int64)&Src, (__int64)&Size);
          if ( started >= 0 )
          {
            memmove(Data, Src, (unsigned int)Size);
            ExFreePoolWithTag(Src, 0x42696350u);
          }
        }
      }
      if ( DeviceRegKey )
        ZwClose(DeviceRegKey);
      if ( started < 0 )
        goto LABEL_77;
      v25 = *(_WORD *)(a3 + 1016);
      v26 = *(_BYTE *)(a3 + 44) - 1;
      v27 = *(_QWORD *)(a3 + 1008);
      v48 = v25;
      if ( v26 <= 1u )
      {
        v48 = v59;
        v25 = v59;
      }
      v59 = v25;
      v28 = *(_QWORD *)(a3 + 80);
      v58 = v27;
      Handle = 0LL;
      KeyHandle = 0LL;
      started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v28 + 232), 1u, 0x20006u, &Handle);
      if ( started >= 0 )
      {
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_DWORD *)&DestinationString.Length = 1441812;
        DestinationString.Buffer = L"BiosConfig";
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 576;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        started = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
        if ( started >= 0 )
        {
          if ( KeyHandle )
          {
            LODWORD(ResultLengthb) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
            started = RtlStringCbPrintfW(v61, 0x1CuLL, L"DEV_%02x&FUN_%02x", *(_DWORD *)(a3 + 28) & 0x1F, ResultLengthb);
            if ( started >= 0 )
            {
              RtlInitUnicodeString(&DestinationString, (PCWSTR)v61);
              started = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, 0x120u);
            }
          }
        }
      }
      if ( Handle )
        ZwClose(Handle);
      if ( KeyHandle )
        ZwClose(KeyHandle);
    }
    goto LABEL_58;
  }
  return (unsigned int)v8;
}
