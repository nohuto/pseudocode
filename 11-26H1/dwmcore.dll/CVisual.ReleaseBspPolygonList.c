/*
 * XREFs of ?ReleaseBspPolygonList@CVisual@@IEAAXXZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 * Callees:
 *     ??$ReleaseInterface@VCPolygon@@@@YAXAEAPEAVCPolygon@@@Z
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?GetBspPolygonList@CVisual@@QEBAPEAV?$DynArray@PEAVCPolygon@@$0A@@@XZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CVisual::ReleaseBspPolygonList(CVisual *this)
{
  __int64 BspPolygonList; // rax
  _DWORD *v3; // rbx
  unsigned int i; // edi
  _DWORD *v5; // r10
  __int64 v6; // rcx
  unsigned int Slot; // eax
  __int64 v8; // r10

  BspPolygonList = CVisual::GetBspPolygonList((__int64)this);
  v3 = (_DWORD *)BspPolygonList;
  if ( BspPolygonList )
  {
    for ( i = *(_DWORD *)(BspPolygonList + 24); i; ReleaseInterface<CPolygon>((__int64 *)(*(_QWORD *)v3 + 8LL * i)) )
    {
      --i;
    }
    v3[6] = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v3, 8u);
    DynArrayImpl<1>::~DynArrayImpl<1>((__int64)v3);
    operator delete(v3);
    v5 = (_DWORD *)*((_QWORD *)this + 28);
    if ( (*v5 & 0x20000000) != 0 )
    {
      v6 = *((_QWORD *)this + 28);
      *v5 &= ~0x20000000u;
      Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v6, 3);
      if ( Slot < *(_DWORD *)(v8 + 4) )
      {
        *(_BYTE *)(Slot + v8 + 8) = 0;
      }
    }
  }
}
