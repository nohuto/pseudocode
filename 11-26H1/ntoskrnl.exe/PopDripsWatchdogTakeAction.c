/*
 * XREFs of PopDripsWatchdogTakeAction
 * Callers:
 *     PopDripsWatchdogDiagnosticWorker
 * Callees:
 *     __security_check_cookie
 *     DbgkWerCaptureLiveKernelDump
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopCheckTestsigningEnabled
 *     PopDeviceConstraintsEnforced
 *     PopDiagTraceCsDripsWatchdog
 *     PopDiagTraceCsDripsWatchdogPerfTrack
 *     PopFxBugCheck
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxDereferenceDevice
 *     PopFxDestroyDripsBlockingDeviceList
 *     PopFxLockDevice
 *     PopFxNextComponentChildRelationSafe
 *     PpmIdlePrevetoWatchdog
 *     RtlPrefixUnicodeString
 */

void __fastcall PopDripsWatchdogTakeAction(__int64 a1, int a2, char a3)
{
  __int16 v4; // r15
  unsigned int v5; // r14d
  __int64 v7; // rax
  __int128 *v8; // rbx
  char v9; // r12
  unsigned __int16 *v10; // rdi
  int v11; // eax
  int *v12; // r13
  ULONG_PTR v13; // rbx
  __int64 v14; // r14
  ULONG_PTR *v15; // rdi
  ULONG_PTR v16; // rdi
  __int64 v17; // rax
  __int64 *v18; // rcx
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // r13
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  bool v25; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrql; // [rsp+61h] [rbp-9Fh]
  int v27; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v28; // [rsp+68h] [rbp-98h]
  unsigned int v29; // [rsp+6Ch] [rbp-94h] BYREF
  int v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  PCUNICODE_STRING String2; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v34; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING String1; // [rsp+A8h] [rbp-58h] BYREF
  __int64 (__fastcall *v36)(__int64, __int64, __int64, __int64, int, int, int, __int64); // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING v38; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING v39; // [rsp+D8h] [rbp-28h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t v42; // [rsp+F8h] [rbp-8h]
  __int64 v43; // [rsp+100h] [rbp+0h] BYREF
  wchar_t v44; // [rsp+108h] [rbp+8h]
  _OWORD v45[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v46; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v47[2]; // [rsp+140h] [rbp+40h]

  v42 = aPci[4];
  v4 = a2;
  v33 = 0LL;
  v30 = a2;
  v38.Buffer = (wchar_t *)&v41;
  v5 = 0;
  v44 = aUsb_0[4];
  v39.Buffer = (wchar_t *)&v43;
  v34.Buffer = (wchar_t *)&v46;
  v43 = *(_QWORD *)L"USB\\";
  String1.Buffer = (wchar_t *)v45;
  v41 = *(_QWORD *)L"PCI\\";
  v27 = 0;
  v46 = *(_OWORD *)L"USB4\\VIRTUAL_POWER_PDO";
  v28 = 0;
  v7 = *(unsigned int *)(a1 + 8);
  v47[0] = *(_OWORD *)L"TUAL_POWER_PDO";
  *(_QWORD *)&v38.Length = 655368LL;
  *(_QWORD *)&v39.Length = 655368LL;
  *(_OWORD *)((char *)v47 + 14) = *(_OWORD *)L"WER_PDO";
  *(_QWORD *)&v34.Length = 3014700LL;
  *(_QWORD *)&String1.Length = 1966108LL;
  v45[0] = *(_OWORD *)L"Usb4HostRouter";
  *(_OWORD *)((char *)v45 + 14) = *(_OWORD *)L"tRouter";
  v29 = 0;
  v37 = 0LL;
  if ( (int)PopFxBuildDripsBlockingDeviceList(10000 * v7, (__int64 **)&v33) >= 0 )
  {
    v8 = (__int128 *)v33;
    v9 = (_QWORD)v33 != (_QWORD)&v33;
    v25 = (_QWORD)v33 != (_QWORD)&v33;
    if ( (__int128 *)v33 != &v33 )
    {
      do
      {
        v10 = (unsigned __int16 *)(*((_QWORD *)v8 - 108) + 56LL);
        if ( *((_DWORD *)v8 + 8) )
        {
          do
          {
            PopDiagTraceCsDripsWatchdog(
              *(_DWORD *)a1,
              *(_DWORD *)(a1 + 12),
              *(_DWORD *)(a1 + 8),
              *(_BYTE *)(a1 + 24) != 0,
              *(_DWORD *)(a1 + 20),
              1u,
              v4,
              v10,
              (unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 8LL * v5++) + 56LL),
              0,
              a3);
          }
          while ( v5 < *((_DWORD *)v8 + 8) );
          v5 = 0;
        }
        else
        {
          PopDiagTraceCsDripsWatchdog(
            *(_DWORD *)a1,
            *(_DWORD *)(a1 + 12),
            *(_DWORD *)(a1 + 8),
            *(_BYTE *)(a1 + 24) != 0,
            *(_DWORD *)(a1 + 20),
            1u,
            v4,
            v10,
            0LL,
            0,
            a3);
        }
        v8 = *(__int128 **)v8;
      }
      while ( v8 != &v33 );
      v9 = v25;
    }
    if ( !v9 )
    {
      PpmIdlePrevetoWatchdog(10000LL * *(unsigned int *)(a1 + 8), &v29, &v37);
      PopDiagTraceCsDripsWatchdog(
        *(_DWORD *)a1,
        *(_DWORD *)(a1 + 12),
        *(_DWORD *)(a1 + 8),
        *(_BYTE *)(a1 + 24) != 0,
        *(_DWORD *)(a1 + 20),
        0,
        v4,
        0LL,
        0LL,
        v29,
        a3);
    }
    v11 = *(unsigned __int8 *)(a1 + 24);
    if ( !(_BYTE)v11 || (v4 & 1) != 0 )
    {
      v36 = 0LL;
      v12 = 0LL;
      if ( (v4 & 2) != 0 )
      {
        PopDiagTraceCsDripsWatchdogPerfTrack(
          *(_DWORD *)a1,
          *(_DWORD *)(a1 + 12),
          *(_DWORD *)(a1 + 8),
          v11,
          *(_DWORD *)(a1 + 20),
          v9,
          v4);
      }
      if ( v9 )
      {
        v13 = v33 - 912;
        v14 = v33 - 912 + 928;
        v15 = (ULONG_PTR *)(v33 - 912 + 48);
        if ( *(_DWORD *)(v33 - 912 + 944) )
        {
          v15 = *(ULONG_PTR **)(v13 + 936);
        }
        v16 = *v15;
        if ( (_QWORD)v33 != 912LL )
        {
          if ( RtlPrefixUnicodeString(&String1, (PCUNICODE_STRING)(*(_QWORD *)(v13 + 48) + 56LL), 0) )
          {
            v36 = PopDripsWatchdogTakeActionLiveDumpUsb4Callback;
            v12 = &v27;
            *(_QWORD *)&String1.Length = &v27;
            if ( v16 )
            {
              if ( RtlPrefixUnicodeString(&v34, (PCUNICODE_STRING)(v16 + 40), 0) )
              {
                v17 = PopFxLockDevice(v16, 3, 0);
                *(_QWORD *)&v34.Length = v17;
                if ( v17 )
                {
                  if ( *(_DWORD *)(v17 + 868) )
                  {
                    v18 = *(__int64 **)(v17 + 872);
                    v31 = 0LL;
                    v19 = *v18;
                    SpinLock = (PKSPIN_LOCK)(*v18 + 128);
                    NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
                    if ( PopFxNextComponentChildRelationSafe(v19, 0LL, &v31) )
                    {
                      v20 = v19;
                      do
                      {
                        v21 = v31;
                        v22 = *(_QWORD *)(v31 + 48);
                        if ( *(_DWORD *)v31 )
                        {
                          v23 = *(_QWORD *)(*(_QWORD *)(v22 - 48) + 48LL);
                        }
                        else
                        {
                          v23 = *(_QWORD *)(v22 - 1232);
                        }
                        if ( *(_DWORD *)(v23 + 156) == 1 )
                        {
                          String2 = (PCUNICODE_STRING)(v23 + 40);
                          if ( RtlPrefixUnicodeString(&v38, (PCUNICODE_STRING)(v23 + 40), 0) )
                          {
                            LOWORD(v27) = v27 + 1;
                          }
                          else if ( RtlPrefixUnicodeString(&v39, String2, 0) )
                          {
                            ++HIWORD(v27);
                          }
                          else
                          {
                            ++v28;
                          }
                        }
                      }
                      while ( PopFxNextComponentChildRelationSafe(v20, v21, &v31) );
                      LOBYTE(v4) = v30;
                      v9 = v25;
                    }
                    KeReleaseSpinLock(SpinLock, NewIrql);
                    PopFxDereferenceDevice(*(__int64 *)&v34.Length, 3);
                    v12 = *(int **)&String1.Length;
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        v16 = 0LL;
        v13 = 0LL;
        v14 = 16LL;
      }
      if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent )
      {
        if ( (ViVerifierEnabled || PopCheckTestsigningEnabled()) && v9 && (v4 & 0x20) != 0 )
        {
          PopFxBugCheck(0x619uLL, v13, *(unsigned int *)v14, v16);
        }
      }
      else if ( (v4 & 8) != 0 )
      {
        if ( *(_DWORD *)(a1 + 16) <= 0x64u )
        {
          __debugbreak();
        }
      }
      else if ( v9 )
      {
        if ( (v4 & 0x40) != 0 )
        {
          NT_ASSERT(
            "*** DRIPS watchdog timeout
    This break point indicates that screen-off battery
    life is being compromi"
            "sed. This AOAC system broke
    into the debugger because a device has prevented
    the deepest runtime idl"
            "e platform state (DRIPS) for
    a certain period of time, despite being in the
    resiliency phase of conn"
            "ected standby without
    activators active.

    Run !platformidle to identify the device with an
    unsat"
            "isifed DRIPS constraint.
");
        }
        if ( (v4 & 0x20) != 0 )
        {
          PopFxBugCheck(0x619uLL, v13, *(unsigned int *)v14, v16);
        }
      }
      if ( PopDeviceConstraintsEnforced() && (v4 & 4) != 0 )
      {
        if ( v9 )
        {
          DbgkWerCaptureLiveKernelDump(
            L"DripsWatchdog",
            351,
            2LL,
            v13,
            *(unsigned int *)v14,
            v16,
            (__int64)v12,
            (__int64)v36,
            0);
        }
        else if ( v29 )
        {
          if ( PopFxProcessorPlugin )
          {
            v24 = *(_QWORD *)(PopFxProcessorPlugin + 104);
          }
          else
          {
            v24 = 0LL;
          }
          DbgkWerCaptureLiveKernelDump(L"DripsWatchdog", 351, 3LL, v29, v37, v24, 0LL, 0LL, 0);
        }
      }
    }
    PopFxDestroyDripsBlockingDeviceList(&v33);
  }
}
