/*
 * XREFs of ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F6880
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18016BD98 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1801E2E1C (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1802A80A4 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     _lambda_8da740b0442a664694860d72f8357270_::operator() @ 0x1803F24D4 (_lambda_8da740b0442a664694860d72f8357270_--operator().c)
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1803FCDC4 (-_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803FCEF8 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTile::OnListenedEvent(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _QWORD *v3; // r14
  void *v5; // rax
  DirectUI::Element **v6; // rsi
  char v8; // al
  struct UID (__high *v9)(void); // [rsp+50h] [rbp+8h] BYREF

  v3 = (_QWORD *)((char *)a3 + 8);
  v5 = (void *)*((_QWORD *)a3 + 1);
  v6 = (DirectUI::Element **)((char *)this - 48);
  if ( v5 == NotifyTileLostFocusUID )
  {
    if ( !*((_BYTE *)a3 + 32) )
      *((_BYTE *)this + 481) = 0;
  }
  else if ( v5 == NotifyTileReceivedFocusUID )
  {
    *((_BYTE *)this + 481) = 1;
  }
  LOBYTE(v9) = 0;
  v8 = COperationStatusTile::_ProcessEventTerminateAnimation(
         (COperationStatusTile *)((char *)this - 48),
         (struct DirectUI::Element **)a3,
         (bool *)&v9);
  if ( (_BYTE)v9 || v8 )
    goto LABEL_20;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v9 = DirectUI::Element::KeyboardNavigate;
    if ( operator==(v3, (__int64 (__fastcall **)(char *))&v9) && (unsigned int)(*((_DWORD *)a3 + 8) - 8) <= 3 )
      *(_BYTE *)(*((_QWORD *)this + 13) + 232LL) = 1;
  }
  if ( COperationStatusTile::_ProcessBubbledOrDirectEvent(v6, a3) )
    goto LABEL_20;
  if ( *((_DWORD *)a3 + 5) != 4 )
  {
LABEL_19:
    if ( !COperationStatusTile::_ProcessDPIChangedEvent((COperationStatusTile *)v6, a3) )
      return;
    goto LABEL_20;
  }
  v9 = DirectUI::HWNDElement::ThemeChange;
  if ( !operator==(v3, (__int64 (__fastcall **)(char *))&v9) )
  {
    if ( *((_DWORD *)a3 + 5) == 4 )
    {
      v9 = (struct UID (__high *)(void))DirectUI::Element::AnimationChange;
      if ( operator==(v3, (__int64 (__fastcall **)(char *))&v9) )
        COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)v6);
    }
    goto LABEL_19;
  }
  COperationStatusTileRateChart::ThemeChange(*((COperationStatusTileRateChart **)this + 16));
  v9 = (struct UID (__high *)(void))v6;
  lambda_8da740b0442a664694860d72f8357270_::operator()((__int64)&v9);
LABEL_20:
  *((_BYTE *)a3 + 16) = 1;
}
