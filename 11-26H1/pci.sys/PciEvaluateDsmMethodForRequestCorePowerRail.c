/*
 * XREFs of PciEvaluateDsmMethodForRequestCorePowerRail
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower
 *     PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail
 * Callees:
 *     __security_check_cookie
 *     PciEvaluateDsmMethodPrepareInputBuffer
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestCorePowerRail(_DEVICE_OBJECT *a1, char a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  PVOID v9; // r12
  _DWORD *v10; // rax
  signed int v11; // ebx
  _DWORD *v12; // rax
  __int64 v13; // rdx
  const char *v14; // rax
  int v15; // eax
  ULONG v16; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v17; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  char v19[4]; // [rsp+60h] [rbp-10h]

  v17 = 0LL;
  v16 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
  {
    return 3221225659LL;
  }
  v9 = PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, &v16, &v17);
  if ( !v9 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v19 = 0;
  v18 = 0LL;
  if ( a2 )
  {
    v10 = v17;
    *v17 = 0x40000;
    v10[1] = 0x80000000;
    goto LABEL_10;
  }
  if ( a3 < 0x80000000 )
  {
    v12 = v17;
    *v17 = 0x40000;
    v12[1] = a3;
LABEL_10:
    v11 = PciSendIoctlForDsmEvaluation(a1, v9, v16, &v18, 0x14u);
    if ( v11 >= 0 )
    {
      if ( WORD6(v18) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v14 = "On";
          if ( !a2 )
          {
            v14 = "Off";
          }
          LOBYTE(v13) = 3;
          WPP_RECORDER_SF_s(
            *((_QWORD *)a1->DeviceExtension + 156),
            v13,
            4LL,
            27LL,
            (__int64)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
            (__int64)v14);
        }
        v11 = -1073741808;
      }
      else
      {
        if ( a2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_D(
              *((PVOID *)a1->DeviceExtension + 156),
              4u,
              4u,
              0x1Cu,
              (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
              *(_DWORD *)v19);
          }
          v15 = *(_DWORD *)v19 - 2;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_DD(
              *((PVOID *)a1->DeviceExtension + 156),
              4u,
              4u,
              0x1Du,
              (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
              a3,
              *(_DWORD *)v19);
          }
          v15 = *(_DWORD *)v19 - 1;
        }
        v11 = v15 != 0 ? 0xC0000001 : 0;
      }
    }
    goto LABEL_28;
  }
  v11 = -1073741811;
LABEL_28:
  ExFreePoolWithTag(v9, 'BicP');
  return (unsigned int)v11;
}
