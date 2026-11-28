/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001AD70
 * Callers:
 *     ?OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001A030 (-OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Release@CCortanaShownEventArgs@@UEAAKXZ @ 0x18001AD20 (-Release@CCortanaShownEventArgs@@UEAAKXZ.c)
 *     ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@@Z @ 0x18001C430 (--$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180150A60 (-Release@-$RuntimeClass@U-$InterfaceList@UICortanaShownEventArgs@Experience@Shell@I_ea_180150A60.c)
 *     ??1?$ComPtr@VCCortanaShownEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDF50 (--1-$ComPtr@VCCortanaShownEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_GCCortanaShownEventArgs@@UEAAPEAXI@Z @ 0x18001AD30 (--_GCCortanaShownEventArgs@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ICortanaShownEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        CCortanaShownEventArgs *this,
        volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt
  CCortanaShownEventArgs *(__fastcall *v6)(CCortanaShownEventArgs *, char); // rsi

  v2 = *((_QWORD *)this + 3);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 3, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( this )
    {
      v6 = *(CCortanaShownEventArgs *(__fastcall **)(CCortanaShownEventArgs *, char))(*(_QWORD *)this + 56LL);
      if ( v6 == CCortanaShownEventArgs::`scalar deleting destructor' )
        CCortanaShownEventArgs::`scalar deleting destructor'(this, 1);
      else
        v6(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
