/*
 * XREFs of PiDcHandleContainerEvent
 * Callers:
 *     PiDcHandleObjectEvent
 * Callees:
 *     PiDcGenerateConfigNotificationIfContainerRequiresConfiguration
 */

__int64 __fastcall PiDcHandleContainerEvent(__int64 a1)
{
  unsigned int v1; // r9d
  unsigned int i; // r8d
  __int64 v4; // rax
  __int64 v5; // rdx

  v1 = 0;
  for ( i = 0; i < *(_DWORD *)(a1 + 76); ++i )
  {
    v4 = 32LL * i;
    if ( !*(_DWORD *)(a1 + v4 + 100) && !*(_QWORD *)(a1 + v4 + 104) && *(_DWORD *)(a1 + v4 + 96) == 55 )
    {
      v5 = *(_QWORD *)(v4 + a1 + 80) - *(_QWORD *)&DEVPKEY_DeviceContainer_IsConnected.fmtid.Data1;
      if ( !v5 )
      {
        v5 = *(_QWORD *)(v4 + a1 + 88) - *(_QWORD *)DEVPKEY_DeviceContainer_IsConnected.fmtid.Data4;
      }
      if ( !v5 )
      {
        return (unsigned int)PiDcGenerateConfigNotificationIfContainerRequiresConfiguration(*(const wchar_t **)(*(_QWORD *)(a1 + 8) + 16LL));
      }
    }
  }
  return v1;
}
