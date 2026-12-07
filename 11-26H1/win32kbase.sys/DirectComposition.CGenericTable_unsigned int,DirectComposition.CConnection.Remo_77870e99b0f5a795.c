/*
 * XREFs of ?AllocateTableEntry@?$CGenericTable@IURemoteTexture@CConnection@DirectComposition@@$0DBHCEDEE@$0A@@DirectComposition@@CAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

unsigned __int64 __fastcall DirectComposition::CGenericTable<unsigned int,DirectComposition::CConnection::RemoteTexture,829571908,0>::AllocateTableEntry(
        _RTL_GENERIC_TABLE *Table,
        CLONG ByteSize)
{
  return Win32AllocPoolImpl(256LL, ByteSize, 829571908LL);
}
