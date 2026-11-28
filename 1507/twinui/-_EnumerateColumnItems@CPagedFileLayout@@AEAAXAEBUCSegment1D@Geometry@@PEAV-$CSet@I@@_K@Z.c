/*
 * XREFs of ?_EnumerateColumnItems@CPagedFileLayout@@AEAAXAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1805992A4
 * Callers:
 *     ?EnumerateItems@CPagedFileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1805982B0 (-EnumerateItems@CPagedFileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 * Callees:
 *     ?HasExceededMaxEnum@@YA_NPEA_K0@Z @ 0x180598D8C (-HasExceededMaxEnum@@YA_NPEA_K0@Z.c)
 *     ?_EnumerateItemsFromEntries@CPagedFileLayout@@AEAAXPEAV?$CSet@I@@_KPEA_K_NII@Z @ 0x180599398 (-_EnumerateItemsFromEntries@CPagedFileLayout@@AEAAXPEAV-$CSet@I@@_KPEA_K_NII@Z.c)
 */

void CPagedFileLayout::_EnumerateColumnItems(_DWORD *a1, _DWORD *a2, __int64 a3, ...)
{
  unsigned __int64 v3; // rbp
  unsigned int v6; // edi
  unsigned int v7; // r10d
  unsigned int v8; // esi
  unsigned int v9; // eax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-38h]
  unsigned __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  v3 = v13;
  if ( a1[12] )
  {
    v6 = 0;
    v7 = a1[31];
    v8 = 0;
    if ( *a2 > v7 )
      v6 = (*a2 - v7) / (a1[32] + a1[34]);
    v9 = a2[1];
    if ( v9 > v7 )
      v8 = (v9 - v7) / (a1[32] + a1[34]);
    v12 = 0LL;
    while ( v6 <= v8 && (unsigned __int8)HasExceededMaxEnum(&v12, (unsigned __int64 *)va) )
    {
      v10 = a1[26];
      if ( v6 >= a1[28] )
      {
        LOBYTE(v11) = 0;
        CPagedFileLayout::_EnumerateItemsFromEntries(
          a1,
          a3,
          v3,
          &v12,
          v11,
          v10 * (v6 - a1[28]),
          v10 * (v6 - a1[28]) + v10);
      }
      else
      {
        LOBYTE(v11) = 1;
        CPagedFileLayout::_EnumerateItemsFromEntries(a1, a3, v3, &v12, v11, v6 * v10, v6 * v10 + v10);
      }
      ++v6;
    }
  }
}
