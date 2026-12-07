/*
 * XREFs of ??0CBitmapSource@@IEAA@PEAUIWICBitmapSource@@AEBUtagSIZE@@@Z
 * Callers:
 *     ?CreateFromWicBitmapSource@CBitmapSource@@CAJPEAUIWICBitmapSource@@PEAPEAV1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0CBaseObject@@QEAA@XZ
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@std@@@std@@@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
CBitmapSource *__fastcall CBitmapSource::CBitmapSource(
        CBitmapSource *this,
        struct IWICBitmapSource *a2,
        const struct tagSIZE *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rax

  CBaseObject::CBaseObject(this);
  CGraphicsResourceOwner::CGraphicsResourceOwner((CGraphicsResourceOwner *)(v6 + 16), v7, v8, v9);
  *(_QWORD *)this = &CBitmapSource::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CBitmapSource::`vftable'{for `CGraphicsResourceOwner'};
  *((_QWORD *)this + 5) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits>(0x20uLL);
  *v10 = v10;
  v10[1] = v10;
  *((_QWORD *)this + 9) = v10;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 7LL;
  *((_QWORD *)this + 15) = 8LL;
  *((_DWORD *)this + 16) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>>>>>::_Assign_grow(
    (__int64)this + 88,
    0x10uLL,
    *((_QWORD *)this + 9));
  *((struct tagSIZE *)this + 16) = *a3;
  return this;
}
