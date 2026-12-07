/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z
 */

void std::vector<bond::StructDef>::_Resize<std::_Value_init_tag>()
{
  unsigned __int64 v0; // rcx
  bond::StructDef *v1; // rbx

  v0 = 0x84BDA12F684BDA13uLL * (((__int64)qword_1804E1128 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3);
  if ( v0 <= 1 )
  {
    if ( !v0 )
    {
      if ( 0x84BDA12F684BDA13uLL * ((qword_1804E1130 - bond::detail::SchemaCache<bond::Unknown,void>::schema) >> 3) )
      {
        qword_1804E1128 = std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(qword_1804E1128, 1LL);
      }
      else
      {
        std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>();
      }
    }
  }
  else
  {
    v1 = (bond::StructDef *)(bond::detail::SchemaCache<bond::Unknown,void>::schema + 216LL);
    std::_Destroy_range<std::allocator<bond::StructDef>>(
      (void **)(bond::detail::SchemaCache<bond::Unknown,void>::schema + 216LL),
      qword_1804E1128);
    qword_1804E1128 = v1;
  }
}
