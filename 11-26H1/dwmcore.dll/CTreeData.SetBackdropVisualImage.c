/*
 * XREFs of ?SetBackdropVisualImage@CTreeData@@IEAAXAEBVCVisualTreePath@@PEAVCBackdropVisualImage@@@Z
 * Callers:
 *     ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ??4?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCBackdropVisualImage@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CleanUpStaleBackdropVisualImages@CTreeData@@IEAAXXZ
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 */

void __fastcall CTreeData::SetBackdropVisualImage(
        CTreeData *this,
        const struct CVisualTreePath *a2,
        struct CBackdropVisualImage *a3)
{
  CResource **i; // rbx
  _QWORD *v6; // rax
  __int64 v7; // r9

  for ( i = (CResource **)*((_QWORD *)this + 18); ; ++i )
  {
    if ( i == *((CResource ***)this + 19) )
    {
      if ( a3 )
      {
        CMILRefCountImpl::AddReference((struct CBackdropVisualImage *)((char *)a3 + 8));
      }
      *detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::reserve_region(
         (__int64)this + 144,
         (__int64)(*((_QWORD *)this + 19) - *((_QWORD *)this + 18)) >> 3) = a3;
      *((_QWORD *)a3 + 220) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 31) + 24LL) + 920LL);
      CTreeData::CleanUpStaleBackdropVisualImages(this);
      return;
    }
    v6 = (_QWORD *)*((_QWORD *)*i + 200);
    if ( *((_QWORD *)*i + 201) - (_QWORD)v6 == *((_QWORD *)a2 + 1) - *(_QWORD *)a2 )
    {
      break;
    }
LABEL_12:
    ;
  }
  v7 = *(_QWORD *)a2 - (_QWORD)v6;
  while ( v6 != *((_QWORD **)*i + 201) )
  {
    if ( *v6 != *(_QWORD *)((char *)v6 + v7) || v6[1] != *(_QWORD *)((char *)v6 + v7 + 8) )
    {
      goto LABEL_12;
    }
    v6 += 2;
  }
  wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>::operator=(i, (__int64)a3);
  *((_QWORD *)*i + 220) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 31) + 24LL) + 920LL);
}
