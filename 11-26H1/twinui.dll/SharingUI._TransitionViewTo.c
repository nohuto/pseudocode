/*
 * XREFs of ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 * Callers:
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall SharingUI::_TransitionViewTo(SharingUI *this, struct DirectUI::Element *a2, __int64 a3)
{
  char v3; // bl
  struct DirectUI::Element *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int16 ID; // bx
  __int64 v10; // r8
  __int16 v11; // bx
  __int64 v12; // r8
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  if ( a2 != *((struct DirectUI::Element **)this + 75) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_TransitionView_Start, a3, 1u, &v13);
    }
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 75);
    if ( v3 )
    {
      v7 = (unsigned int)FireContentTransition(v6, a2, (unsigned int *)this + 153) >> 31;
      if ( !(unsigned __int8)DirectUI::Element::GetVisible(*((_QWORD *)this + 47)) )
      {
        FlowUIBase::_SetFocusOnFirstItem(this, a2);
      }
      if ( !(_BYTE)v7 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      DirectUI::Element::SetLayoutPos((__int64)v6, 4294967293LL);
      DirectUI::Element::SetLayoutPos((__int64)a2, 0xFFFFFFFFLL);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    {
      goto LABEL_20;
    }
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_TransitionView_Stop, v8, 1u, &v13);
LABEL_12:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      ID = DirectUI::Element::GetID((__int64)a2);
      if ( ID != (unsigned __int16)StrToID((__int64)L"eProgressForSourceQuery") )
      {
LABEL_16:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          v11 = DirectUI::Element::GetID(*((_QWORD *)this + 75));
          if ( v11 == (unsigned __int16)StrToID((__int64)L"eProgressForSourceQuery")
            && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Share_ShowFetchProgress_Stop,
              v12,
              1u,
              &v13);
          }
        }
        goto LABEL_20;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Share_ShowFetchProgress_Start,
          v10,
          1u,
          &v13);
        goto LABEL_16;
      }
    }
LABEL_20:
    *((_QWORD *)this + 75) = a2;
    SharingUI::_UpdateAccName(this);
  }
}
