/*
 * XREFs of PiPnpRtlGatherDeviceDeleteInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     _CmGetDeviceRegProp
 *     ExAllocatePool2
 *     PiPnpRtlFreeDeviceDeleteInfo
 *     RtlInitUnicodeString
 *     ZwPlugPlayControl
 */

__int64 __fastcall PiPnpRtlGatherDeviceDeleteInfo(PCWSTR SourceString, wchar_t **a2)
{
  wchar_t *Pool2; // rax
  wchar_t *v5; // rdi
  wchar_t *v6; // rax
  NTSTATUS v7; // edx
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING PnPControlData; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp-10h]
  unsigned int v14; // [rsp+A8h] [rbp+28h] BYREF
  int v15; // [rsp+B0h] [rbp+30h] BYREF

  v15 = 0;
  v14 = 0;
  DestinationString = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x54uLL, 'GpnP');
  *a2 = Pool2;
  if ( !Pool2 )
  {
    PiPnpRtlFreeDeviceDeleteInfo(0LL);
    result = 3221225626LL;
    *a2 = 0LL;
    return result;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  v5 = *a2;
  if ( *a2 )
  {
    v13 = 0LL;
    v11 = 0LL;
    PnPControlData = DestinationString;
    v12 = 0LL;
    v7 = ZwPlugPlayControl(PlugPlayControlDeviceStatus, &PnPControlData, 0x28u);
    if ( v7 >= 0 )
    {
      *(_DWORD *)v5 = v12;
    }
    v6 = *a2;
    if ( v7 >= 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v6 = 0LL;
  }
  *(_DWORD *)v6 = 45;
LABEL_8:
  v14 = 78;
  result = CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, SourceString, 0LL, 9, &v15, v6 + 2, &v14, 0);
  if ( (int)result >= 0 && v15 == 1 && v14 > 2 )
  {
    (*a2)[40] = 0;
  }
  else
  {
    result = 0LL;
    (*a2)[2] = 0;
  }
  return result;
}
