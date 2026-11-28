/*
 * XREFs of ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x180308B20
 * Callers:
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x18030910C (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180312084 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18014FBE8 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerCrossfade(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        __int64 a4,
        bool a5,
        bool a6,
        bool a7,
        unsigned int *a8)
{
  int result; // eax
  char v14; // [rsp+30h] [rbp-28h]

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    v14 = 0;
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, _QWORD, bool, bool, char, unsigned int *))(*(_QWORD *)*this + 176LL))(
             *this,
             a2,
             a3,
             0LL,
             a5,
             a6,
             v14,
             a8);
  }
  return result;
}
