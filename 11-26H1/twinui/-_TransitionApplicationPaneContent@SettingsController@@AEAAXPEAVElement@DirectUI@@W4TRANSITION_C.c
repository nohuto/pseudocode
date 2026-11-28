/*
 * XREFs of ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E72FC
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802E6D70 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1802E7038 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FDEAC (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x1802E5864 (--1CEntranceAnimationScheduler@@QEAA@XZ.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802E5ACC (-AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x1802E5B84 (-Animate@CEntranceAnimationScheduler@@QEAAJXZ.c)
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z @ 0x1802E5DD8 (-Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1802E74D8 (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall SettingsController::_TransitionApplicationPaneContent(__int64 a1, struct DirectUI::Element *a2, int a3)
{
  float v3; // xmm1_4
  struct DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  __int64 v9; // rcx
  void *v10; // rdx
  DirectUI::Element *v11; // [rsp+20h] [rbp-60h]
  DirectUI::Element *v12; // [rsp+20h] [rbp-60h]
  unsigned int v13; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v14[4]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+34h] [rbp-4Ch]
  __int64 v16; // [rsp+40h] [rbp-40h]
  struct tagPOINT v17; // [rsp+90h] [rbp+10h] BYREF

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
        v8 = *(DirectUI::Element **)(a1 + 192);
        v12 = v8;
        v13 = 0;
        DirectUI::Element::StartDefer(v8, &v13);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 80), -3);
        DirectUI::Element::SetLayoutPos(a2, 4);
        DirectUI::Element::SetVisible(a2, 0);
        if ( v13 )
          DirectUI::Element::EndDefer(v12, v13);
        v14[0] = 0;
        v16 = 0LL;
        v15 = 0LL;
        v17.x = DirectUI::RelPixToPixel((DirectUI *)0x32, v3);
        v17.y = 0;
        if ( (int)CEntranceAnimationScheduler::Initialize((CEntranceAnimationScheduler *)v14, &v17) < 0
          || (int)CEntranceAnimationScheduler::AddElement((CEntranceAnimationScheduler *)v14, a2) < 0 )
        {
          DirectUI::Element::SetVisible(a2, 1);
        }
        else
        {
          LOBYTE(v9) = 1;
          ChangeCurrentAnimationScenario(v9, &unk_18044AA78);
          CEntranceAnimationScheduler::Animate((CEntranceAnimationScheduler *)v14);
          ChangeCurrentAnimationScenario(0LL, &unk_18044AA78);
        }
        CEntranceAnimationScheduler::~CEntranceAnimationScheduler((CEntranceAnimationScheduler *)v14, v10);
      }
    }
    else
    {
      v7 = *(DirectUI::Element **)(a1 + 192);
      v11 = v7;
      v13 = 0;
      DirectUI::Element::StartDefer(v7, &v13);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 80), -3);
      DirectUI::Element::SetLayoutPos(a2, 4);
      if ( v13 )
        DirectUI::Element::EndDefer(v11, v13);
    }
    *(_QWORD *)(a1 + 80) = a2;
  }
}
