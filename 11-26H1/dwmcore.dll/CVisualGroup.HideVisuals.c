/*
 * XREFs of ?HideVisuals@CVisualGroup@@QEAAXXZ
 * Callers:
 *     ?HideDDAVisuals@CComposition@@QEBAXXZ
 *     ?HideVisuals@CCaptureRenderTarget@@MEAAXXZ
 *     ?HideVisuals@CMagnifierRenderTarget@@MEAAXXZ
 * Callees:
 *     ?erase@?$vector@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@V?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?Hide@CExcludeVisualReference@@QEAAJXZ
 */

void __fastcall CVisualGroup::HideVisuals(CVisualGroup *this)
{
  CExcludeVisualReference **v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CExcludeVisualReference **)*((_QWORD *)this + 9);
  while ( v1 != *((CExcludeVisualReference ***)this + 10) )
  {
    if ( (int)CExcludeVisualReference::Hide(*v1) < 0 )
    {
      v1 = (CExcludeVisualReference **)*std::vector<std::unique_ptr<CExcludeVisualReference>>::erase(
                                          (__int64)this + 72,
                                          &v3,
                                          (__int64)v1);
    }
    else
    {
      ++v1;
    }
  }
}
