/*
 * XREFs of ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180077710
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006ABD0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@V_lambda_13482fa44e161f680b93e4e70cbda5ec_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@6789@@Z @ 0x18006AFC0 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Inte.c)
 *     ?Release@CHostExperienceManager@@W7EAAKXZ @ 0x180150D80 (-Release@CHostExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WBA@EAAKXZ @ 0x180150D90 (-Release@CHostExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WBI@EAAKXZ @ 0x180150DA0 (-Release@CHostExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WCA@EAAKXZ @ 0x180150DB0 (-Release@CHostExperienceManager@@WCA@EAAKXZ.c)
 * Callees:
 *     ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x1801083E0 (--_ECHostExperienceManager@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CHostExperienceManager::Release(CHostExperienceManager *this, volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt
  void *(__fastcall *v6)(CHostExperienceManager *__hidden, unsigned int); // rsi

  v2 = *((_QWORD *)this + 8);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 8, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( this )
    {
      v6 = *(void *(__fastcall **)(CHostExperienceManager *__hidden, unsigned int))(*(_QWORD *)this + 56LL);
      if ( v6 == CHostExperienceManager::`vector deleting destructor' )
        CHostExperienceManager::`vector deleting destructor'(this, 1u);
      else
        v6(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
