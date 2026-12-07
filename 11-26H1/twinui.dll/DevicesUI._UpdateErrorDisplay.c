/*
 * XREFs of ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ
 *     ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z
 */

void __fastcall DevicesUI::_UpdateErrorDisplay(DevicesUI *this, __int64 a2, __int64 a3)
{
  char v3; // bp
  int v5; // ecx
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // esi
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  __int64 v11; // rbx
  struct DirectUI::Element *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct DirectUI::Element *v15; // rdx
  struct DirectUI::Element *v16; // rdx
  void *v17; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( (_BYTE)a2 )
  {
    v5 = *((_DWORD *)this + 114) - 1;
    if ( v5 && (v6 = v5 - 1) != 0 )
    {
      if ( v6 == 6 )
      {
        DevicesUI::_ProjectUpdateErrorString(this, a2, a3);
      }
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
    v9 = StrToID((__int64)L"eDeviceListsContainer");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v9);
    v11 = Descendent;
    if ( v3 )
    {
      v12 = (struct DirectUI::Element *)Descendent;
      if ( v8 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 61), 0xFFFFFFFFLL);
        v14 = *((_QWORD *)this + 61);
LABEL_17:
        LOBYTE(v13) = 1;
        DirectUI::Element::SetVisible(v14, v13);
        return;
      }
      if ( v8 < 0x2DD )
      {
        DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 61), 0xFFFFFFFFLL);
        v15 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
        v17 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade(&v17, v15, 6u, 0LL);
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v17);
        return;
      }
      v16 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
    }
    else
    {
      v12 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
      if ( v8 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos((__int64)v12, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v11, 0xFFFFFFFFLL);
        v14 = v11;
        goto LABEL_17;
      }
      v16 = (struct DirectUI::Element *)Descendent;
    }
    FireContentTransition(v12, v16, 0LL);
  }
}
