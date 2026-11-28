/*
 * XREFs of ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800B70F8
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800406AC (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x1802452E4 (SHAddSparseIcon.c)
 * Callees:
 *     <none>
 */

int __fastcall CRecoveryTable::ConvertGILtoRE(__int16 a1)
{
  int result; // eax

  result = 16 * (a1 & 1);
  if ( (a1 & 0x200) != 0 )
    result |= 0x20u;
  if ( (a1 & 0x400) != 0 )
    result |= 0x40u;
  if ( (a1 & 0x28) == 0 )
    return result | 0x80;
  return result;
}
