/*
 * XREFs of FindLargestMoveableAttributes @ 0x1402371AC
 * Callers:
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall FindLargestMoveableAttributes(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *result; // rax
  unsigned int *v5; // r8
  unsigned int v8; // r9d
  __int64 v9; // rsi
  unsigned int *v10; // rdi
  unsigned int *v11; // rax
  __int64 i; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // cl
  _DWORD **v18; // r11
  __int64 v19; // rdx
  _DWORD **v20; // r9
  __int64 v21; // rbx
  _QWORD *v22; // r8
  _DWORD *v23; // rcx

  result = 0LL;
  v5 = (unsigned int *)(a2 + *(unsigned __int16 *)(a2 + 20));
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v8 = *v5;
  if ( *v5 != -1 )
  {
    v9 = *(_QWORD *)(a1 + 4704);
    v10 = v5 + 1;
    do
    {
      if ( (*(_DWORD *)(160LL * ((v8 >> 4) - 1) + v9 + 140) & 0x40) != 0 )
      {
        v11 = v10;
      }
      else
      {
        for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
        {
          v13 = *(_QWORD *)(a4 + 8 * i);
          if ( !v13 )
            goto LABEL_15;
          if ( *(_DWORD *)(v13 + 4) < *v10 )
          {
            v14 = 2;
            if ( (_DWORD)i != 2 )
            {
              do
              {
                v15 = v14;
                v16 = *(_QWORD *)(a4 + 8LL * --v14);
                *(_QWORD *)(a4 + 8 * v15) = v16;
              }
              while ( v14 != (_DWORD)i );
            }
LABEL_15:
            *(_QWORD *)(a4 + 8 * i) = v5;
            break;
          }
        }
        v11 = v5 + 1;
      }
      result = (_DWORD *)*v11;
      v5 = (unsigned int *)((char *)v5 + (_QWORD)result);
      v10 = (unsigned int *)((char *)v10 + (_QWORD)result);
      v8 = *v5;
    }
    while ( *v5 != -1 );
  }
  if ( !*(_DWORD *)(a2 + 44) || *(_WORD *)(a2 + 38) == 1 && !*(_DWORD *)(a2 + 32) )
  {
    v17 = 0;
    v18 = (_DWORD **)a4;
    v19 = 0LL;
    do
    {
      if ( v17 )
        break;
      result = *v18;
      if ( *v18 && *result == 128 )
      {
        if ( (unsigned int)v19 < 2 )
        {
          v20 = (_DWORD **)(a4 + 8LL * (unsigned int)(v19 + 1));
          v21 = (unsigned int)(2 - v19);
          v22 = (_QWORD *)(a4 + 8 * v19);
          do
          {
            v23 = (_DWORD *)*v22;
            result = *v20;
            *v22++ = *v20;
            *v20++ = v23;
            --v21;
          }
          while ( v21 );
        }
        v17 = 1;
      }
      v19 = (unsigned int)(v19 + 1);
      ++v18;
    }
    while ( (unsigned int)v19 < 3 );
  }
  return result;
}
