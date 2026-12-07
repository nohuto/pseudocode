/*
 * XREFs of IovUtilIsDeviceObjectMarked
 * Callers:
 *     IovpCallDriver1
 *     IovpCallDriver2
 *     VfIoDeleteDevice
 *     VfIrpLogRecordEvent
 *     VfPnpVerifyIrpStackDownward
 *     VfPnpVerifyIrpStackUpward
 *     ViPnpVerifyMinorWasProcessedProperly
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IovUtilIsDeviceObjectMarked(__int64 a1, int a2)
{
  int v2; // ecx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  bool v8; // zf

  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 312) + 32LL);
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            if ( v6 != 1 )
            {
              return 0LL;
            }
            v8 = (v2 & 0x1000000) == 0;
          }
          else
          {
            v8 = (v2 & 0x2000000) == 0;
          }
        }
        else
        {
          v8 = (v2 & 0x8000000) == 0;
        }
      }
      else
      {
        v8 = (v2 & 0x20000000) == 0;
      }
    }
    else
    {
      v8 = (v2 & 0x10000000) == 0;
    }
  }
  else
  {
    v8 = (v2 & 0x4000000) == 0;
  }
  return !v8;
}
