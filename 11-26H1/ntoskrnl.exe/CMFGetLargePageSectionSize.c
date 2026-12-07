/*
 * XREFs of CMFGetLargePageSectionSize
 * Callers:
 *     CMFSystemThreadRoutine
 * Callees:
 *     <none>
 */

__int64 __fastcall CMFGetLargePageSectionSize(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax

  if ( SharedUserData.LargePageMinimum < 0x1000 )
  {
    return 3221225659LL;
  }
  v4 = (unsigned __int64)SharedUserData.LargePageMinimum >> 12;
  v5 = ((unsigned int)(*a1 >> 12) + ((*a1 & 0xFFFLL) != 0)) % v4;
  if ( !v5 )
  {
    *(_QWORD *)a2 = *a1;
    return 0LL;
  }
  v6 = (((*a1 >> 12) + ((*a1 & 0xFFFLL) != 0)) << 12) - (v5 << 12) + (v4 << 12) - 4095;
  *(_QWORD *)a2 = v6;
  if ( !((((v6 & 0xFFF) != 0) + (v6 >> 12)) % v4) && !*(_DWORD *)(a2 + 4) && *(_DWORD *)a2 >= *(_DWORD *)a1 )
  {
    return 0LL;
  }
  return 3221225473LL;
}
