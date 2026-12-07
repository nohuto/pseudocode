/*
 * XREFs of MiIsProbeActive
 * Callers:
 *     MmIsIoSpaceActive
 * Callees:
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 */

__int64 __fastcall MiIsProbeActive(unsigned __int64 a1, __int64 a2)
{
  char v4; // al
  _QWORD *v5; // r8
  KIRQL v6; // r11
  unsigned int v7; // ebx
  unsigned __int64 v8; // r10
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax

  v4 = MiLockIoPfnTree(1);
  v5 = (_QWORD *)qword_140E36200[0];
  v6 = v4;
  if ( !qword_140E36200[0] )
  {
    v7 = 0;
    goto LABEL_29;
  }
  v8 = a1 + a2;
  v9 = 0LL;
  v10 = a1 + a2 - 1;
  v7 = 0;
  do
  {
    v11 = v5[3];
    if ( v10 < v11 )
    {
      goto LABEL_7;
    }
    if ( a1 < v11 + 512 )
    {
      v9 = v5;
LABEL_7:
      v5 = (_QWORD *)*v5;
      continue;
    }
    v5 = (_QWORD *)v5[1];
  }
  while ( v5 );
  while ( v9 )
  {
    v12 = v9[3];
    if ( v10 < v12 )
    {
      break;
    }
    v13 = a1 - v12;
    if ( a1 < v12 )
    {
      v13 = 0LL;
    }
    if ( v8 > v12 + 512 )
    {
      v14 = 512LL;
    }
    else
    {
      v14 = v10 - v12 + 1;
    }
    while ( v13 < v14 )
    {
      if ( *((_WORD *)v9 + v13 + 88) )
      {
        v7 = 1;
        goto LABEL_29;
      }
      ++v13;
    }
    v15 = (_QWORD *)v9[1];
    if ( v15 )
    {
      v9 = (_QWORD *)v9[1];
      if ( *v15 )
      {
        do
        {
          v9 = (_QWORD *)*v9;
        }
        while ( *v9 );
      }
    }
    else
    {
      do
      {
        v16 = v9;
        v9 = (_QWORD *)(v9[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v9 && (_QWORD *)*v9 != v16 );
    }
  }
LABEL_29:
  MiUnlockIoPfnTree(v6, 1);
  return v7;
}
