/*
 * XREFs of PciDevice_QueryRemove
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition
 *     PciUpdateRecoveryStateProperty
 */

__int64 __fastcall PciDevice_QueryRemove(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  PciUpdateRecoveryStateProperty(a3, 2, 0, 0);
  if ( *(_DWORD *)(a3 + 16) )
  {
    return 2147483665LL;
  }
  if ( *(_DWORD *)(a3 + 12) )
  {
    return 2147483665LL;
  }
  if ( *(_DWORD *)(a3 + 20) )
  {
    return 2147483665LL;
  }
  v4 = *(_QWORD *)(a3 + 1712);
  if ( (v4 & 4) != 0 || _bittest64((const signed __int64 *)(a3 + 1744), 0x24u) )
  {
    return 2147483665LL;
  }
  if ( (v4 & 0x10) != 0 )
  {
    return 3221225488LL;
  }
  if ( *(_DWORD *)(a3 + 4) )
  {
    return PciBeginStateTransition(a3, 0LL);
  }
  return 0LL;
}
