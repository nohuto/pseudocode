/*
 * XREFs of ??0?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C62BC
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj2@VMenuSection@@@std@@QEAA@XZ @ 0x180238EAC (--$-0$$V@-$_Ref_count_obj2@VMenuSection@@@std@@QEAA@XZ.c)
 *     ??$?0AEAPEAUHWND__@@@?$_Ref_count_obj2@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z @ 0x180238F24 (--$-0AEAPEAUHWND__@@@-$_Ref_count_obj2@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>(
        RTL_SRWLOCK *a1)
{
  a1->Ptr = 0LL;
  InitializeSRWLock(a1 + 1);
  InitializeSRWLock(a1 + 2);
  return a1;
}
