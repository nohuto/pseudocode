/*
 * XREFs of ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1803B8688
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803B829C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1802E6418 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F46D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x1803B6CAC (-_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ.c)
 *     ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ @ 0x1803B8030 (-_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_UpdateErrorDisplay(DevicesUI *this, __int64 a2, __int64 a3)
{
  char v3; // bp
  int v5; // ecx
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // esi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rbx
  DirectUI::Element *v12; // rcx
  DirectUI::Element *v13; // rcx
  struct DirectUI::Element *v14; // rdx
  struct DirectUI::Element *v15; // rdx
  void *v16; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( (_BYTE)a2 )
  {
    v5 = *((_DWORD *)this + 114) - 1;
    if ( v5 && (v6 = v5 - 1) != 0 )
    {
      if ( v6 == 6 )
        DevicesUI::_ProjectUpdateErrorString((DirectUI::Element **)this, a2, a3);
    }
    else
    {
      DevicesUI::_HandleUpdateErrorStringForContractMode(this);
    }
  }
  if ( *((_BYTE *)this + 466) != v3 && !*((_BYTE *)this + 465) )
  {
    v7 = *((_DWORD *)this + 118);
    *((_BYTE *)this + 466) = v3;
    v8 = timeGetTime() - v7;
    v9 = StrToID(L"eDeviceListsContainer");
    Descendent = DirectUI::Element::FindDescendent(this, v9);
    v11 = Descendent;
    if ( v3 )
    {
      v12 = Descendent;
      if ( v8 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 61), -1);
        v13 = (DirectUI::Element *)*((_QWORD *)this + 61);
LABEL_17:
        DirectUI::Element::SetVisible(v13, 1);
        return;
      }
      if ( v8 < 0x2DD )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 61), -1);
        v14 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
        v16 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade(&v16, v14, 6u, 0LL);
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v16);
        return;
      }
      v15 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
    }
    else
    {
      v12 = (DirectUI::Element *)*((_QWORD *)this + 61);
      if ( v8 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(v12, -3);
        DirectUI::Element::SetLayoutPos(v11, -1);
        v13 = v11;
        goto LABEL_17;
      }
      v15 = Descendent;
    }
    FireContentTransition(v12, v15, 0LL);
  }
}
