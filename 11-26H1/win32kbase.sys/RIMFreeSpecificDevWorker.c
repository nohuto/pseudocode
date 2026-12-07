/*
 * XREFs of RIMFreeSpecificDevWorker
 * Callers:
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     RawInputManagerObjectDelete
 *     RIMCreateDev
 * Callees:
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFreeHidDesc
 *     RIMFreeHidTLCInfo
 *     RIMHidTLCActive
 *     RIMIDEFreeInjectedInfo
 *     RIMReleasePointerDeviceInfo
 */

void __fastcall RIMFreeSpecificDevWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rcx
  char *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  char *v9; // rcx
  char *v10; // rcx
  char ***v12; // rdi
  __int64 v13; // rsi
  char *v14; // rcx

  if ( *(_QWORD *)(a2 + 40) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 725);
  }
  if ( *(_QWORD *)(a2 + 176) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 726);
  }
  if ( *(_QWORD *)(a2 + 88) != a2 + 88 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 730);
  }
  v5 = *(char **)(a2 + 200);
  if ( v5 )
  {
    GreDeleteFastMutex(v5);
  }
  v6 = *(char **)(a2 + 304);
  if ( v6 )
  {
    GreDeleteFastMutex(v6);
  }
  v7 = *(_DWORD *)(a2 + 48);
  if ( v7 == 2 || v7 == 3 )
  {
    v8 = *(_QWORD *)(a2 + 472);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 20))-- == 1 && !(unsigned int)RIMHidTLCActive(*(_DWORD **)(a2 + 472)) )
      {
        RIMFreeHidTLCInfo(*(PVOID ***)(a2 + 472), a2, a3);
      }
    }
    if ( *(_QWORD *)(a2 + 464) )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x80u) != 0 )
      {
        if ( *(_DWORD *)(a2 + 456) )
        {
          v12 = (char ***)(a2 + 416);
          v13 = 5LL;
          do
          {
            if ( *v12 )
            {
              RIMDeadzone::Release(*v12);
              if ( *((_DWORD *)*v12 + 1) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 774);
              }
              GreDeleteFastMutex((char *)*v12);
              *v12 = 0LL;
              --*(_DWORD *)(a2 + 456);
            }
            ++v12;
            --v13;
          }
          while ( v13 );
          if ( *(_DWORD *)(a2 + 456) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 781);
          }
        }
        RIMReleasePointerDeviceInfo(a1, a2);
      }
      RIMFreeHidDesc(*(char **)(a2 + 464), a2, a3);
      *(_QWORD *)(a2 + 464) = 0LL;
    }
  }
  if ( *(_DWORD *)(a2 + 48) == 3 && *(_QWORD *)(a2 + 472) )
  {
    RIMFreeHidDesc(*(char **)(a2 + 464), a2, a3);
    *(_QWORD *)(a2 + 464) = 0LL;
  }
  if ( !*(_DWORD *)(a2 + 48) )
  {
    v14 = *(char **)(a2 + 904);
    if ( v14 )
    {
      GreDeleteFastMutex(v14);
      *(_QWORD *)(a2 + 904) = 0LL;
      *(_WORD *)(a2 + 898) = 0;
    }
  }
  v9 = *(char **)(a2 + 336);
  if ( v9 )
  {
    GreDeleteFastMutex(v9);
  }
  v10 = *(char **)(a2 + 360);
  if ( v10 )
  {
    GreDeleteFastMutex(v10);
  }
  RIMIDEFreeInjectedInfo(a2);
}
