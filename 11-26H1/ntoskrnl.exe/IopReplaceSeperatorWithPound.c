/*
 * XREFs of IopReplaceSeperatorWithPound
 * Callers:
 *     PiDevCfgConfigureDeviceLocation
 * Callees:
 *     <none>
 */

__int64 __fastcall IopReplaceSeperatorWithPound(__int64 a1, __int16 *a2)
{
  unsigned __int16 v2; // ax
  __int16 *v4; // r10
  __int16 *v5; // r9
  __int16 v6; // cx
  __int16 v7; // ax

  v2 = *a2;
  if ( (unsigned __int16)*a2 > *(_WORD *)(a1 + 2) )
  {
    return 3221225507LL;
  }
  v4 = *(__int16 **)(a1 + 8);
  v5 = (__int16 *)*((_QWORD *)a2 + 1);
  v6 = v2 >> 1;
  if ( v2 >= 2u )
  {
    do
    {
      --v6;
      v7 = *v5;
      if ( *v5 == 92 || v7 == 47 )
      {
        v7 = 35;
      }
      *v4 = v7;
      ++v5;
      ++v4;
    }
    while ( v6 );
  }
  *(_WORD *)a1 = *a2;
  return 0LL;
}
