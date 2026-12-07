/*
 * XREFs of MiMarkHugeRangeTransition
 * Callers:
 *     MiInsertHugeRangeInList
 * Callees:
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 */

_BOOL8 __fastcall MiMarkHugeRangeTransition(unsigned __int64 a1)
{
  unsigned __int64 v2; // rbp
  int v3; // ebx
  char v4; // cl
  int v5; // edi
  KIRQL v6; // r9
  int i; // r8d
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  int v11; // edx
  _QWORD *v12; // rax
  unsigned __int64 v13; // rax
  LONG *v14; // rcx

  v2 = a1 + 0x3FFFF;
  v3 = 0;
  v4 = 1;
  v5 = 0;
LABEL_2:
  v6 = MiLockIoPfnTree(v4);
  for ( i = 0; i < 2; ++i )
  {
    v8 = (_QWORD *)qword_140E36200[8 * (__int64)i];
    if ( !v8 )
    {
      continue;
    }
    v9 = 0LL;
    do
    {
      v10 = v8[3];
      if ( v2 >= v10 )
      {
        if ( a1 >= v10 + 512 )
        {
          v8 = (_QWORD *)v8[1];
          continue;
        }
        v9 = (unsigned __int64)v8;
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 );
    v11 = v3;
    while ( 1 )
    {
      v3 = v11;
      if ( !v9 || v2 < *(_QWORD *)(v9 + 24) )
      {
        break;
      }
      if ( *(_DWORD *)(v9 + 32) )
      {
        if ( !v11 )
        {
          MiUnlockIoPfnTree(v6, 1);
          v3 = 1;
          v4 = 2;
          goto LABEL_2;
        }
        ++v5;
      }
      v12 = *(_QWORD **)(v9 + 8);
      if ( v12 )
      {
        while ( 1 )
        {
          v9 = (unsigned __int64)v12;
          if ( !*v12 )
          {
            break;
          }
          v12 = (_QWORD *)*v12;
        }
      }
      else
      {
        do
        {
          v13 = v9;
          v9 = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v9 && *(_QWORD *)v9 != v13 );
      }
    }
  }
  if ( v3 )
  {
    if ( v5 )
    {
      *(_QWORD *)(qword_140E2EFC0 + 8 * ((a1 >> 18) & 0x3FFFFF)) = *(_QWORD *)(qword_140E2EFC0
                                                                             + 8 * ((a1 >> 18) & 0x3FFFFF)) & 0x7FF8LL | ((unsigned __int64)(v5 & 0x1FF) << 15) | 5;
    }
    MiUnlockIoPfnTree(v6, 2);
  }
  else
  {
    v14 = (LONG *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL);
    if ( v6 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v14);
    }
    else
    {
      ExReleaseSpinLockShared(v14, v6);
    }
  }
  return v5 != 0;
}
