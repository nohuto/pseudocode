/*
 * XREFs of MiCreateIoPageExclusion
 * Callers:
 *     MiMapNewPfns
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIoPfnTreeExclusionCompatible
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiCreateIoPageExclusion(_QWORD *a1, int a2)
{
  int v2; // ebx
  unsigned __int8 CurrentIrql; // si
  _QWORD *v5; // rcx
  int v6; // ebx
  int i; // edi
  _QWORD *v8; // rdx
  bool v9; // r8
  _QWORD *v10; // rax

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( !v2 )
  {
    v5 = (_QWORD *)xmmword_140E36280;
    if ( (_QWORD)xmmword_140E36280 )
    {
      do
      {
        if ( a1[4] < v5[3] )
        {
          v5 = (_QWORD *)*v5;
        }
        else
        {
          if ( a1[3] <= v5[4] )
          {
            break;
          }
          v5 = (_QWORD *)v5[1];
        }
      }
      while ( v5 );
      if ( v5 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
LABEL_16:
        v6 = -1073741800;
        goto LABEL_26;
      }
    }
  }
  MiLockIoPfnTree(6);
  for ( i = 0; i < 2; ++i )
  {
    v6 = MiIoPfnTreeExclusionCompatible(i, (__int64)a1);
    if ( v6 < 0 )
    {
      goto LABEL_26;
    }
  }
  v8 = (_QWORD *)*((_QWORD *)&xmmword_140E36280 + 1);
  v9 = 0;
  if ( !*((_QWORD *)&xmmword_140E36280 + 1) )
  {
    goto LABEL_25;
  }
  while ( a1[4] < v8[3] )
  {
    v10 = (_QWORD *)*v8;
    if ( !*v8 )
    {
      goto LABEL_25;
    }
LABEL_30:
    v8 = v10;
  }
  if ( a1[3] <= v8[4] )
  {
    goto LABEL_16;
  }
  v10 = (_QWORD *)v8[1];
  if ( v10 )
  {
    goto LABEL_30;
  }
  v9 = 1;
LABEL_25:
  RtlAvlInsertNodeEx((LIST_ENTRY *)((char *)&xmmword_140E36280 + 8), (unsigned __int64)v8, v9, a1);
LABEL_26:
  MiUnlockIoPfnTree(CurrentIrql, 2);
  if ( v6 < 0 )
  {
    _InterlockedIncrement(&dword_140E362C8);
  }
  return (unsigned int)v6;
}
