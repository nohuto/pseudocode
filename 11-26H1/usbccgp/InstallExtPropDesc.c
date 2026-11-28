/*
 * XREFs of InstallExtPropDesc @ 0x14002D910
 * Callers:
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     GetFunctionMsOs20VendorRevision @ 0x14000FDF8 (GetFunctionMsOs20VendorRevision.c)
 *     Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x14001338C (Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline.c)
 *     USBD_InstallExtPropDescSections @ 0x140014364 (USBD_InstallExtPropDescSections.c)
 *     USBD_ValidateExtendedPropertyDescriptor @ 0x140014488 (USBD_ValidateExtendedPropertyDescriptor.c)
 *     InstallMsOs20RegistryValues @ 0x140022184 (InstallMsOs20RegistryValues.c)
 *     GetMsOsFeatureDescriptor @ 0x1400262B4 (GetMsOsFeatureDescriptor.c)
 *     GetPdoRegistryParameter @ 0x140029FB0 (GetPdoRegistryParameter.c)
 *     SetPdoRegistryParameter @ 0x14002CF4C (SetPdoRegistryParameter.c)
 */

void __fastcall InstallExtPropDesc(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r14
  _DWORD *v3; // rsi
  int PdoRegistryParameter; // ecx
  int v5; // ecx
  int v6; // r9d
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rcx
  unsigned int *Pool2; // rax
  unsigned int *v11; // rdi
  int MsOsFeatureDescriptor; // eax
  int v13; // edx
  int v14; // r9d
  _DWORD *v15; // rax
  int v16; // r9d
  unsigned int v17; // r15d
  int v18; // eax
  __int64 v19; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+28h] [rbp-30h]
  __int64 v21; // [rsp+28h] [rbp-30h]
  __int64 v22; // [rsp+28h] [rbp-30h]
  ULONG v23; // [rsp+30h] [rbp-28h]
  ULONG v24; // [rsp+30h] [rbp-28h]
  ULONG v25; // [rsp+30h] [rbp-28h]
  char v26; // [rsp+30h] [rbp-28h]
  _DWORD v27[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int16 v28; // [rsp+A0h] [rbp+48h] BYREF
  int v29; // [rsp+A8h] [rbp+50h] BYREF
  int v30; // [rsp+B0h] [rbp+58h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+60h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 224);
  LOBYTE(v23) = 0;
  v30 = 0;
  v3 = 0LL;
  v29 = 0;
  v28 = 0;
  v31 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v1, (const WCHAR *)aRevisionid, &v30, 4u, 0LL, 0LL, v23);
  if ( (int)(PdoRegistryParameter + 0x80000000) >= 0
    && PdoRegistryParameter != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v19) = PdoRegistryParameter;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), 5, 1, 46, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, v19);
  }
  LOBYTE(v24) = 0;
  v5 = GetPdoRegistryParameter(v1, (const WCHAR *)aVendorrevision, &v29, 4u, 0LL, 0LL, v24);
  if ( (int)(v5 + 0x80000000) >= 0
    && v5 != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v20) = v5;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), 5, 1, 47, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, v20);
  }
  if ( !GetFunctionMsOs20VendorRevision(a1, &v28)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 5, 1, 48, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids);
  }
  if ( (unsigned int)Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline() && *(_BYTE *)(a1 + 408) )
    SetPdoRegistryParameter(v1, (const WCHAR *)aDeviceinterfac, a6aa3bdac3c994b, 0x4Eu, 1u);
  LOBYTE(v25) = 0;
  if ( (int)GetPdoRegistryParameter(v1, (const WCHAR *)aExtpropdescsem, 0LL, 0, 0LL, 0LL, v25) >= 0
    && v30 == *(unsigned __int16 *)(*(_QWORD *)(a1 + 232) + 108LL)
    && v29 == v28 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v6 = 49;
      v7 = 5;
      v8 = 1;
LABEL_24:
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        v7,
        v8,
        v6,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        *(_QWORD *)(a1 + 224));
      return;
    }
    return;
  }
  v9 = *(_QWORD *)(a1 + 232);
  v30 = *(unsigned __int16 *)(v9 + 108);
  v29 = v28;
  if ( *(_QWORD *)(v9 + 1128) )
  {
    if ( (int)InstallMsOs20RegistryValues(a1) >= 0 )
    {
      SetPdoRegistryParameter(v1, (const WCHAR *)aVendorrevision, &v29, 4u, 4u);
      SetPdoRegistryParameter(v1, (const WCHAR *)aRevisionid, &v30, 4u, 4u);
      v27[0] = 1;
      SetPdoRegistryParameter(v1, (const WCHAR *)aExtpropdescsem, v27, 4u, 4u);
    }
    return;
  }
  SetPdoRegistryParameter(v1, (const WCHAR *)aVendorrevision, &v29, 4u, 4u);
  SetPdoRegistryParameter(v1, (const WCHAR *)aRevisionid, &v30, 4u, 4u);
  v27[0] = 1;
  SetPdoRegistryParameter(v1, (const WCHAR *)aExtpropdescsem, v27, 4u, 4u);
  Pool2 = (unsigned int *)ExAllocatePool2(64LL, 10LL, 1130525525LL);
  v11 = Pool2;
  if ( Pool2 )
  {
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                              *(_QWORD *)(a1 + 232),
                              1,
                              *(_BYTE *)(a1 + 8),
                              5u,
                              Pool2,
                              0xAu,
                              &v31);
    if ( MsOsFeatureDescriptor < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_61;
      v14 = 51;
      goto LABEL_34;
    }
    if ( v31 != 10
      || *v11 < 0xA
      || (v13 = 256, *((_WORD *)v11 + 2) != 256)
      || *((_WORD *)v11 + 3) != 5
      || !*((_WORD *)v11 + 4) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_61;
      v16 = 52;
      v22 = *(_QWORD *)(a1 + 224);
      goto LABEL_60;
    }
    v15 = (_DWORD *)ExAllocatePool2(64LL, *v11, 1130525525LL);
    v3 = v15;
    if ( !v15 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_61;
      v16 = 53;
      v22 = *(_QWORD *)(a1 + 224);
LABEL_60:
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        v13,
        8,
        v16,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        v22);
      goto LABEL_61;
    }
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(*(_QWORD *)(a1 + 232), 1, *(_BYTE *)(a1 + 8), 5u, v15, *v11, &v31);
    if ( MsOsFeatureDescriptor < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 54;
LABEL_34:
        v26 = MsOsFeatureDescriptor;
        v21 = *(_QWORD *)(a1 + 224);
LABEL_35:
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a1 + 392),
          v13,
          8,
          v14,
          (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
          v21,
          v26);
      }
LABEL_61:
      ExFreePoolWithTag(v11, 0x43627355u);
      if ( v3 )
        ExFreePoolWithTag(v3, 0x43627355u);
      return;
    }
    v17 = v31;
    if ( v31 != *v11 || RtlCompareMemory(v11, v3, 0xAuLL) != 10 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_61;
      v16 = 55;
      v22 = *(_QWORD *)(a1 + 224);
      goto LABEL_60;
    }
    v18 = USBD_ValidateExtendedPropertyDescriptor(v3, v17);
    if ( v18 >= 0 )
    {
      v18 = USBD_InstallExtPropDescSections(v1, (__int64)v3, *v3);
      if ( v18 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_61;
      v14 = 57;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_61;
      v14 = 56;
    }
    v26 = v18;
    v21 = *(_QWORD *)(a1 + 224);
    goto LABEL_35;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 50;
    LOBYTE(v7) = 2;
    v8 = 8;
    goto LABEL_24;
  }
}
