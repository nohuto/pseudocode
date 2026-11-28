/*
 * XREFs of ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x18033FE90
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180334660 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18033B17C (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042FB30 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

char __fastcall COperationStatusTile::_ProcessRoutedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::Event *a3)
{
  char v3; // di
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int v10; // ecx
  unsigned __int16 ID; // bx
  __int64 v12; // rdx
  struct DirectUI::Element *v13; // r8
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  __int64 (__fastcall *v17)(char *); // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v17 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a3 + 1, &v17) )
    {
      if ( !this[49] )
      {
        v8 = StrToID(L"eltLocations", v7);
        Descendent = DirectUI::Element::FindDescendent(this[19], v8);
        COperationStatusTile::_FindLastLocationTarget((COperationStatusTile *)this, Descendent);
      }
      v10 = *((_DWORD *)a3 + 8);
      if ( ((v10 - 8) & 0xFFFFFFFD) == 0 )
      {
        if ( this[49] )
        {
          if ( v10 == 8
            && (ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3),
                ID == (unsigned __int16)StrToID(L"eltPauseButton", v12)) )
          {
            v14 = this[49];
          }
          else
          {
            if ( *((_DWORD *)a3 + 8) != 10 || *(DirectUI::Element **)a3 != this[49] )
              goto LABEL_17;
            v15 = StrToID(L"eltPauseButton", v7);
            v14 = DirectUI::Element::FindDescendent(a2, v15);
          }
          if ( v14 )
          {
            if ( *((_BYTE *)a3 + 36) )
            {
              *((_BYTE *)this[19] + 192) = 1;
              CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v14, v13);
            }
            return 1;
          }
        }
LABEL_17:
        *((_BYTE *)this[19] + 192) = 1;
      }
    }
  }
  return v3;
}
