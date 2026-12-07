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
  unsigned __int64 v6; // rdx
  int v7; // ebx
  int i; // edi
  _QWORD *v9; // rdx
  bool v10; // r8
  _QWORD *v11; // rax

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
      v6 = a1[4];
      do
      {
        if ( v6 < v5[3] )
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
          LOBYTE(v6) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
        }
        __writecr8(CurrentIrql);
LABEL_17:
        v7 = -1073741800;
        goto LABEL_27;
      }
    }
  }
  MiLockIoPfnTree(6);
  for ( i = 0; i < 2; ++i )
  {
    v7 = MiIoPfnTreeExclusionCompatible(i, (__int64)a1);
    if ( v7 < 0 )
    {
      goto LABEL_27;
    }
  }
  v9 = (_QWORD *)*((_QWORD *)&xmmword_140E36280 + 1);
  v10 = 0;
  if ( !*((_QWORD *)&xmmword_140E36280 + 1) )
  {
    goto LABEL_26;
  }
  while ( a1[4] < v9[3] )
  {
    v11 = (_QWORD *)*v9;
    if ( !*v9 )
    {
      goto LABEL_26;
    }
LABEL_31:
    v9 = v11;
  }
  if ( a1[3] <= v9[4] )
  {
    goto LABEL_17;
  }
  v11 = (_QWORD *)v9[1];
  if ( v11 )
  {
    goto LABEL_31;
  }
  v10 = 1;
LABEL_26:
  RtlAvlInsertNodeEx((__int64 *)&xmmword_140E36280 + 1, (unsigned __int64)v9, v10, a1);
LABEL_27:
  MiUnlockIoPfnTree(CurrentIrql, 2);
  if ( v7 < 0 )
  {
    _InterlockedIncrement(&dword_140E362C8);
  }
  return (unsigned int)v7;
}
