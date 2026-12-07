/*
 * XREFs of _CmIsRootEnumeratedDevice
 * Callers:
 *     PiCMDeleteDeviceWorker
 *     PiControlGetUserFlagsFromDeviceNode
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgMigrateDevice
 *     PiDevCfgProcessDevice
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipResetDevice
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 */

char __fastcall CmIsRootEnumeratedDevice(PCWSTR SourceString)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  const wchar_t *v2; // r11
  __int64 v3; // rbx
  wchar_t *Buffer; // rdi
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r10
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF

  DestinationString = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, SourceString) < 0 )
  {
    return 0;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( DestinationString.Length < 0xAu )
  {
    return 0;
  }
  v2 = L"Root\\";
  v3 = CurrentServerSiloGlobals[150];
  Buffer = DestinationString.Buffer;
  while ( v2 < L"" )
  {
    v5 = *v2;
    v6 = *Buffer;
    if ( (_WORD)v5 != (_WORD)v6 )
    {
      if ( (unsigned int)v5 >= 0x61 )
      {
        if ( (unsigned int)v5 > 0x7A )
        {
          if ( v3 && (unsigned __int16)v5 >= 0xC0u )
          {
            LOWORD(v5) = *(_WORD *)(v3
                                  + 2
                                  * ((v5 & 0xF)
                                   + *(unsigned __int16 *)(v3
                                                         + 2LL
                                                         * (((unsigned __int8)v5 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(v3 + 2 * (v5 >> 8))))))
                       + v5;
          }
        }
        else
        {
          LOWORD(v5) = v5 - 32;
        }
      }
      if ( (unsigned int)v6 >= 0x61 )
      {
        if ( (unsigned int)v6 > 0x7A )
        {
          if ( v3 )
          {
            if ( (unsigned __int16)v6 >= 0xC0u )
            {
              LOWORD(v6) = *(_WORD *)(v3
                                    + 2
                                    * ((v6 & 0xF)
                                     + *(unsigned __int16 *)(v3
                                                           + 2LL
                                                           * (((unsigned __int8)v6 >> 4)
                                                            + (unsigned int)*(unsigned __int16 *)(v3 + 2 * (v6 >> 8))))))
                         + v6;
            }
          }
        }
        else
        {
          LOWORD(v6) = v6 - 32;
        }
      }
      if ( (_WORD)v5 != (_WORD)v6 )
      {
        return 0;
      }
    }
    ++v2;
    ++Buffer;
  }
  return 1;
}
