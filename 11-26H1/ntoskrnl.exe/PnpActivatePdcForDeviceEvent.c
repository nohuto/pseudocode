/*
 * XREFs of PnpActivatePdcForDeviceEvent
 * Callers:
 *     PnpDeviceEventWorker
 * Callees:
 *     __security_check_cookie
 *     _PnpStringFromGuid
 *     ExFreePoolWithTag
 *     PiPdcActivate
 *     PnpConcatPWSTR
 *     PnpGetObjectProperty
 */

void __fastcall PnpActivatePdcForDeviceEvent(__int64 a1)
{
  PVOID v1; // r15
  void *v2; // r14
  const GUID *v4; // rcx
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rbx
  const wchar_t *v8; // rdi
  int v9; // eax
  wchar_t *v10; // rdx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // [rsp+60h] [rbp-59h] BYREF
  __int64 v19; // [rsp+68h] [rbp-51h] BYREF
  PVOID P; // [rsp+70h] [rbp-49h] BYREF
  wchar_t v21[40]; // [rsp+80h] [rbp-39h] BYREF

  v1 = 0LL;
  v21[0] = 0;
  v2 = 0LL;
  v4 = (const GUID *)(a1 + 120);
  v18 = 0LL;
  P = 0LL;
  v19 = 0LL;
  v5 = *(_QWORD *)&v4->Data1 - *(_QWORD *)&GUID_DEVICE_NOOP.Data1;
  if ( *(_QWORD *)&v4->Data1 == *(_QWORD *)&GUID_DEVICE_NOOP.Data1 )
  {
    v5 = *(_QWORD *)v4->Data4 - *(_QWORD *)GUID_DEVICE_NOOP.Data4;
  }
  if ( v5 && PnpStringFromGuid(v4, v21) >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 136);
    v7 = 0LL;
    if ( v6 == 7 )
    {
      goto LABEL_26;
    }
    if ( v6 > 7 )
    {
      if ( v6 == 8 )
      {
        v7 = a1 + 168;
        goto LABEL_32;
      }
      if ( v6 == 9 )
      {
        v7 = a1 + 168;
        goto LABEL_38;
      }
      if ( v6 != 10 )
      {
        if ( v6 == 11 )
        {
          v7 = a1 + 168;
          goto LABEL_41;
        }
LABEL_35:
        v11 = v6 - 7;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( !v13 )
            {
LABEL_38:
              v8 = L"PLUGPLAY_EVENT_CATEGORY_DevicePropertyChangeEvent";
              goto LABEL_12;
            }
            v14 = v13 - 1;
            if ( !v14 )
            {
              v8 = L"PLUGPLAY_EVENT_CATEGORY_DeviceInstanceRemovalEvent";
              goto LABEL_12;
            }
            if ( v14 == 1 )
            {
LABEL_41:
              v8 = L"PLUGPLAY_EVENT_CATEGORY_DeviceInstanceStartedEvent";
              goto LABEL_12;
            }
LABEL_49:
            v8 = L"PLUGPLAY_EVENT_CATEGORY_UnknownDeviceEvent";
            goto LABEL_12;
          }
LABEL_32:
          v8 = L"PLUGPLAY_EVENT_CATEGORY_InvalidIDEvent";
          goto LABEL_12;
        }
LABEL_26:
        v8 = L"PLUGPLAY_EVENT_CATEGORY_BlockedDriverEvent";
        goto LABEL_12;
      }
    }
    else if ( v6 != 1 )
    {
      switch ( v6 )
      {
        case 2:
          v7 = a1 + 184;
          goto LABEL_22;
        case 3:
          v7 = a1 + 176;
LABEL_11:
          v8 = L"PLUGPLAY_EVENT_CATEGORY_CustomDeviceEvent";
LABEL_12:
          if ( v7 )
          {
            v9 = PnpConcatPWSTR(0xF2uLL, 0x4B706E50u, &P, 3uLL, (char)v21, (__int64)L"::", v7);
            v1 = P;
            v10 = v21;
            if ( v9 >= 0 )
            {
              v10 = (wchar_t *)P;
            }
          }
          else
          {
            v10 = v21;
          }
          *(_QWORD *)(a1 + 112) = PiPdcActivate((__int64)v8, (__int64)v10);
          if ( v2 )
          {
            ExFreePoolWithTag(v2, 'KpnP');
          }
          if ( v1 )
          {
            ExFreePoolWithTag(v1, 'KpnP');
          }
          return;
        case 4:
          v7 = a1 + 168;
          goto LABEL_57;
        case 6:
          v7 = a1 + 172;
          v8 = L"PLUGPLAY_EVENT_CATEGORY_VetoEvent";
          goto LABEL_12;
      }
LABEL_34:
      if ( v6 > 6 )
      {
        goto LABEL_35;
      }
      if ( !v6 )
      {
        v8 = L"PLUGPLAY_EVENT_CATEGORY_HardwareProfileChangeEvent";
        goto LABEL_12;
      }
      v15 = v6 - 1;
      if ( !v15 )
      {
        v8 = L"PLUGPLAY_EVENT_CATEGORY_TargetDeviceChangeEvent";
        goto LABEL_12;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          goto LABEL_11;
        }
        if ( v17 != 1 )
        {
          goto LABEL_49;
        }
LABEL_57:
        v8 = L"PLUGPLAY_EVENT_CATEGORY_DeviceInstallEvent";
        goto LABEL_12;
      }
LABEL_22:
      v8 = L"PLUGPLAY_EVENT_CATEGORY_DeviceClassChangeEvent";
      if ( (int)PnpGetObjectProperty(
                  'KpnP',
                  200,
                  a1 + 184,
                  3u,
                  0LL,
                  0LL,
                  (__int64)&DEVPKEY_Device_InstanceId,
                  (int *)&v18,
                  (PVOID *)&v19,
                  (_DWORD *)&v18 + 1,
                  0) >= 0
        && (_DWORD)v18 == 18
        && HIDWORD(v18) > 2 )
      {
        v2 = (void *)v19;
        v7 = v19;
      }
      else
      {
        v2 = (void *)v19;
      }
      goto LABEL_12;
    }
    v7 = a1 + 168;
    goto LABEL_34;
  }
}
