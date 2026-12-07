/*
 * XREFs of MiKcsanPopulateHierarchy
 * Callers:
 *     MmKcsanGetIgnoredRangeList
 * Callees:
 *     MiFillPteHierarchy
 */

__int64 __fastcall MiKcsanPopulateHierarchy(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r11
  unsigned __int64 i; // r11
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 result; // rax
  _OWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF

  memset(v8, 0, sizeof(v8));
  memset(v9, 0, sizeof(v9));
  MiFillPteHierarchy(a2, (unsigned __int64 *)v8);
  MiFillPteHierarchy(v3, (unsigned __int64 *)v9);
  for ( i = 0LL; i < 4; ++i )
  {
    v5 = 2 * i;
    *(_QWORD *)(a1 + 8 * v5) = *((_QWORD *)v8 + i);
    v6 = *((_QWORD *)v9 + i);
    result = v6 + 8;
    *(_QWORD *)(a1 + 8 * v5 + 8) = result;
  }
  return result;
}
