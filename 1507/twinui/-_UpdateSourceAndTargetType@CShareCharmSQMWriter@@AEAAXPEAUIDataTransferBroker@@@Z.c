/*
 * XREFs of ?_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z @ 0x18048D308
 * Callers:
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18048CE30 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsProcessWWAHost@@YA_NK@Z @ 0x18046F094 (-IsProcessWWAHost@@YA_NK@Z.c)
 */

void __fastcall CShareCharmSQMWriter::_UpdateSourceAndTargetType(
        CShareCharmSQMWriter *this,
        struct IDataTransferBroker *a2)
{
  DWORD dwProcessId; // [rsp+30h] [rbp+8h] BYREF
  DWORD v5; // [rsp+38h] [rbp+10h] BYREF

  dwProcessId = 0;
  v5 = 0;
  (*(void (__fastcall **)(struct IDataTransferBroker *, DWORD *))(*(_QWORD *)a2 + 160LL))(a2, &dwProcessId);
  (*(void (__fastcall **)(struct IDataTransferBroker *, DWORD *))(*(_QWORD *)a2 + 168LL))(a2, &v5);
  *((_DWORD *)this + 29) = 0;
  if ( dwProcessId && IsProcessWWAHost(dwProcessId) )
    *((_DWORD *)this + 29) |= 1u;
  if ( v5 )
  {
    if ( IsProcessWWAHost(v5) )
      *((_DWORD *)this + 29) |= 2u;
  }
}
