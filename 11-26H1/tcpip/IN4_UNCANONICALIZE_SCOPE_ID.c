/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x140082B60
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x140083E84 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     <none>
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  ULONG S_addr; // r9d
  int v3; // r8d

  S_addr = Address->S_un.S_addr;
  if ( Address->S_un.S_addr == -1 )
    goto LABEL_11;
  if ( (S_addr & 0xF0) == 0xE0 )
  {
    if ( (S_addr & 0xFFFFFF) != 0xE0 )
    {
      if ( (_WORD)S_addr == 0xFFEF )
      {
        v3 = 4;
        goto LABEL_6;
      }
      if ( (_BYTE)S_addr == 0xEF )
      {
        v3 = 5;
        goto LABEL_6;
      }
      goto LABEL_5;
    }
LABEL_11:
    v3 = 2;
    goto LABEL_6;
  }
  if ( (_BYTE)S_addr == 127 || (_WORD)S_addr == 0xFEA9 )
    goto LABEL_11;
LABEL_5:
  v3 = 14;
LABEL_6:
  if ( v3 == 14 || (_BYTE)S_addr == 127 )
    ScopeId->Value = 0;
  if ( ScopeId->Value >> 28 == v3 )
    ScopeId->Value &= 0xFFFFFFFu;
}
