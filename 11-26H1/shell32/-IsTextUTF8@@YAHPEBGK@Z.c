/*
 * XREFs of ?IsTextUTF8@@YAHPEBGK@Z @ 0x1801DA674
 * Callers:
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x1805329AC (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsTextUTF8(const unsigned __int16 *a1, int a2)
{
  int v2; // r9d
  const unsigned __int16 *v3; // r8
  unsigned int v4; // r10d
  unsigned __int16 v5; // dx
  __int64 v6; // r11
  int v7; // ebx
  int v8; // eax
  int v9; // edi
  __int64 v10; // rcx

  v2 = a2;
  v3 = a1;
  if ( !a1 || !*a1 || !a2 )
    return 0LL;
  v4 = 0;
  while ( v2 )
  {
    v5 = *v3;
    if ( !*v3 )
      break;
    if ( v5 > 0xFFu )
      return 0LL;
    --v2;
    if ( (v5 & 0xC0) == 0xC0 )
    {
      LODWORD(v6) = 0;
      v7 = 0;
      do
      {
        v8 = v7 + 1;
        v9 = v6;
        v6 = (unsigned int)(v6 + 1);
        if ( (v3[v6] & 0xC0) != 0x80 )
          v8 = v7;
        LOBYTE(v5) = 2 * (v5 & 0x7F);
        v7 = v8;
      }
      while ( (v5 & 0xC0) == 0xC0 );
      if ( (_DWORD)v6 == v8 )
        v4 = 1;
      v10 = 2LL * (unsigned int)(v9 + 2);
    }
    else
    {
      v10 = 2LL;
    }
    v3 = (const unsigned __int16 *)((char *)v3 + v10);
  }
  return v4;
}
