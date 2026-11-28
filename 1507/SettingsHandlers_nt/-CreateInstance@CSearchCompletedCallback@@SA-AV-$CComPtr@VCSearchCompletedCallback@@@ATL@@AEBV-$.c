/*
 * XREFs of ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x1802146F4
 * Callers:
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180214C14 (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18010B920 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180213994 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ?_Reset@?$_Func_class@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@std@@IEAAXAEBV12@@Z @ 0x1802151E4 (-_Reset@-$_Func_class@XAEAV-$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@std@.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall CSearchCompletedCallback::CreateInstance(_QWORD *a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rax
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rbx

  v4 = (RTL_SRWLOCK *)operator new(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v4[1].Ptr) = 0;
    InitializeSRWLock(v4 + 3);
    v5[7].Ptr = 0LL;
    v5->Ptr = &ATL::CComObjectNoLock<CSearchCompletedCallback>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(a1, (__int64)v5);
  v7 = *a1 + 32LL;
  if ( v7 != a2 )
  {
    std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      *a1 + 32LL,
      v6);
    std::_Func_class<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
      v7,
      a2);
  }
  return a1;
}
