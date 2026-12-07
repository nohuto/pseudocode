/*
 * XREFs of ??1Composition@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VComposition@@@std@@EEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Composition::~Composition(Composition *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    *((_QWORD *)this + 10) = 0LL;
  }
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
  {
    std::_Ref_count_base::_Decwref(v3);
  }
}
