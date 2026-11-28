/*
 * XREFs of Ipv4pMakeRouteKey @ 0x1C00678A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv4pMakeRouteKey(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int8 a4,
        _BYTE *a5,
        _WORD *a6)
{
  unsigned int v7; // r11d
  __int64 v8; // r10
  unsigned int v10; // eax
  _BYTE *v11; // r9
  _WORD *result; // rax
  __int64 v13; // rdx
  _BYTE *v14; // rcx

  v7 = 0;
  v8 = a2 >> 3;
  v10 = 0;
  v11 = a5;
  do
  {
    if ( v10 >= (unsigned int)v8 )
      *v11 = 0;
    else
      *v11 = v11[a1 - (_QWORD)a5];
    ++v10;
    ++v11;
  }
  while ( v10 < 4 );
  if ( (a2 & 7) != 0 )
    a5[v8] = *(_BYTE *)(v8 + a1) & (-1 << (8 - (a2 & 7)));
  if ( a3 )
  {
    v13 = a4 >> 3;
    v14 = a5 + 4;
    do
    {
      if ( v7 < (unsigned int)v13 )
        *v14 = v14[a3 - (_QWORD)(a5 + 4)];
      else
        *v14 = 0;
      ++v7;
      ++v14;
    }
    while ( v7 < 4 );
    if ( (a4 & 7) != 0 )
      a5[v13 + 4] = *(_BYTE *)(v13 + a3) & (-1 << (8 - (a4 & 7)));
  }
  else
  {
    *((_DWORD *)a5 + 1) = 0;
  }
  result = a6;
  *a6 = a4 + a2;
  return result;
}
