/*
 * XREFs of ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 */

void __fastcall DeviceHierarchy::OnEvent(DeviceHierarchy *this, struct DirectUI::Event *a2)
{
  __int16 ID; // bx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v5 = (__int64 (__fastcall *)(char *))AnimatedTouchButton::ClickDone;
  if ( operator==((_QWORD *)a2 + 1, &v5) )
  {
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID == (unsigned __int16)StrToID((__int64)L"eTapToSendView") )
    {
      if ( !*((_BYTE *)this + 442) )
      {
        if ( *((_BYTE *)this + 440) )
        {
          DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
          PostMessageW(*((HWND *)this + 56), 0x403u, 0LL, 4LL);
        }
        else
        {
          DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
          FireContentTransition(
            *((struct DirectUI::Element **)this + 58),
            *((struct DirectUI::Element **)this + 57),
            0LL);
          *((_BYTE *)this + 442) = 1;
        }
      }
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    FlowUIBase::OnEvent(this, a2);
  }
}
