/*
 * XREFs of RootHub_EvtHubParentQueryInterfaceRequest @ 0x140017060
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x140018F38 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall RootHub_EvtHubParentQueryInterfaceRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rax
  int v5; // edx
  _DWORD *v6; // rdi
  __int64 v7; // rsi
  __int64 result; // rax
  __int16 v9; // cx

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002C8E8);
  v6 = *(_DWORD **)(v4 + 16);
  v7 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( *(_WORD *)a3 == 144 )
  {
    v9 = *((_WORD *)a3 + 1);
    if ( v9 == 1013 )
    {
      memset(a3, 0, 0x90uLL);
      *a3 = 66388112;
      *((_QWORD *)a3 + 2) = guard_check_icall_nop;
      *((_QWORD *)a3 + 3) = guard_check_icall_nop;
      *((_QWORD *)a3 + 1) = v7;
      *((_BYTE *)a3 + 52) = 1;
      a3[26] = v6[34];
      a3[27] = v6[35];
      a3[28] = v6[36];
      *((_QWORD *)a3 + 7) = RootHub_WasResetOnResume;
      *((_QWORD *)a3 + 8) = RootHub_WasDeviceProgrammingLostOnResume;
      *((_QWORD *)a3 + 12) = &RootHub_GetHubSymbolicLinkName;
      result = 0LL;
      a3[18] = 0;
      *((_QWORD *)a3 + 5) = v7;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v5) = 2;
        WPP_RECORDER_SF_dd(
          WPP_GLOBAL_Control->DeviceExtension,
          v5,
          9,
          75,
          (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
          245,
          v9);
      }
      return 3221225659LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        9,
        74,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        144,
        *(_WORD *)a3);
    }
    return 3221225507LL;
  }
  return result;
}
