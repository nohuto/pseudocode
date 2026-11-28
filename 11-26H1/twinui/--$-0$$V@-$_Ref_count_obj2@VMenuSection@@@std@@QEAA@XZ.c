/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VMenuSection@@@std@@QEAA@XZ @ 0x180238EAC
 * Callers:
 *     ??$make_shared@VMenuSection@@$$V@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18023E4A4 (--$make_shared@VMenuSection@@$$V@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 * Callees:
 *     ??0?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C62BC (--0-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptions@$0.c)
 */

__int64 __fastcall std::_Ref_count_obj2<MenuSection>::_Ref_count_obj2<MenuSection>(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 12) = 1LL;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<MenuSection>::`vftable';
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>((RTL_SRWLOCK *)(a1 + 48));
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
