/*
 * XREFs of ?ShowError@ProgressTile@@QEAAJXZ
 * Callers:
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall ProgressTile::ShowError(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  int v4; // ebx
  const unsigned __int16 *v5; // r8
  int v6; // eax
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  unsigned int Color; // eax
  unsigned int v10; // eax
  unsigned __int16 v11; // ax
  __int64 v12; // rsi
  unsigned __int16 v13; // ax
  __int64 v14; // rbp
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  void *v21; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+38h] [rbp-20h] BYREF

  v2 = StrToID((__int64)L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
  if ( v4 >= 0 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 51);
    if ( v5 )
    {
      v6 = DUI_SetDescendentElementText(this, L"eErrorString", v5, 0LL);
    }
    else
    {
      v7 = StrToID((__int64)L"eErrorString");
      v8 = DirectUI::Element::FindDescendent((__int64)this, v7);
      v6 = DirectUI::Element::SetLayoutPos(v8, 4294967293LL);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      Color = CImmersiveColor::GetColor(0x2Du);
      v4 = DirectUI::Element::SetBackgroundColor((__int64)this, Color);
      if ( v4 >= 0 )
      {
        v10 = CImmersiveColor::GetColor(0x100u);
        v4 = DirectUI::Element::SetForegroundColor((__int64)this, v10);
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetActive((__int64)this, 0LL);
          if ( v4 >= 0 )
          {
            v21 = 0LL;
            v11 = StrToID((__int64)L"eErrorContainer");
            v12 = DirectUI::Element::FindDescendent((__int64)this, v11);
            v13 = StrToID((__int64)L"eTileContainer");
            v14 = DirectUI::Element::FindDescendent((__int64)this, v13);
            if ( DirectUI::DuiPVLTrigger::EnsureObject(&v21) < 0
              || (*(int (__fastcall **)(void *, __int64, __int64, __int64, char *))(*(_QWORD *)v21 + 40LL))(
                   v21,
                   v14,
                   v12,
                   1LL,
                   (char *)this + 472) < 0 )
            {
              v15 = StrToID((__int64)L"eErrorContainer");
              v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
              v4 = DirectUI::Element::SetLayoutPos(v16, 1LL);
              if ( v4 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &Share_RunningShareEntry_Expand,
                  v17,
                  1u,
                  &v22);
              }
            }
            v18 = StrToID((__int64)L"eErrorCancel");
            v19 = DirectUI::Element::FindDescendent((__int64)this, v18);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 168LL))(v19);
            DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v21);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
