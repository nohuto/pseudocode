/*
 * XREFs of VfPnpAdvanceIrpStatus
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VfPnpAdvanceIrpStatus(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v4; // ecx

  if ( a2 >= 0x100 )
  {
    return 0LL;
  }
  v4 = (*a3)++;
  if ( v4 == 258 )
  {
    *a3 = 260;
  }
  return 1LL;
}
