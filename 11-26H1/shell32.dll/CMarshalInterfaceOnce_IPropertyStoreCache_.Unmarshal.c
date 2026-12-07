/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIPropertyStoreCache@@@@QEAAJPEAPEAUIPropertyStoreCache@@@Z
 * Callers:
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 */

__int64 __fastcall CMarshalInterfaceOnce<IPropertyStoreCache>::Unmarshal(CMarshaledInterface *a1, void **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)a1 )
  {
    return CMarshaledInterface::_Unmarshal(a1, &GUID_3017056d_9a91_4e90_937d_746c72abbf4f, a2, 1);
  }
  return result;
}
