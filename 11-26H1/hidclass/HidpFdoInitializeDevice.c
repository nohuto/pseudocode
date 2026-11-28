/*
 * XREFs of HidpFdoInitializeDevice @ 0x180018F9C
 * Callers:
 *     HIDSM_InitializingDevice @ 0x180018F80 (HIDSM_InitializingDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpEtwFdo @ 0x180022A98 (HidpEtwFdo.c)
 *     HidpAllocatePingPongIrps @ 0x18003834C (HidpAllocatePingPongIrps.c)
 *     HidpFdoAllocCollectionResources @ 0x18003AF90 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoAllocDeviceResources @ 0x18003C5C4 (HidpFdoAllocDeviceResources.c)
 *     HidpFdoInitializeCollection @ 0x180040B08 (HidpFdoInitializeCollection.c)
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 */

__int64 __fastcall HidpFdoInitializeDevice(_QWORD *Context)
{
  int PingPongIrps; // edi
  char v3; // si
  unsigned int v4; // ebp
  int v5; // edx
  int v6; // r8d
  PDEVICE_OBJECT v7; // rcx
  __int16 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+40h] [rbp-18h]
  char v11; // [rsp+48h] [rbp-10h]

  Context[278] = MEMORY[0xFFFFF78000000014];
  PingPongIrps = HidpFdoAllocDeviceResources();
  if ( PingPongIrps >= 0 )
  {
    Context[71] = 0LL;
    Context[66] = &HidFdoWmiGuidList;
    v3 = 1;
    *((_BYTE *)Context + 412) = 1;
    Context[67] = HidpQueryWmiRegInfo;
    v4 = 0;
    *((_DWORD *)Context + 130) = 1;
    Context[68] = HidpQueryWmiDataBlock;
    Context[69] = HidpSetWmiDataBlock;
    Context[70] = HidpSetWmiDataItem;
    Context[72] = 0LL;
    if ( *((_DWORD *)Context + 42) )
    {
      while ( 1 )
      {
        PingPongIrps = HidpFdoInitializeCollection(Context, v4);
        if ( PingPongIrps < 0 )
          break;
        PingPongIrps = HidpFdoAllocCollectionResources(Context, v4);
        if ( PingPongIrps < 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            v3 = 0;
          }
          LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v11 = PingPongIrps;
            v10 = *Context;
            v9 = 32;
            goto LABEL_30;
          }
          goto LABEL_33;
        }
        if ( ++v4 >= *((_DWORD *)Context + 42) )
          goto LABEL_6;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        v3 = 0;
      }
      LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = PingPongIrps;
        v10 = *Context;
        v9 = 31;
        goto LABEL_30;
      }
    }
    else
    {
LABEL_6:
      if ( *((_BYTE *)Context + 412)
        || *(_BYTE *)(Context[1] + 296LL)
        || (PingPongIrps = HidpAllocatePingPongIrps(Context), PingPongIrps >= 0) )
      {
        PingPongIrps = HidpFdoConfigureIdleSettings(Context);
        if ( PingPongIrps >= 0 )
          IoInvalidateDeviceRelations(**(PDEVICE_OBJECT **)(*Context + 64LL), BusRelations);
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          v3 = 0;
        }
        LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v11 = PingPongIrps;
          v10 = *Context;
          v9 = 33;
LABEL_30:
          LOBYTE(v5) = v3;
          WPP_RECORDER_AND_TRACE_SF_qL(
            v7->AttachedDevice,
            v5,
            v6,
            Context[84],
            2,
            2,
            v9,
            (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
            v10,
            v11);
        }
      }
    }
  }
LABEL_33:
  *((_DWORD *)Context + 464) = PingPongIrps;
  HidpEtwFdo(Context, 0LL, 0LL);
  return ((PingPongIrps >> 31) & 0xFFFFFFF8) + 2013;
}
