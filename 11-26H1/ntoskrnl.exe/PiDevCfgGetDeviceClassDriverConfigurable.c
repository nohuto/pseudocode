/*
 * XREFs of PiDevCfgGetDeviceClassDriverConfigurable
 * Callers:
 *     PiDevCfgConfigureDevice
 *     PpDevCfgProcessDeviceClass
 * Callees:
 *     _PnpGetObjectProperty
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgQueryObjectProperties
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiDevCfgGetDeviceClassDriverConfigurable(
        __int64 a1,
        void *a2,
        __int64 a3,
        void *a4,
        wchar_t *SourceString,
        void *a6,
        _BYTE *a7)
{
  __int64 v11; // rcx
  int ObjectProperties; // esi
  int v15; // [rsp+60h] [rbp-51h] BYREF
  int v16; // [rsp+64h] [rbp-4Dh] BYREF
  unsigned int v17; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v18; // [rsp+6Ch] [rbp-45h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-41h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-31h] BYREF
  _QWORD v21[3]; // [rsp+90h] [rbp-21h] BYREF
  int v22; // [rsp+A8h] [rbp-9h]
  int v23; // [rsp+ACh] [rbp-5h]
  __int64 v24; // [rsp+B0h] [rbp-1h]

  v15 = 1;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v11 = *(_QWORD *)&PiPnpRtlCtx;
  ObjectProperties = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v17 = 0;
  v18 = 0;
  v16 = 0;
  *a7 = 0;
  if ( (int)PnpGetObjectProperty(
              v11,
              a1,
              2u,
              a2,
              0LL,
              (__int64)DEVPKEY_DeviceClass_ConfigurableClassVersion,
              &v15,
              &v17,
              4u,
              (__int64)&v16,
              0) >= 0
    && v15 == 7
    && v16 == 4
    && v17 )
  {
    if ( SourceString )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
    }
    else
    {
      v21[1] = 18LL;
      v21[0] = &DEVPKEY_Device_DriverInfPath;
      v22 = 0;
      v21[2] = &UnicodeString;
      v24 = 0LL;
      v23 = 6;
      ObjectProperties = PiDevCfgQueryObjectProperties(1LL, a3, 1u, a4, (__int64)v21, 1u);
      if ( ObjectProperties < 0 )
      {
        goto LABEL_19;
      }
      a6 = 0LL;
      if ( (int)v24 < 0 )
      {
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      if ( UnicodeString.Buffer
        && (int)PiDevCfgGetDriverPackageId((__int64)UnicodeString.Buffer, (__int64)&DestinationString) < 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
      }
    }
    if ( DestinationString.Buffer
      && (int)PnpGetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                (__int64)DestinationString.Buffer,
                8u,
                a6,
                0LL,
                (__int64)DEVPKEY_DriverPackage_ClassVersion,
                &v15,
                &v18,
                4u,
                (__int64)&v16,
                0) >= 0
      && v15 == 7
      && v16 == 4
      && v18 >= v17 )
    {
      *a7 = 1;
    }
  }
LABEL_19:
  RtlFreeAnsiString(&UnicodeString);
  if ( DestinationString.Buffer != SourceString )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  return (unsigned int)ObjectProperties;
}
