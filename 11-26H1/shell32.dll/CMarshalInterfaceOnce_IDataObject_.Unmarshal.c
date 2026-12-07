/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 */

__int64 __fastcall CMarshalInterfaceOnce<IDataObject>::Unmarshal(CMarshaledInterface *a1, void **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)a1 )
  {
    return CMarshaledInterface::_Unmarshal(a1, &GUID_0000010e_0000_0000_c000_000000000046, a2, 1);
  }
  return result;
}
