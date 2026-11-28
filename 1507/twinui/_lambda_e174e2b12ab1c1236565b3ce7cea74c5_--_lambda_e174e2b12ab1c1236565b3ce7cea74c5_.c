/*
 * XREFs of _lambda_e174e2b12ab1c1236565b3ce7cea74c5_::_lambda_e174e2b12ab1c1236565b3ce7cea74c5_ @ 0x1804F59A4
 * Callers:
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z @ 0x1804F41CC (--$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAU.c)
 *     ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_e174e2b12ab1c1236565b3ce7cea74c5_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@U_Nil@wistd@@U45@U45@U45@U45@U45@@wistd@@@details@2@JPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@wistd@@UEAAPEAV?$_Func_base@JPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@U_Nil@wistd@@U45@U45@U45@U45@U45@@2@PEAX@Z @ 0x1804FC960 (-_Copy@-$_Func_impl@U-$_Callable_obj@V_lambda_e174e2b12ab1c1236565b3ce7cea74c5_@@$0A@@wistd@@V-$.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_e174e2b12ab1c1236565b3ce7cea74c5_::_lambda_e174e2b12ab1c1236565b3ce7cea74c5_(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1);
  a1[1] = a2[1];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 1);
  return a1;
}
