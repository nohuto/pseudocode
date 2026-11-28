/*
 * XREFs of OK_to_insert @ 0x18002E648
 * Callers:
 *     Allocate_time_for_endpoint @ 0x18002D414 (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x18002E028 (Deallocate_endpoint_budget.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OK_to_insert(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // eax
  unsigned int v4; // r8d

  v2 = 0;
  if ( (unsigned __int16)a2[6] >= 0x243u )
    return v2;
  if ( !a1 )
    return 1;
  v3 = (unsigned __int16)a2[7];
  v4 = (unsigned __int16)a1[7];
  if ( v4 < v3 )
  {
    if ( (a2[2] & 0xF) != 2 )
      goto LABEL_7;
    return 1;
  }
  if ( v4 > v3 )
    goto LABEL_8;
LABEL_7:
  if ( (a2[2] & 0xF) == 3 )
    return 1;
LABEL_8:
  if ( a1 == a2 )
    return 1;
  return v2;
}
