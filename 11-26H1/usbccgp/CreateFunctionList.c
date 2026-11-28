/*
 * XREFs of CreateFunctionList @ 0x140028AC8
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x140011834 (ParseUSBInterfaceAssociationDescriptors.c)
 *     InvokeDeviceClassCallback @ 0x140028C0C (InvokeDeviceClassCallback.c)
 *     LegacyGroupInterfaces @ 0x14002945C (LegacyGroupInterfaces.c)
 */

__int64 __fastcall CreateFunctionList(__int64 a1)
{
  _DWORD *v1; // rbx
  int v3; // edx
  int v4; // esi
  int v5; // r9d
  int v7; // [rsp+50h] [rbp+20h] BYREF
  char *v8; // [rsp+58h] [rbp+28h] BYREF

  v1 = (_DWORD *)(a1 + 116);
  v8 = 0LL;
  *(_DWORD *)(a1 + 116) = 0;
  v7 = 0;
  v4 = InvokeDeviceClassCallback(a1);
  if ( v4 < 0 )
    goto LABEL_10;
  if ( v7 && v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_11;
    v5 = 66;
    goto LABEL_8;
  }
  v4 = ParseUSBInterfaceAssociationDescriptors(a1, &v8, &v7);
  if ( v4 < 0 )
  {
LABEL_10:
    if ( v4 < 0 )
    {
      *(_QWORD *)(a1 + 1136) = 0LL;
      *v1 = 0;
      return (unsigned int)v4;
    }
    goto LABEL_11;
  }
  if ( !v7 || !v8 )
  {
    v4 = LegacyGroupInterfaces(a1);
    if ( v4 >= 0 && v7 && v8 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 68;
      goto LABEL_8;
    }
    goto LABEL_10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 67;
LABEL_8:
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v3, 1, v5, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
  }
LABEL_11:
  *(_QWORD *)(a1 + 1136) = v8;
  *v1 = v7;
  return (unsigned int)v4;
}
