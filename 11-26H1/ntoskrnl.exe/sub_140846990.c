/*
 * XREFs of sub_140846990
 * Callers:
 *     <none>
 * Callees:
 *     ExpGetLicenseTamperState
 *     sub_140845710
 */

__int64 __fastcall sub_140846990(__int64 a1, _DWORD *a2, _DWORD *a3, struct _KLOCK_ENTRIES *a4, _DWORD *a5, _BYTE *a6)
{
  unsigned int v7; // ebx
  unsigned int v9; // ecx
  _DWORD v11[6]; // [rsp+30h] [rbp-18h] BYREF

  v11[0] = 0;
  v7 = (unsigned int)a4;
  ExpGetLicenseTamperState(a1, v11, (__int64)a3, a4);
  if ( v11[0] )
  {
    *a6 = 1;
    return (unsigned int)sub_140845710(a2, a3, v7, a5, 0);
  }
  else
  {
    v9 = -1073741772;
    *a6 = 0;
  }
  return v9;
}
