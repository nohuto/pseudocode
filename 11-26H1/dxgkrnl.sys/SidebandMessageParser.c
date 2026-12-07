/*
 * XREFs of ?SidebandMessageParser@@YAJPEAEIT_SB_MSG_PARSER_CONFIG@@PEAW4_SBMT_REQUEST_ID@@P6AJPEAX0I@Z3@Z
 * Callers:
 *     NtDxgkDisplayPortOperation
 * Callees:
 *     <none>
 */

__int64 __fastcall SidebandMessageParser(unsigned __int8 *a1, int a2, __int64 a3, _DWORD *a4)
{
  char v5; // r8
  unsigned __int8 *i; // r10
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // r9d
  unsigned __int8 *v12; // r11
  int v13; // eax
  __int16 v14; // cx

  v5 = 0;
  for ( i = a1; a2; i = &v12[(v14 & 0x3F) + 3] )
  {
    v8 = *i;
    if ( (unsigned __int8)v8 < 0x10u )
    {
      break;
    }
    v9 = v8 >> 4;
    if ( i == a1 )
    {
      v5 = v9 | v5 & 0xF0;
    }
    else if ( v9 != (v5 & 0xF) )
    {
      return 3221225485LL;
    }
    v10 = (int)(4 * v9) / 8;
    if ( v10 > a2 - 1 )
    {
      break;
    }
    v11 = a2 - 1 - v10;
    if ( v11 < 2 )
    {
      break;
    }
    v12 = &i[v10];
    if ( (*(_WORD *)(v12 + 1) & 0x3Fu) > v11 - 2 )
    {
      break;
    }
    if ( *(__int16 *)(v12 + 1) < 0 )
    {
      if ( i != a1 )
      {
        return 3221225485LL;
      }
      v13 = v12[3];
      if ( (v13 & 0x80u) != 0 )
      {
        return 3221225485LL;
      }
      if ( *a4 == 127 )
      {
        *a4 = v13;
      }
      else if ( v13 != *a4 )
      {
        return 3221225485LL;
      }
    }
    v14 = *(_WORD *)(v12 + 1);
    a2 = v11 - 2 - (v14 & 0x3F);
    if ( (v14 & 0x4000) != 0 )
    {
      return v11 - 2 != (*(_WORD *)(v12 + 1) & 0x3F) ? 0xC000000D : 0;
    }
  }
  return 3221225485LL;
}
