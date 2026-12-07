/*
 * XREFs of ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 * Callers:
 *     DpiPdoDispatchInternalIoctl
 * Callees:
 *     ?DpiBrightnessSetupInterfaceV2@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiQueryMiniportInterface
 *     DpiReleaseCoreSyncAccessSafe
 *     memset
 */

__int64 __fastcall DpiBrightnessSetUncalibratedBrightness3Fallback(struct _DEVICE_OBJECT *a1, __int64 a2)
{
  char *DeviceExtension; // rdi
  int MiniportInterface; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // r8
  void (__fastcall *v8)(_QWORD); // rax
  int Timeout; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+60h] [rbp+8h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v11 = 0;
  if ( *((_WORD *)DeviceExtension + 2300) )
  {
    v5 = (*((__int64 (__fastcall **)(struct _DEVICE_OBJECT *, __int64, int *))DeviceExtension + 581))(a1, a2, &v11);
    MiniportInterface = v5;
    if ( v5 >= 0 )
    {
      if ( (v11 & 4) != 0 )
      {
        MiniportInterface = -1073741637;
        WdLogSingleEntry1(3LL, -1073741637LL);
        WdLogGlobalForLineNumber = 2214;
      }
      else
      {
        KeWaitForSingleObject(DeviceExtension + 4544, Executive, 0, 0, 0LL);
        v6 = DpiAcquireCoreSyncAccessSafe((__int64)a1, 1);
        MiniportInterface = v6;
        if ( v6 >= 0 )
        {
          if ( (**(_DWORD **)(*((_QWORD *)DeviceExtension + 504) + 3120LL) & 0x2000) != 0 )
          {
            MiniportInterface = 0;
            WdLogSingleEntry1(3LL, 0LL);
            WdLogGlobalForLineNumber = 2243;
          }
          else if ( *((_WORD *)DeviceExtension + 2409) == 3 )
          {
            v8 = (void (__fastcall *)(_QWORD))*((_QWORD *)DeviceExtension + 605);
            if ( v8 )
            {
              v8(*((_QWORD *)DeviceExtension + 603));
              memset(DeviceExtension + 4816, 0, 0x48uLL);
            }
            *((_WORD *)DeviceExtension + 2300) = 0;
            MiniportInterface = DpiBrightnessSetupInterfaceV2(a1);
            if ( MiniportInterface < 0 )
            {
              MiniportInterface = DpiQueryMiniportInterface(
                                    (__int64)a1,
                                    (__int64)&GUID_DEVINTERFACE_BRIGHTNESS,
                                    56,
                                    1,
                                    Timeout,
                                    (unsigned __int64)(DeviceExtension + 4816));
              if ( MiniportInterface >= 0 )
              {
                *((_QWORD *)DeviceExtension + 596) = a1;
                *((_QWORD *)DeviceExtension + 597) = DpiDoInterfaceReference;
                *((_QWORD *)DeviceExtension + 598) = DXGGLOBAL::DereferenceObjectWork;
                *((_QWORD *)DeviceExtension + 599) = DpiBrightnessIfGetPossible;
                *((_QWORD *)DeviceExtension + 600) = DpiBrightnessIfSet;
                *((_QWORD *)DeviceExtension + 601) = DpiBrightnessIfGet;
                *((_DWORD *)DeviceExtension + 1190) = 65592;
              }
            }
          }
          else
          {
            MiniportInterface = -1073741637;
            WdLogSingleEntry1(3LL, -1073741637LL);
            WdLogGlobalForLineNumber = 2255;
          }
          DpiReleaseCoreSyncAccessSafe((__int64)a1, 1, v7);
        }
        else
        {
          WdLogSingleEntry1(2LL, v6);
          WdLogGlobalForLineNumber = 2229;
        }
        KeReleaseMutex((PRKMUTEX)(DeviceExtension + 4544), 0);
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, v5);
      WdLogGlobalForLineNumber = 2205;
    }
  }
  else
  {
    MiniportInterface = -1073741637;
    WdLogSingleEntry1(3LL, -1073741637LL);
    WdLogGlobalForLineNumber = 2195;
  }
  return (unsigned int)MiniportInterface;
}
