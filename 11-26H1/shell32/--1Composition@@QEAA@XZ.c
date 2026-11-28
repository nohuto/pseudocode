/*
 * XREFs of ??1Composition@@QEAA@XZ @ 0x180512568
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VComposition@@@std@@EEAAXXZ @ 0x180512A50 (-_Destroy@-$_Ref_count_obj2@VComposition@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18019EBC4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x180512148 (--$_Destroy_range@V-$allocator@V-$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV-$weak_p.c)
 */

void __fastcall Composition::~Composition(Composition *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
    *((_QWORD *)this + 10) = 0LL;
  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(v2, *((_QWORD *)this + 12));
    std::_Deallocate<16>(
      *((_QWORD **)this + 11),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 13) - *((_QWORD *)this + 11)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 10);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 9);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((Composition *)((char *)this + 24));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((Composition *)((char *)this + 16));
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decwref(v3);
}
