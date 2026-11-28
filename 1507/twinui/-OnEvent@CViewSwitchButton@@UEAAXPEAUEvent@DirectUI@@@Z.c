/*
 * XREFs of ?OnEvent@CViewSwitchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802EF990
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$HNew@USwitchLauncherAppsViewEvent@@@DirectUI@@YAPEAUSwitchLauncherAppsViewEvent@@XZ @ 0x18029DD38 (--$HNew@USwitchLauncherAppsViewEvent@@@DirectUI@@YAPEAUSwitchLauncherAppsViewEvent@@XZ.c)
 */

void __fastcall CViewSwitchButton::OnEvent(CViewSwitchButton *this, struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbp
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  int v7; // ecx
  int v8; // eax
  DirectUI::Element *Root; // rax
  __int64 (*v10)(void); // [rsp+48h] [rbp+10h] BYREF

  v2 = (_QWORD *)((char *)a2 + 8);
  v10 = (__int64 (*)(void))DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v10)
    || (v10 = DirectUI::TouchButton::MultipleClick, operator==(v2, (__int64 (__fastcall **)(char *))&v10)) )
  {
    if ( *((_BYTE *)this + 378) )
    {
      v5 = DirectUI::HNew<SwitchLauncherAppsViewEvent>();
      v6 = v5;
      if ( v5 )
      {
        *((_OWORD *)v5 + 2) = *(_OWORD *)((char *)this + 360);
        if ( *((_DWORD *)a2 + 12) == 1 )
        {
          v7 = 3;
        }
        else
        {
          v7 = 2;
          if ( *((_DWORD *)a2 + 12) != 2 )
          {
            v8 = -1;
            if ( *((_DWORD *)a2 + 12) == 3 )
              v8 = 1;
            v7 = v8;
          }
        }
        *((_DWORD *)v6 + 13) = v7;
        Root = DirectUI::Element::GetRoot(this);
        DirectUI::Element::_PostEvent(Root, (struct DirectUI::Event *)v6, 33784);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  if ( *v2 == *(_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v10) )
    *((_BYTE *)this + 378) = *((_BYTE *)this + 376);
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
