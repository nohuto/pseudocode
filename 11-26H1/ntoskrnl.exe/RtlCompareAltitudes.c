/*
 * XREFs of RtlCompareAltitudes
 * Callers:
 *     CmpInsertCallbackInListByAltitude
 *     ObpInsertCallbackByAltitude
 * Callees:
 *     <none>
 */

LONG __stdcall RtlCompareAltitudes(PCUNICODE_STRING Altitude1, PCUNICODE_STRING Altitude2)
{
  unsigned __int16 Length; // r9
  wchar_t *Buffer; // r14
  unsigned __int16 v4; // cx
  wchar_t *v5; // rsi
  unsigned __int16 v6; // r9
  LONG v7; // ebx
  unsigned __int16 v8; // r8
  unsigned __int16 i; // dx
  unsigned __int16 v10; // r11
  unsigned __int16 j; // r10
  unsigned __int16 v12; // r11
  unsigned __int16 k; // r10
  bool v14; // cf
  unsigned __int16 m; // r10
  wchar_t v16; // r11
  wchar_t v17; // ax
  signed __int16 v19; // di
  signed __int16 v20; // r11
  unsigned __int16 n; // r9
  unsigned __int16 ii; // r8
  __int64 v23; // r9
  unsigned __int16 jj; // dx

  Length = Altitude1->Length;
  Buffer = Altitude1->Buffer;
  v4 = 0;
  v5 = Altitude2->Buffer;
  v6 = Length >> 1;
  v7 = 1;
  v8 = Altitude2->Length >> 1;
  if ( v6 )
  {
    do
    {
      if ( Buffer[v4] == 46 )
      {
        break;
      }
      ++v4;
    }
    while ( v4 < v6 );
  }
  for ( i = 0; i < v8; ++i )
  {
    if ( v5[i] == 46 )
    {
      break;
    }
  }
  v10 = v4;
  for ( j = 0; j < v10; --v6 )
  {
    if ( *Buffer != 48 )
    {
      break;
    }
    ++j;
    ++Buffer;
    --v4;
  }
  v12 = i;
  for ( k = 0; k < v12; --v8 )
  {
    if ( *v5 != 48 )
    {
      break;
    }
    ++k;
    ++v5;
    --i;
  }
  v14 = i < v4;
  if ( i != v4 )
  {
    return v14 ? 1 : -1;
  }
  for ( m = 0; m < v4; ++m )
  {
    v16 = Buffer[m];
    v17 = v5[m];
    v14 = v17 < v16;
    if ( v17 != v16 )
    {
      return v14 ? 1 : -1;
    }
  }
  v19 = 0;
  v20 = 0;
  if ( (__int16)(v6 - v4 - 1) >= 0 )
  {
    v19 = v6 - v4 - 1;
  }
  if ( (__int16)(v8 - i - 1) >= 0 )
  {
    v20 = v8 - i - 1;
  }
  if ( v6 )
  {
    for ( n = v6 - 1; n > v4 && Buffer[n] == 48; --n )
    {
      --v19;
    }
  }
  if ( v8 )
  {
    for ( ii = v8 - 1; ii > i && v5[ii] == 48; --ii )
    {
      --v20;
    }
  }
  v23 = i;
  for ( jj = 0; jj < v19 && jj < v20; ++jj )
  {
    if ( Buffer[v4 + 1 + jj] != v5[v23 + 1 + jj] )
    {
      return v5[jj + 1 + v23] < Buffer[jj + 1 + (unsigned __int64)v4] ? 1 : -1;
    }
  }
  if ( v19 == v20 )
  {
    return 0;
  }
  if ( v19 <= v20 )
  {
    return -1;
  }
  return v7;
}
