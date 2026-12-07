/*
 * XREFs of NdisIMVBusDeviceAdd
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIMVBusIsValidInput@@YAEPEAXPEBU_NDIS_VBUS_DEVICE_CHARACTERISTICS@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall NdisIMVBusDeviceAdd(_BYTE *a1, const struct _NDIS_VBUS_DEVICE_CHARACTERISTICS *a2)
{
  unsigned int v4; // ebx
  char v6[4]; // [rsp+38h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x26u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1,
      a2);
  }
  if ( ndisIMVBusIsValidInput(a1, a2) )
  {
    if ( ExAcquireRundownProtection(&unk_1401246A0) )
    {
      v4 = ((__int64 (__fastcall *)(char *, char *, char *))*unk_140124690)(
             (char *)a2 + 8,
             (char *)a2 + 24,
             (char *)a2 + 72);
      ExReleaseRundownProtection(&unk_1401246A0);
    }
    else
    {
      v4 = -1073741661;
    }
  }
  else
  {
    v4 = -1073741811;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = v4;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x27u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1,
      a2,
      *(_DWORD *)v6);
  }
  return v4;
}
