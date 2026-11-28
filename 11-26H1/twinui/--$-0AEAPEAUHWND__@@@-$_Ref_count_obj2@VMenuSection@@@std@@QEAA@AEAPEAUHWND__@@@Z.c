/*
 * XREFs of ??$?0AEAPEAUHWND__@@@?$_Ref_count_obj2@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z @ 0x180238F24
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180240C70 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 * Callees:
 *     ??0?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C62BC (--0-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptions@$0.c)
 */

__int64 __fastcall std::_Ref_count_obj2<MenuSection>::_Ref_count_obj2<MenuSection>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<MenuSection>::`vftable';
  v3 = *a2;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>((RTL_SRWLOCK *)(a1 + 48));
  *(_QWORD *)(a1 + 72) = v3;
  *(_DWORD *)(a1 + 80) = SHTaskPoolGetUniqueContext(v4);
  return a1;
}
