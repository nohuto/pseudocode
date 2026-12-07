/*
 * XREFs of PspSetProcessShortName
 * Callers:
 *     PspInitializeFullProcessImageName
 *     PspSetMinimalProcessName
 * Callees:
 *     <none>
 */

void __fastcall PspSetProcessShortName(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int64 v2; // r9
  _BYTE *v3; // r8
  char *v5; // rdx
  unsigned int i; // eax
  char *v7; // rcx
  unsigned __int64 v8; // rdx
  char v9; // al

  v2 = *((_QWORD *)a2 + 1);
  v3 = (_BYTE *)(a1 + 824);
  if ( v2 )
  {
    v5 = (char *)(v2 + *a2);
    for ( i = 0; ; ++i )
    {
      v7 = v5;
      if ( (unsigned __int64)v5 <= v2 )
      {
        break;
      }
      v5 -= 2;
      if ( *(_WORD *)v5 == 92 )
      {
        break;
      }
    }
    if ( i >= 0xF )
    {
      i = 14;
    }
    v8 = a1 + i + 824LL;
    while ( (unsigned __int64)v3 < v8 )
    {
      v9 = *v7;
      v7 += 2;
      *v3++ = v9;
    }
  }
  *v3 = 0;
}
