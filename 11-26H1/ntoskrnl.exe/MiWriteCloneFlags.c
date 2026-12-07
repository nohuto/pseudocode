/*
 * XREFs of MiWriteCloneFlags
 * Callers:
 *     MiCreateCloneZeroDescriptor
 *     SymCryptModExpWindowed
 * Callees:
 *     <none>
 */

void __fastcall MiWriteCloneFlags(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
}
