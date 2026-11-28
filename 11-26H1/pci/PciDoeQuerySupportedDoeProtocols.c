/*
 * XREFs of PciDoeQuerySupportedDoeProtocols @ 0x14007AD24
 * Callers:
 *     PciDoeInterface_QuerySupportedDoeProtocols @ 0x14007B2B0 (PciDoeInterface_QuerySupportedDoeProtocols.c)
 * Callees:
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 */

__int64 __fastcall PciDoeQuerySupportedDoeProtocols(__int64 a1, __int16 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // r10
  unsigned int v10; // ebx
  _QWORD *i; // r8
  __int64 *j; // rdx

  PciDoeLockInstances(a1);
  v9 = 0LL;
  if ( *(_BYTE *)(a1 + 2816) )
  {
    for ( i = *(_QWORD **)(a1 + 2800); i != (_QWORD *)(a1 + 2800); i = (_QWORD *)*i )
    {
      for ( j = (__int64 *)i[4]; j != i + 4; j = (__int64 *)*j )
      {
        if ( *((_WORD *)j + 8) == a2 )
        {
          if ( (unsigned int)v9 < a3 )
            *(_BYTE *)(v9 + a4) = *((_BYTE *)j + 18);
          v9 = (unsigned int)(v9 + 1);
        }
      }
    }
    v10 = a3 < (unsigned int)v9 ? 0xC0000023 : 0;
    *a5 = v9;
  }
  else
  {
    v10 = -1073740758;
  }
  PciDoeUnlockInstances(a1);
  return v10;
}
