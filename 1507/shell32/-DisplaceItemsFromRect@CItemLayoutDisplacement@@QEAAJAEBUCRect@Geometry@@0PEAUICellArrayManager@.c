/*
 * XREFs of ?DisplaceItemsFromRect@CItemLayoutDisplacement@@QEAAJAEBUCRect@Geometry@@0PEAUICellArrayManager@@@Z @ 0x1805C9BFC
 * Callers:
 *     ?_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C8750 (-_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ?_ModifyItemUncommittedInternal@CItemLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagRECT@@W4ModificationOperation@@@Z @ 0x1805C88D0 (-_ModifyItemUncommittedInternal@CItemLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagRECT@@W4Modification.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemLayoutDisplacement::DisplaceItemsFromRect(
        CItemLayoutDisplacement *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3,
        struct ICellArrayManager *a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  int i; // ebp
  __int64 v11; // rbx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 1);
  v5 = 0LL;
  for ( i = -2147467259; v5 < v4; ++v5 )
  {
    if ( i >= 0 )
      break;
    v11 = 0LL;
    if ( v5 < v4 && *(_QWORD *)(*(_QWORD *)this + 8 * v5) )
    {
      v11 = *(_QWORD *)(*(_QWORD *)this + 8 * v5);
      v13 = v11;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
    }
    if ( (*(int (__fastcall **)(__int64, struct ICellArrayManager *))(*(_QWORD *)v11 + 24LL))(v11, a4) >= 0 )
      i = (*(__int64 (__fastcall **)(__int64, const struct Geometry::CRect *, const struct Geometry::CRect *))(*(_QWORD *)v11 + 32LL))(
            v11,
            a2,
            a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v4 = *((_QWORD *)this + 1);
  }
  return (unsigned int)i;
}
