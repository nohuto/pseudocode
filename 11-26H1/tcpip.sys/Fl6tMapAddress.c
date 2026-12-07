/*
 * XREFs of Fl6tMapAddress
 * Callers:
 *     <none>
 * Callees:
 *     Fl6tpMapNonUnicastAddress
 *     IN6_IS_ADDR_ISATAP
 *     IN6_IS_ADDR_TEREDO
 *     memmove
 */

__int64 __fastcall Fl6tMapAddress(_QWORD *a1)
{
  __int64 v1; // rbx
  SCOPE_ID *v2; // r10
  __int64 v3; // r11
  __int64 v4; // r9
  _BYTE *v5; // rdx
  int v7; // r8d
  __int64 v8; // r10
  __int64 v9; // r11
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v10; // r11
  ULONG v11; // eax

  v1 = a1[1];
  v2 = (SCOPE_ID *)a1[2];
  v3 = *(_QWORD *)(*a1 + 72LL);
  v4 = *(_DWORD *)(v3 + 196) & 8;
  if ( *(_BYTE *)(v3 + 196) & 8 | *(_BYTE *)(*a1 + 64LL) & 1 )
  {
    a1[3] = 0LL;
    return 1LL;
  }
  v5 = (_BYTE *)a1[1];
  a1[3] = *(_QWORD *)(v3 + 304);
  if ( *v5 == 0xFF )
  {
    return Fl6tpMapNonUnicastAddress((void *)a1[2], (__int64)v5, v3, v4);
  }
  switch ( *(_DWORD *)(v3 + 1176) )
  {
    case 1:
      goto LABEL_10;
    case 2:
      memmove(v2, (const void *)(*(unsigned __int8 *)(v3 + 1162) + v3 + 1464), *(unsigned __int8 *)(v3 + 1162));
      return 0LL;
    case 0xB:
      if ( *(_WORD *)v1 != 544 )
      {
        return 1LL;
      }
      v2->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v3 + 1104);
      v2[1].0 = scopeid_unspecified.0;
      v11 = *(_DWORD *)(v1 + 2);
      goto LABEL_16;
    case 0xD:
      if ( !IN6_IS_ADDR_ISATAP((const IN6_ADDR *)v1) )
      {
        return 1LL;
      }
      v2->0 = v10[276];
      v2[1].0 = scopeid_unspecified.0;
      v11 = *(_DWORD *)(v1 + 12);
LABEL_16:
      v2[2].Value = v11;
      return 0LL;
    case 0xE:
      if ( IN6_IS_ADDR_TEREDO((const IN6_ADDR *)v1) && v7 == *(_DWORD *)(v9 + 1474) )
      {
        *(_DWORD *)v8 = 0;
        *(_WORD *)(v8 + 4) = 0;
        *(_QWORD *)(v8 + 14) = 0LL;
        *(_WORD *)(v8 + 22) = 0;
        *(_DWORD *)(v8 + 24) = 0;
        *(_WORD *)(v8 + 28) = 0;
        *(_QWORD *)(v8 + 6) = *(_QWORD *)(v1 + 8);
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
