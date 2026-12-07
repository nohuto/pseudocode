/*
 * XREFs of PepPerfStateTargetHandler
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PepPerfStateTargetHandler(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        _QWORD *a6)
{
  __int64 v6; // rbx
  unsigned __int8 v9; // r10
  unsigned __int8 v10; // r11
  __int64 v11; // r9
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // r8
  unsigned __int8 v14; // dl
  __int64 v15; // rax
  __int64 v18; // [rsp+50h] [rbp+30h]

  v6 = *(_QWORD *)(a1 + 40);
  v9 = 0;
  v10 = *(_BYTE *)(v6 + 37);
  while ( 1 )
  {
    v11 = *(_QWORD *)(v6 + 40);
    if ( v9 >= v10 )
    {
      break;
    }
    if ( *(_DWORD *)(v11 + 24LL * v9 + 8) <= a4 )
    {
      goto LABEL_6;
    }
    ++v9;
  }
  v9 = 0;
LABEL_6:
  v12 = v10 - 1;
  while ( v10 )
  {
    if ( *(_DWORD *)(v11 + 24LL * v10 - 16) >= a3
      && ((a5 & 1) != 0 || *(_DWORD *)(v11 + 24LL * v10 - 24) >= *(_DWORD *)(v6 + 12)) )
    {
      v12 = v10 - 1;
      break;
    }
    --v10;
  }
  v13 = v9;
  if ( v12 >= v9 )
  {
    v13 = v12;
  }
  if ( (a5 & 2) != 0 )
  {
    v14 = v9 - 1;
    do
    {
      v15 = v11 + 24LL * ++v14;
    }
    while ( *(_DWORD *)(v15 + 8) > a2 && v14 < v13 );
  }
  else
  {
    v14 = v13 + 1;
    do
    {
      v15 = v11 + 24LL * --v14;
    }
    while ( *(_DWORD *)(v15 + 8) < a2 && v14 > v9 );
  }
  if ( a6 )
  {
    v18 = v14;
    BYTE1(v18) = v13;
    BYTE2(v18) = v9;
    *a6 = v18;
  }
  return *(unsigned int *)(v15 + 8);
}
