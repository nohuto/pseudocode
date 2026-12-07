/*
 * XREFs of ?AllocateCapabilityTableEntry@@YAPEAXPEAU_RTL_AVL_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

unsigned __int64 __fastcall AllocateCapabilityTableEntry(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return Win32AllocPoolImpl(256LL, ByteSize, 1702130517LL);
}
