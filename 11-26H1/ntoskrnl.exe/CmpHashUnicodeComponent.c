/*
 * XREFs of CmpHashUnicodeComponent
 * Callers:
 *     CmDeleteLayeredKey
 *     CmInitSystem1
 *     CmpAddStringToMapping
 *     CmpAddToLeaf
 *     CmpCheckLeaf
 *     CmpCreateRegistryRoot
 *     CmpDoBuildVirtualStack
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetMappingHiveForString
 *     CmpGetNameControlBlock
 *     CmpPartialPromoteSubkeys
 *     CmpSubtreeEnumeratorAdvance
 *     CmpWaitForHiveMount
 *     CmRenameKey
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall CmpHashUnicodeComponent(unsigned __int16 *a1)
{
  unsigned __int16 v1; // r11
  unsigned int v2; // r10d
  unsigned __int16 *i; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi

  v1 = *a1;
  v2 = 0;
  for ( i = (unsigned __int16 *)*((_QWORD *)a1 + 1); v1 >= 2u; v2 = (unsigned __int16)v5 + 37 * v2 )
  {
    LODWORD(v5) = *i;
    if ( (unsigned int)v5 >= 0x61 )
    {
      if ( (unsigned int)v5 > 0x7A )
      {
        v6 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
        if ( v6 && (unsigned __int16)v5 >= 0xC0u )
        {
          LOWORD(v5) = *(_WORD *)(v6
                                + 2
                                * ((v5 & 0xF)
                                 + *(unsigned __int16 *)(v6
                                                       + 2LL
                                                       * (((unsigned __int8)v5 >> 4)
                                                        + (unsigned int)*(unsigned __int16 *)(v6 + 2 * (v5 >> 8))))))
                     + v5;
        }
      }
      else
      {
        LOWORD(v5) = v5 - 32;
      }
    }
    ++i;
    v1 -= 2;
  }
  return v2;
}
