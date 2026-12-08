/*
 * XREFs of MiMakeIoRangePermanent
 * Callers:
 *     MiMakeIoRangePermanentDpc
 * Callees:
 *     MiFlushEntireTbDueToAttributeChange
 *     MiLockIoPfnTree
 *     MiSetIoPfnCacheAttribute
 *     MiUnlockIoPfnTree
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiMakeIoRangePermanent(__int64 a1)
{
  int v1; // r12d
  unsigned __int64 v3; // r15
  _QWORD *v4; // rdx
  unsigned __int64 v5; // rax
  _QWORD *v6; // rcx
  unsigned __int64 *v7; // rdi
  char v8; // r10
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rbp
  int v16; // edx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  bool v20; // r8
  _QWORD *v21; // rax
  int v22; // ebx

  v1 = *(_DWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 24);
  MiLockIoPfnTree(6);
  v4 = (_QWORD *)*((_QWORD *)&xmmword_140E36280 + 1);
  if ( !*((_QWORD *)&xmmword_140E36280 + 1) )
  {
    goto LABEL_7;
  }
  while ( 1 )
  {
    v5 = v4[3];
    if ( *(_QWORD *)(a1 + 32) < v5 )
    {
      v4 = (_QWORD *)*v4;
      goto LABEL_6;
    }
    if ( *(_QWORD *)(a1 + 24) < v5 + 512 )
    {
      break;
    }
    v4 = (_QWORD *)v4[1];
LABEL_6:
    if ( !v4 )
    {
      goto LABEL_7;
    }
  }
  if ( v4 )
  {
    MiUnlockIoPfnTree(0x11u, 6);
    _InterlockedIncrement(&dword_140E362D0);
    return 3221225496LL;
  }
LABEL_7:
  v6 = (_QWORD *)qword_140E36240;
  v7 = (unsigned __int64 *)(a1 + 32);
  if ( qword_140E36240 )
  {
    v8 = 0;
    v9 = 0LL;
    while ( 1 )
    {
      v10 = v6[3];
      if ( *v7 >= v10 )
      {
        if ( *(_QWORD *)(a1 + 24) >= v10 + 512 )
        {
          v6 = (_QWORD *)v6[1];
          goto LABEL_13;
        }
        v9 = v6;
      }
      v6 = (_QWORD *)*v6;
LABEL_13:
      if ( !v6 )
      {
        while ( v9 )
        {
          v12 = v9[3];
          v13 = *v7;
          if ( *v7 < v12 )
          {
            break;
          }
          v14 = v3 - v12;
          if ( v3 < v12 )
          {
            v14 = 0LL;
          }
          if ( v13 + 1 > v12 + 512 )
          {
            v15 = 512LL;
          }
          else
          {
            v15 = v13 - v12 + 1;
          }
          if ( v3 < v12 )
          {
            v3 = v9[3];
          }
          while ( v14 < v15 )
          {
            v16 = (*((_DWORD *)v9
                   + ((unsigned __int64)(2
                                       * (((unsigned int)v3 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DAB8
                                                                                    - 12))
                                                             - 1))
                                        - *((_DWORD *)v9 + 6))) >> 5)
                   + 11) >> (2 * ((v3 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1)) - *((_BYTE *)v9 + 24)))) & 3;
            if ( v16 != v1 )
            {
              if ( *((_WORD *)v9 + v14 + 88) )
              {
                ++dword_140E362C0;
                goto LABEL_54;
              }
              if ( v16 != 3 && !v8 )
              {
                MiFlushEntireTbDueToAttributeChange();
              }
              MiSetIoPfnCacheAttribute(v3, (__int64)v9, v1);
            }
            ++v14;
            ++v3;
          }
          v17 = (_QWORD *)v9[1];
          if ( v17 )
          {
            v9 = (_QWORD *)v9[1];
            if ( *v17 )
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
              v18 = v9;
              v9 = (_QWORD *)(v9[2] & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v9 && (_QWORD *)*v9 != v18 );
          }
        }
        break;
      }
    }
  }
  v19 = (_QWORD *)xmmword_140E36280;
  v20 = 0;
  if ( !(_QWORD)xmmword_140E36280 )
  {
LABEL_46:
    RtlAvlInsertNodeEx((LIST_ENTRY *)&xmmword_140E36280, (unsigned __int64)v19, v20, (_QWORD *)a1);
    v22 = 0;
    goto LABEL_47;
  }
  while ( 1 )
  {
    if ( *v7 < v19[3] )
    {
      v21 = (_QWORD *)*v19;
      if ( !*v19 )
      {
        goto LABEL_46;
      }
      goto LABEL_52;
    }
    if ( *(_QWORD *)(a1 + 24) <= v19[4] )
    {
      break;
    }
    v21 = (_QWORD *)v19[1];
    if ( !v21 )
    {
      v20 = 1;
      goto LABEL_46;
    }
LABEL_52:
    v19 = v21;
  }
  ++dword_140E362C4;
LABEL_54:
  v22 = -1073741800;
LABEL_47:
  MiUnlockIoPfnTree(0x11u, 6);
  if ( v22 < 0 )
  {
    _InterlockedIncrement(&dword_140E362D0);
  }
  return (unsigned int)v22;
}
