/*
 * XREFs of ?AllocateTableEntry@?$CGenericTable@_KVCSyncData@DirectComposition@@$0GFHDEDEE@$0A@@DirectComposition@@CAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

unsigned __int64 __fastcall DirectComposition::CGenericTable<unsigned __int64,DirectComposition::CSyncData,1702052676,0>::AllocateTableEntry(
        _RTL_GENERIC_TABLE *Table,
        CLONG ByteSize)
{
  return Win32AllocPoolImpl(256LL, ByteSize, 1702052676LL);
}
