/*
 * XREFs of MiImageGetRawRvaState
 * Callers:
 *     MiImageRvaRawEnumFirst
 * Callees:
 *     <none>
 */

__int64 __fastcall MiImageGetRawRvaState(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rax
  int v4; // r8d
  int v5; // r9d
  unsigned int v6; // r10d
  int v7; // r9d
  __int64 v8; // r11
  unsigned int v9; // edx

  v2 = *(_DWORD *)(a1 + 128);
  v3 = (_DWORD *)(a1 + 136);
  v4 = 0;
  if ( !v2 )
  {
    return 0LL;
  }
  v5 = *(_DWORD *)(a1 + 128);
  do
  {
    if ( *v3 == a2 )
    {
      v4 |= v3[1];
    }
    v3 += 10;
    --v5;
  }
  while ( v5 );
  v6 = 0;
  v7 = 1;
  v8 = 0LL;
  do
  {
    v9 = v6 | v7;
    if ( (v4 & *(_DWORD *)(a1 + 4 * v8 + 112)) == 0 )
    {
      v9 = v6;
    }
    v8 = (unsigned int)(v8 + 1);
    v7 = __ROL4__(v7, 1);
    v6 = v9;
  }
  while ( (unsigned int)v8 < v2 );
  return v9;
}
