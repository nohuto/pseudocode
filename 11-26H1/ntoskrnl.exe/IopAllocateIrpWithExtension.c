/*
 * XREFs of IopAllocateIrpWithExtension
 * Callers:
 *     IoAllocateIrp
 *     IoAllocateIrpEx
 *     IopAllocateIrpExReturn
 *     IopInitializeReserveIrps
 *     IopMountVolume
 * Callees:
 *     IopAllocateIrpPrivate
 *     IopInitActivityIdIrp
 *     IopIsActivityTracingEnabled
 */

IRP *__fastcall IopAllocateIrpWithExtension(__int64 a1, char a2, char a3)
{
  _SLIST_ENTRY *IrpPrivate; // rax
  IRP *v4; // rbx
  __int64 v5; // rcx

  IrpPrivate = IopAllocateIrpPrivate(0LL, a2 + 2, a3);
  v4 = (IRP *)IrpPrivate;
  if ( IrpPrivate )
  {
    *((_QWORD *)&IrpPrivate[11].Next + 1) -= 144LL;
    v5 = *((_QWORD *)&IrpPrivate[11].Next + 1);
    BYTE3(IrpPrivate[4].Next) -= 2;
    BYTE2(IrpPrivate[4].Next) -= 2;
    *((_QWORD *)&IrpPrivate[12].Next + 1) = v5;
    if ( IopIsActivityTracingEnabled() )
    {
      IopInitActivityIdIrp(v4);
    }
  }
  return v4;
}
