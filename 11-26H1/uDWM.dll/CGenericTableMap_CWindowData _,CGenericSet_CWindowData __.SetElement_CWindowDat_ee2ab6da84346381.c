/*
 * XREFs of ?RemoveElement@?$CGenericTableMap@PEAVCWindowData@@U?$SetElement@PEAVCWindowData@@@?$CGenericSet@PEAVCWindowData@@@@@@QEAAXPEAU?$SetElement@PEAVCWindowData@@@?$CGenericSet@PEAVCWindowData@@@@@Z
 * Callers:
 *     ??1?$CGenericSet@PEAVCWindowData@@@@QEAA@XZ
 *     ??1CWindowList@@UEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CGenericTableMap<CWindowData *,CGenericSet<CWindowData *>::SetElement<CWindowData *>>::RemoveElement(
        _RTL_GENERIC_TABLE *a1,
        __int64 *a2)
{
  __int64 Buffer; // [rsp+38h] [rbp+10h] BYREF

  Buffer = *a2;
  if ( !RtlDeleteElementGenericTable(a1, &Buffer) )
  {
    RaiseFailFastException(0LL, 0LL, 1u);
  }
}
