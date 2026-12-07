/*
 * XREFs of _CmGetDeviceStatus
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmIsDeviceSafeRemovalRequired
 *     PiCMDeleteDeviceWorker
 *     PiCMDeviceAction
 *     PiCMGenerateDeviceInstance
 *     PiCMGetDeviceStatus
 *     PiCMQueryRemove
 *     PiCMSetProblem
 *     PpDevCfgProcessDevices
 * Callees:
 *     _CmGetDeviceRegProp
 *     _guard_dispatch_icall_no_overrides
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall CmGetDeviceStatus(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        unsigned int a7)
{
  _DWORD *v7; // r14
  _DWORD *v8; // r15
  NTSTATUS inited; // ebx
  int v14; // eax
  char v16; // al
  wchar_t v17[4]; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF
  int v19; // [rsp+C8h] [rbp+60h] BYREF

  v7 = a5;
  v8 = a6;
  *a4 = 0;
  v19 = 0;
  *v7 = 0;
  *v8 = 0;
  a7 = 0;
  DestinationString = 0LL;
  *(_DWORD *)v17 = 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited >= 0 )
  {
    if ( *(_QWORD *)(a1 + 264) )
    {
      v14 = guard_dispatch_icall_no_overrides(a1, &DestinationString, a4, v7, v8, 0);
      inited = v14;
      if ( v14 == -2147483643 )
      {
        return (unsigned int)-1073741789;
      }
      else if ( v14 >= 0 )
      {
        a7 = 4;
        if ( (unsigned int)CmGetDeviceRegProp(a1, a2, a3, 11, &v19, v17, &a7, 0) || a7 < 4 || v19 != 4 )
        {
          v16 = 0;
        }
        else
        {
          v16 = v17[0];
        }
        if ( (v16 & 4) != 0 )
        {
          *a4 |= 0x10u;
        }
        if ( (*a4 & 0x400) == 0 && (v16 & 0x40) != 0 )
        {
          *a4 |= 0x400u;
          *v7 = 28;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741822;
    }
  }
  return (unsigned int)inited;
}
