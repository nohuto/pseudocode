/*
 * XREFs of ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callees:
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 */

void __fastcall AccountsSettingsController::_TransitionApplicationPaneContent(
        __int64 a1,
        struct DirectUI::Element *a2,
        int a3)
{
  float v3; // xmm1_4
  struct DirectUI::Element *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  void *v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-60h]
  __int64 v12; // [rsp+20h] [rbp-60h]
  int v13; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v14[4]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+34h] [rbp-4Ch]
  __int64 v16; // [rsp+40h] [rbp-40h]
  struct tagPOINT v17; // [rsp+90h] [rbp+10h] BYREF

  v6 = *(struct DirectUI::Element **)(a1 + 72);
  if ( a2 != v6 )
  {
    if ( a3 == 1 )
    {
      SettingsController::s_DoContentTransition(v6, a2);
    }
    else if ( a3 )
    {
      if ( a3 == 2 )
      {
        v8 = *(_QWORD *)(a1 + 112);
        v12 = v8;
        v13 = 0;
        DirectUI::Element::StartDefer(v8, (__int64)&v13);
        DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 72), 4294967293LL);
        DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
        DirectUI::Element::SetVisible((__int64)a2, 0LL);
        if ( v13 )
        {
          DirectUI::Element::EndDefer(v12);
        }
        v14[0] = 0;
        v16 = 0LL;
        v15 = 0LL;
        v17.x = DirectUI::RelPixToPixel((DirectUI *)0x32, v3);
        v17.y = 0;
        if ( (int)CEntranceAnimationScheduler::Initialize((CEntranceAnimationScheduler *)v14, &v17) < 0
          || (int)CEntranceAnimationScheduler::AddElement((CEntranceAnimationScheduler *)v14, a2) < 0 )
        {
          LOBYTE(v9) = 1;
          DirectUI::Element::SetVisible((__int64)a2, v9);
        }
        else
        {
          CEntranceAnimationScheduler::Animate((CEntranceAnimationScheduler *)v14);
        }
        CEntranceAnimationScheduler::~CEntranceAnimationScheduler((CEntranceAnimationScheduler *)v14, v10);
      }
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 112);
      v11 = v7;
      v13 = 0;
      DirectUI::Element::StartDefer(v7, (__int64)&v13);
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 72), 4294967293LL);
      DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
      if ( v13 )
      {
        DirectUI::Element::EndDefer(v11);
      }
    }
    *(_QWORD *)(a1 + 72) = a2;
  }
}
