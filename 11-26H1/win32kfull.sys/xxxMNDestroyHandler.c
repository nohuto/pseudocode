/*
 * XREFs of ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     FindTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MNFreePopup
 *     safe_cast_fnid_to_PMENUWND
 *     xxxSendMessage
 */

void __fastcall xxxMNDestroyHandler(struct tagMENUWND *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _SLIST_HEADER **v4; // rbx
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10[2]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-10h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v10, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v10, *((_QWORD *)a1 + 1));
  if ( *(_QWORD *)v10[0] )
  {
    if ( *(_QWORD *)(*(_QWORD *)v10[0] + 24LL) )
    {
      v3 = *(_QWORD *)v10[0];
      if ( *(_QWORD *)(*(_QWORD *)v10[0] + 16LL) )
      {
        v4 = *(_SLIST_HEADER ***)(v3 + 16);
      }
      else
      {
        v4 = *(_SLIST_HEADER ***)(v3 + 24);
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v4);
      xxxSendMessage(v4, 484LL, 0LL, 0LL);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v5);
    }
    if ( *(_QWORD *)(*(_QWORD *)v10[0] + 40LL) )
    {
      if ( *(int *)(*(_QWORD *)v10[0] + 80LL) >= 0 )
      {
        v2 = *(_QWORD *)v10[0];
        if ( *(_DWORD *)(*(_QWORD *)v10[0] + 80LL) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v10[0] + 40LL) + 40LL)
                                                               + 44LL) )
        {
          v2 = *(_QWORD *)(*(_QWORD *)v10[0] + 40LL);
          *(_DWORD *)(*(_QWORD *)(96LL * *(int *)(*(_QWORD *)v10[0] + 80LL) + *(_QWORD *)(v2 + 88)) + 4LL) &= ~0x80u;
        }
      }
    }
    if ( (**(_DWORD **)v10[0] & 0x2000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v10[0] + 16LL), 65534LL, 0, 1, 0LL);
    }
    if ( (**(_DWORD **)v10[0] & 0x4000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v10[0] + 16LL), 0xFFFFLL, 0, 1, 0LL);
    }
    if ( (**(_DWORD **)v10[0] & 0x200000) != 0 && *(_QWORD *)(*(_QWORD *)v10[0] + 8LL) )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
        BugCheckParameter3,
        *(_QWORD *)(*(_QWORD *)v10[0] + 8LL));
      if ( *(_QWORD *)(*(_QWORD *)v10[0] + 40LL) )
      {
        v6 = **(_QWORD **)(*(_QWORD *)v10[0] + 40LL);
      }
      else
      {
        v6 = 0LL;
      }
      xxxSendMessage(
        *(_SLIST_HEADER ***)(*(_QWORD *)v10[0] + 8LL),
        293LL,
        v6,
        (void **)((unsigned __int64)(**(_DWORD **)v10[0] & 4) << 27));
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v7);
    }
    **(_DWORD **)v10[0] |= 0x8000u;
    if ( *(_QWORD *)(*(_QWORD *)v10[0] + 16LL) )
    {
      v8 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v10[0] + 16LL));
      v9 = v8;
      if ( v8 )
      {
        *(_QWORD *)(v8 + 8) = 0LL;
        if ( *(_QWORD *)(v8 + 16) )
        {
          v2 = *(_QWORD *)v10[0];
          if ( *(_QWORD *)(v8 + 16) != *(_QWORD *)v10[0] )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1209);
          }
        }
        *(_QWORD *)(v9 + 16) = *(_QWORD *)v10[0];
      }
    }
    if ( (**(_DWORD **)v10[0] & 0x10000) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)v10[0] + 64LL) |= 0x20000u;
    }
    else
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(BugCheckParameter3, *(_QWORD *)v10[0]);
      MNFreePopup((__int64 *)BugCheckParameter3);
    }
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v10, v2);
}
