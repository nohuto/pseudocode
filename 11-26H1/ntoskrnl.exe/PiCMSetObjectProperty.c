/*
 * XREFs of PiCMSetObjectProperty
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset_0
 *     PiAuDoesClientHaveAccess
 *     PiCMCapturePropertyInputData
 *     PiCMReleasePropertyInputData
 *     PiCMReturnBasicResultData
 *     PiPnpRtlSetObjectProperty
 *     PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiCMSetObjectProperty(
        volatile void *Source,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  int v9; // ebx
  int v10; // esi
  unsigned int v11; // edi
  int v12; // ebx
  int v13; // r12d
  const WCHAR *v14; // r14
  const wchar_t *v15; // r13
  BOOL v16; // eax
  unsigned int v17; // esi
  int v18; // ebx
  int v19; // eax
  int v20; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  ULONG v30; // [rsp+54h] [rbp-65h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v32[4]; // [rsp+70h] [rbp-49h] BYREF
  int v33; // [rsp+74h] [rbp-45h]
  int v34; // [rsp+78h] [rbp-41h]
  PCWSTR SourceString; // [rsp+80h] [rbp-39h]
  _DWORD Buf1[4]; // [rsp+8Ch] [rbp-2Dh] BYREF
  int v37; // [rsp+9Ch] [rbp-1Dh]
  int v38; // [rsp+A0h] [rbp-19h]
  const wchar_t *v39; // [rsp+A8h] [rbp-11h]
  ULONG v40; // [rsp+B0h] [rbp-9h]
  int v41; // [rsp+B4h] [rbp-5h]

  memset_0(v32, 0, 0x48uLL);
  *a6 = 0;
  v9 = PiCMCapturePropertyInputData(Source, a2, a5, (__int64)v32);
  if ( v9 >= 0 )
  {
    v10 = v37;
    v11 = 5;
    v12 = v34;
    v13 = v38;
    v14 = SourceString;
    v15 = v39;
    v30 = v40;
    v16 = v37 == 14 && !memcmp(Buf1, &DEVPKEY_Device_FriendlyName, 0x10uLL)
       || v10 == 3 && !memcmp(Buf1, &DEVPKEY_Device_FriendlyNameAttributes, 0x10uLL)
       || v10 == 4 && !memcmp(Buf1, DEVPKEY_DriverPackage_SourceMediaPath, 0x10uLL)
       || v10 == 2
       && (!memcmp(Buf1, DEVPKEY_WIA_DeviceType, 0x10uLL) || !memcmp(Buf1, DEVPKEY_Printer_PortName, 0x10uLL))
       || v10 == 5 && !memcmp(Buf1, DEVPKEY_IPPFaxOut_PortName, 0x10uLL);
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(v16 ? 64 : 2) )
    {
      if ( v14 && !v33 )
      {
        v17 = a4;
        if ( !a3 || a4 < 8 )
        {
          goto LABEL_22;
        }
        if ( v12 <= 6 )
        {
          if ( v12 == 6 )
          {
            v11 = 6;
          }
          else
          {
            v18 = v12 - 1;
            if ( !v18 )
            {
              v11 = 1;
              goto LABEL_17;
            }
            v24 = v18 - 1;
            if ( v24 )
            {
              v25 = v24 - 1;
              if ( v25 )
              {
                v26 = v25 - 1;
                if ( !v26 )
                {
                  v11 = 3;
                  goto LABEL_17;
                }
                if ( v26 != 1 )
                {
                  goto LABEL_22;
                }
              }
              else
              {
                v11 = 4;
              }
            }
            else
            {
              v11 = 2;
            }
          }
LABEL_17:
          v19 = PiPnpRtlSetObjectProperty(*(__int64 *)&PiPnpRtlCtx, v14, v11, 0LL, 0LL, Buf1, v13, v15, v30, 0);
          v20 = v19;
          if ( v19 == -1073741790 )
          {
            if ( v37 == 38 && !memcmp(Buf1, &DEVPKEY_Device_BaseContainerId, 0x10uLL) )
            {
              v20 = -1073741264;
            }
          }
          else if ( v19 >= 0 && v11 == 1 )
          {
            DestinationString = 0LL;
            if ( RtlInitUnicodeStringEx(&DestinationString, v14) >= 0 )
            {
              PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance(&DestinationString.Length);
            }
          }
          goto LABEL_23;
        }
        v22 = v12 - 65537;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            v27 = v23 - 1;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                if ( v28 != 1 )
                {
                  goto LABEL_22;
                }
                v11 = 11;
              }
              else
              {
                v11 = 10;
              }
            }
            else
            {
              v11 = 9;
            }
          }
          else
          {
            v11 = 8;
          }
        }
        else
        {
          v11 = 7;
        }
        if ( PiDrvDbCtx )
        {
          goto LABEL_17;
        }
LABEL_22:
        v20 = -1073741811;
LABEL_23:
        v9 = PiCMReturnBasicResultData(v20, v41, a3, v17, a6);
        goto LABEL_24;
      }
      v20 = -1073741811;
    }
    else
    {
      v20 = -1073741790;
    }
    v17 = a4;
    goto LABEL_23;
  }
LABEL_24:
  PiCMReleasePropertyInputData((__int64)v32);
  return (unsigned int)v9;
}
