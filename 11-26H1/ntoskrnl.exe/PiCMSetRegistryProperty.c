/*
 * XREFs of PiCMSetRegistryProperty
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmSetInstallerClassRegProp
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegistryPropertyInputData
 *     PiCMConvertRegistryProperty
 *     PiCMReleaseRegistryPropertyInputData
 *     PiCMReturnBasicResultData
 *     PiPnpRtlSetDeviceRegProperty
 *     PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiCMSetRegistryProperty(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  int v8; // ebx
  int v9; // ebx
  ACCESS_MASK v10; // ecx
  int v11; // esi
  const wchar_t *v12; // rdi
  int *v13; // r14
  ULONG v14; // r15d
  int v15; // ebx
  int v17; // [rsp+40h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-41h] BYREF
  __int128 v19; // [rsp+58h] [rbp-31h] BYREF
  PCWSTR SourceString[2]; // [rsp+68h] [rbp-21h]
  __int128 v21; // [rsp+78h] [rbp-11h]
  __int64 v22; // [rsp+88h] [rbp-1h]

  v17 = 0;
  v22 = 0LL;
  v19 = 0LL;
  *a6 = 0;
  *(_OWORD *)SourceString = 0LL;
  v21 = 0LL;
  v8 = PiCMCaptureRegistryPropertyInputData(a1, a2, a5, (__int64)&v19);
  if ( v8 >= 0 )
  {
    v9 = HIDWORD(SourceString[1]);
    v10 = 64;
    v11 = DWORD2(v19);
    v12 = SourceString[0];
    v13 = (int *)*((_QWORD *)&v21 + 1);
    v14 = v22;
    if ( HIDWORD(SourceString[1]) != 13 )
    {
      v10 = 2;
    }
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(v10) )
    {
      if ( !v12 || DWORD1(v19) || !a3 || a4 < 8 )
      {
LABEL_21:
        v15 = -1073741811;
        goto LABEL_14;
      }
      v15 = PiCMConvertRegistryProperty(v9, &v17);
      if ( v15 >= 0 )
      {
        if ( v11 == 1 )
        {
          v15 = PiPnpRtlSetDeviceRegProperty(*(__int64 *)&PiPnpRtlCtx, v12, 0LL, v17, v21, v13, v14, 0);
          if ( v15 >= 0 )
          {
            DestinationString = 0LL;
            if ( RtlInitUnicodeStringEx(&DestinationString, v12) >= 0 )
            {
              PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance(&DestinationString.Length);
            }
            goto LABEL_14;
          }
          goto LABEL_12;
        }
        if ( v11 == 2 )
        {
          v15 = CmSetInstallerClassRegProp(*(__int64 *)&PiPnpRtlCtx, v12, 0LL, v17, v21, (__int64)v13, v14);
LABEL_12:
          if ( v15 == -1073741790 )
          {
            v15 = -1073741264;
          }
          goto LABEL_14;
        }
        goto LABEL_21;
      }
    }
    else
    {
      v15 = -1073741790;
    }
LABEL_14:
    v8 = PiCMReturnBasicResultData(v15, SHIDWORD(v22), a3, a4, a6);
  }
  PiCMReleaseRegistryPropertyInputData((__int64)&v19);
  return (unsigned int)v8;
}
