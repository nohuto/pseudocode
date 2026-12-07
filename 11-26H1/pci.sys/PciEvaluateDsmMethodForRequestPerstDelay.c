/*
 * XREFs of PciEvaluateDsmMethodForRequestPerstDelay
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay
 * Callees:
 *     __security_check_cookie
 *     PciEvaluateDsmMethodPrepareInputBuffer
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestPerstDelay(_DEVICE_OBJECT *a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  PVOID v7; // r14
  ULONG v8; // r8d
  _DWORD *v9; // rax
  signed int v10; // ebx
  ULONG v11; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v12; // [rsp+48h] [rbp-28h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  char v14[4]; // [rsp+60h] [rbp-10h]

  v12 = 0LL;
  v11 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
  {
    return 3221225659LL;
  }
  if ( a2 > 0x2710 )
  {
    return 3221225485LL;
  }
  v7 = PciEvaluateDsmMethodPrepareInputBuffer(11, v4, v5, &v11, &v12);
  if ( !v7 )
  {
    return 3221225626LL;
  }
  v8 = v11;
  *(_DWORD *)v14 = 0;
  v9 = v12;
  v13 = 0LL;
  *v12 = 0x40000;
  v9[1] = a2;
  v10 = PciSendIoctlForDsmEvaluation(a1, v7, v8, &v13, 0x14u);
  if ( v10 >= 0 )
  {
    if ( WORD6(v13) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_(
          *((PVOID *)a1->DeviceExtension + 156),
          3u,
          4u,
          0x20u,
          (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids);
      }
      v10 = -1073741808;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DD(
          *((PVOID *)a1->DeviceExtension + 156),
          4u,
          4u,
          0x21u,
          (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
          a2,
          *(_DWORD *)v14);
      }
      v10 = a2 != *(_DWORD *)v14 ? 0xC0000001 : 0;
    }
  }
  ExFreePoolWithTag(v7, 'BicP');
  return (unsigned int)v10;
}
