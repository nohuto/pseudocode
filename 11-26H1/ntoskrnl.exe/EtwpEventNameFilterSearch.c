/*
 * XREFs of EtwpEventNameFilterSearch
 * Callers:
 *     EtwpApplyEventNameFilter
 * Callees:
 *     <none>
 */

char __fastcall EtwpEventNameFilterSearch(const char *a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // r11
  unsigned __int8 *v6; // r9
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdi
  unsigned __int64 v12; // r11
  __int64 v13; // r9

  v3 = a2;
  v6 = (unsigned __int8 *)a1;
  v7 = 314159LL;
  if ( a2 >= 8u )
  {
    do
    {
      v3 -= 8LL;
      v8 = v6[6] + 37 * (v6[5] + 37 * (v6[4] + 37 * (v6[3] + 37 * (v6[2] + 37 * (v6[1] + 37 * (*v6 + 37 * v7))))));
      v9 = v6[7];
      v6 += 8;
      v7 = v9 + 37 * v8;
    }
    while ( v3 >= 8 );
  }
  if ( v3 != 2 )
  {
    switch ( v3 )
    {
      case 1LL:
        goto LABEL_5;
      case 3LL:
        goto LABEL_21;
      case 4LL:
        goto LABEL_20;
      case 5LL:
        goto LABEL_19;
      case 6LL:
        goto LABEL_18;
      case 7LL:
        v7 = *v6++ + 37 * v7;
LABEL_18:
        v7 = *v6++ + 37 * v7;
LABEL_19:
        v7 = *v6++ + 37 * v7;
LABEL_20:
        v7 = *v6++ + 37 * v7;
LABEL_21:
        v7 = *v6++ + 37 * v7;
        break;
      default:
        goto LABEL_6;
    }
  }
  v7 = *v6++ + 37 * v7;
LABEL_5:
  v7 = *v6 + 37 * v7;
LABEL_6:
  v10 = *(_DWORD *)(a3 + 28);
  v11 = -1LL << (*(_BYTE *)(a3 + 28) & 0x1F);
  v12 = v7 & v11;
  if ( v10 < 0x20 )
  {
    goto LABEL_22;
  }
  v13 = *(_QWORD *)(a3 + 32)
      + 8
      * ((37
        * (37
         * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v12 + BYTE1(v12)) + BYTE2(v12)) + BYTE3(v12)) + BYTE4(v12))
          + BYTE5(v12))
         + BYTE6(v12))
        + HIBYTE(v12)
        - 877075889) & ((v10 >> 5) - 1));
  do
  {
    v13 = *(_QWORD *)v13;
    if ( (v13 & 1) != 0 )
    {
      goto LABEL_22;
    }
  }
  while ( v12 != (v11 & *(_QWORD *)(v13 + 8)) );
LABEL_10:
  while ( v13 )
  {
    if ( !strcmp(a1, *(const char **)(v13 + 16)) )
    {
      return 1;
    }
    while ( 1 )
    {
      v13 = *(_QWORD *)v13;
      if ( (v13 & 1) != 0 )
      {
        break;
      }
      if ( v12 == (v11 & *(_QWORD *)(v13 + 8)) )
      {
        goto LABEL_10;
      }
    }
LABEL_22:
    v13 = 0LL;
  }
  return 0;
}
