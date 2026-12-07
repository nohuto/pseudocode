/*
 * XREFs of ??0CMagnifierControl@@AEAA@PEAVCVisual@@0@Z
 * Callers:
 *     ?Create@CMagnifierControl@@SAJPEAVCVisual@@0PEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@std@@@std@@@2@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=5
CMagnifierControl *__fastcall CMagnifierControl::CMagnifierControl(
        CMagnifierControl *this,
        struct CVisual *a2,
        struct CVisual *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax

  CBaseObject::CBaseObject(this);
  *(_QWORD *)v6 = &CMagnifierControl::`vftable'{for `CBaseObject'};
  *(_QWORD *)(v6 + 16) = &CMagnifierControl::`vftable'{for `ISoftwareCursorChangeListener'};
  RtlInitializeGenericTable(
    (PRTL_GENERIC_TABLE)(v6 + 56),
    (PRTL_GENERIC_COMPARE_ROUTINE)CGenericTableMap<CVisual *,CProjectedShadowScene::CProjectedShadowSceneInstance::VISUAL_RESOURCE_MAP_ENTRY_CASTER>::CompareTableData,
    CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::AllocTableData,
    CGenericTableMap<enum IMMERSIVE_COLOR_TYPE,ColorCache::ColorData>::FreeTableData,
    0LL);
  *((_BYTE *)this + 128) = 0;
  *(_QWORD *)((char *)this + 132) = 0LL;
  *(_QWORD *)((char *)this + 140) = 0LL;
  *((_QWORD *)this + 19) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  v7 = operator new(0x28uLL);
  *v7 = v7;
  v7[1] = v7;
  *((_QWORD *)this + 25) = v7;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 7LL;
  *((_QWORD *)this + 31) = 8LL;
  *((_DWORD *)this + 48) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>>>>>::_Assign_grow(
    (__int64)this + 216,
    0x10uLL,
    *((_QWORD *)this + 25));
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
  {
    CBaseObject::AddRef(a2);
  }
  *((_QWORD *)this + 5) = a3;
  if ( a3 )
  {
    CBaseObject::AddRef(a3);
  }
  return this;
}
