/*
 * XREFs of ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ
 * Callees:
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 */

void __fastcall SettingsController::_TransitionApplicationPaneContent(__int64 a1, struct DirectUI::Element *a2, int a3)
{
  float v3; // xmm1_4
  struct DirectUI::Element *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-60h]
  __int64 v13; // [rsp+20h] [rbp-60h]
  int v14; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v15[4]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+34h] [rbp-4Ch]
  __int64 v17; // [rsp+40h] [rbp-40h]
  struct tagPOINT v18; // [rsp+90h] [rbp+10h] BYREF

  v6 = *(struct DirectUI::Element **)(a1 + 80);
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
        v8 = *(_QWORD *)(a1 + 192);
        v13 = v8;
        v14 = 0;
        DirectUI::Element::StartDefer(v8, (__int64)&v14);
        DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 80), 4294967293LL);
        DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
        DirectUI::Element::SetVisible((__int64)a2, 0LL);
        if ( v14 )
        {
          DirectUI::Element::EndDefer(v13);
        }
        v15[0] = 0;
        v17 = 0LL;
        v16 = 0LL;
        v18.x = DirectUI::RelPixToPixel((DirectUI *)0x32, v3);
        v18.y = 0;
        if ( (int)CEntranceAnimationScheduler::Initialize((CEntranceAnimationScheduler *)v15, &v18) < 0
          || (int)CEntranceAnimationScheduler::AddElement((CEntranceAnimationScheduler *)v15, a2) < 0 )
        {
          LOBYTE(v9) = 1;
          DirectUI::Element::SetVisible((__int64)a2, v9);
        }
        else
        {
          LOBYTE(v10) = 1;
          ChangeCurrentAnimationScenario(v10, (__int64)&unk_18044AA78);
          CEntranceAnimationScheduler::Animate((CEntranceAnimationScheduler *)v15);
          ChangeCurrentAnimationScenario(0LL, (__int64)&unk_18044AA78);
        }
        CEntranceAnimationScheduler::~CEntranceAnimationScheduler((CEntranceAnimationScheduler *)v15, v11);
      }
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 192);
      v12 = v7;
      v14 = 0;
      DirectUI::Element::StartDefer(v7, (__int64)&v14);
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 80), 4294967293LL);
      DirectUI::Element::SetLayoutPos((__int64)a2, 4LL);
      if ( v14 )
      {
        DirectUI::Element::EndDefer(v12);
      }
    }
    *(_QWORD *)(a1 + 80) = a2;
  }
}
