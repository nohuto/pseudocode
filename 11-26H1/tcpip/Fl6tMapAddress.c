/*
 * XREFs of Fl6tMapAddress @ 0x14014EA90
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_ISATAP @ 0x140093650 (IN6_IS_ADDR_ISATAP.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1400CAB44 (IN6_IS_ADDR_TEREDO.c)
 *     Fl6tpMapNonUnicastAddress @ 0x140131AC0 (Fl6tpMapNonUnicastAddress.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Fl6tMapAddress(_QWORD *a1)
{
  __int64 v1; // rbx
  SCOPE_ID *v2; // r10
  __int64 v3; // r11
  _BYTE *v4; // rdx
  int v6; // r8d
  __int64 v7; // r10
  __int64 v8; // r11
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v9; // r11
  ULONG v10; // eax

  v1 = a1[1];
  v2 = (SCOPE_ID *)a1[2];
  v3 = *(_QWORD *)(*a1 + 72LL);
  if ( *(_BYTE *)(v3 + 196) & 8 | *(_BYTE *)(*a1 + 64LL) & 1 )
  {
    a1[3] = 0LL;
    return 1LL;
  }
  v4 = (_BYTE *)a1[1];
  a1[3] = *(_QWORD *)(v3 + 304);
  if ( *v4 == 0xFF )
    return Fl6tpMapNonUnicastAddress((void *)a1[2], (__int64)v4, v3);
  switch ( *(_DWORD *)(v3 + 1176) )
  {
    case 1:
      goto LABEL_10;
    case 2:
      memmove(v2, (const void *)(*(unsigned __int8 *)(v3 + 1162) + v3 + 1464), *(unsigned __int8 *)(v3 + 1162));
      return 0LL;
    case 0xB:
      if ( *(_WORD *)v1 != 544 )
        return 1LL;
      v2->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v3 + 1104);
      v2[1].0 = scopeid_unspecified.0;
      v10 = *(_DWORD *)(v1 + 2);
      goto LABEL_16;
    case 0xD:
      if ( !IN6_IS_ADDR_ISATAP(v1) )
        return 1LL;
      v2->0 = v9[276];
      v2[1].0 = scopeid_unspecified.0;
      v10 = *(_DWORD *)(v1 + 12);
LABEL_16:
      v2[2].Value = v10;
      return 0LL;
    case 0xE:
      if ( IN6_IS_ADDR_TEREDO((_DWORD *)v1) && v6 == *(_DWORD *)(v8 + 1474) )
      {
        *(_DWORD *)v7 = 0;
        *(_WORD *)(v7 + 4) = 0;
        *(_QWORD *)(v7 + 14) = 0LL;
        *(_WORD *)(v7 + 22) = 0;
        *(_DWORD *)(v7 + 24) = 0;
        *(_WORD *)(v7 + 28) = 0;
        *(_QWORD *)(v7 + 6) = *(_QWORD *)(v1 + 8);
        return 0LL;
      }
      break;
    case 0xF:
LABEL_10:
      v2->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v3 + 1104);
      v2[1].0 = scopeid_unspecified.0;
      *(_OWORD *)&v2[2].0 = *(_OWORD *)v1;
      return 0LL;
  }
  return 1LL;
}
