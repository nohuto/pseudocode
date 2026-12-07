/*
 * XREFs of ExpressProcessAriCapability
 * Callers:
 *     ExpressProcessExtendedPortCapabilities
 * Callees:
 *     ExpressBridgeRequestAriEnable
 *     PciReadDeviceConfig
 */

char __fastcall ExpressProcessAriCapability(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v5 = 0LL;
  if ( v1 )
  {
    if ( *(_BYTE *)(v1 + 86) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( !_bittest64((const signed __int64 *)(v3 + 1744), 0x31u) )
      {
        PciReadDeviceConfig(v3, (unsigned __int8 *)&v5, *(unsigned __int16 *)(a1 + 260), 8u);
        LOBYTE(v1) = ExpressBridgeRequestAriEnable(*(_QWORD *)(a1 + 32), 1);
        if ( (_BYTE)v1 )
        {
          _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 1712LL), 0x400000uLL);
          v1 = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(v1 + 2352) = HIBYTE(WORD2(v5));
        }
      }
    }
  }
  return v1;
}
