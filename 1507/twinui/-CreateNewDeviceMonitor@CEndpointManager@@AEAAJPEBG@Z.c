/*
 * XREFs of ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180508054
 * Callers:
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x180508388 (-ManageEndpoints@CEndpointManager@@QEAAJXZ.c)
 *     ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x180508500 (-OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x180508670 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18050816C (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180508730 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 *     ?Initialize@CEndpointMonitor@@QEAAJXZ @ 0x18050878C (-Initialize@CEndpointMonitor@@QEAAJXZ.c)
 */

__int64 __fastcall CEndpointManager::CreateNewDeviceMonitor(CEndpointManager *this, const unsigned __int16 *a2)
{
  struct CEndpointMonitor *v4; // r14
  __int64 v5; // rax
  int inserted; // ebx
  struct CEndpointMonitor *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( CEndpointManager::FindDeviceMonitor(this, a2, &v8) >= 0 )
  {
    v4 = v8;
    inserted = 0;
    *((_BYTE *)v8 + 8) = 0;
    goto LABEL_12;
  }
  v4 = (struct CEndpointMonitor *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 4);
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *(_QWORD *)v4 = &CEndpointMonitor::`vftable';
    *((_BYTE *)v4 + 8) = 0;
    *((_DWORD *)v4 + 10) = 1;
    *((_QWORD *)v4 + 6) = v5;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    inserted = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**((_QWORD **)this + 1) + 40LL))(
                 *((_QWORD *)this + 1),
                 a2,
                 (__int64)v4 + 16);
    if ( inserted < 0 )
      goto LABEL_13;
    inserted = CEndpointMonitor::Initialize(v4);
    if ( inserted < 0 )
      goto LABEL_13;
    inserted = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                 *((_DWORD **)this + 3),
                 **((_DWORD **)this + 3) & 0xFFFFFFF,
                 &v8);
    if ( inserted >= 0 )
      *(_QWORD *)v8 = v4;
LABEL_12:
    if ( inserted >= 0 )
      return (unsigned int)inserted;
LABEL_13:
    CEndpointMonitor::Release(v4);
    return (unsigned int)inserted;
  }
  return (unsigned int)-2147024882;
}
