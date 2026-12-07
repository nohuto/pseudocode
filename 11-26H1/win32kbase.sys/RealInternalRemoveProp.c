/*
 * XREFs of RealInternalRemoveProp
 * Callers:
 *     <none>
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     UserGlobalAtomTableCallout
 */

__int64 __fastcall RealInternalRemoveProp(struct _KTHREAD **a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  void **v8; // rdx
  struct _KTHREAD *v9; // rsi
  __int64 v10; // rcx
  char *v11; // rbx
  __int64 result; // rax
  __int16 v13; // ax
  __int64 v14; // rbp
  __int64 v15; // rcx

  v3 = a3;
  v4 = a2;
  LockRefactorStagingAssertOwned(a1, a2, a3);
  LockRefactorStagingAssertOwned(a1, v6, v7);
  v9 = a1[3];
  if ( v9 && (_WORD)v4 )
  {
    v10 = *((unsigned int *)v9 + 1);
    v11 = (char *)v9 + 8;
    while ( (_DWORD)v10 )
    {
      if ( *((_WORD *)v11 + 4) == (_WORD)v4 )
      {
        v13 = *((_WORD *)v11 + 5) & 1;
        if ( v3 )
        {
          if ( v13 )
          {
            goto LABEL_8;
          }
        }
        else if ( !v13 )
        {
LABEL_8:
          if ( !v11 )
          {
            return 0LL;
          }
          v14 = *(_QWORD *)v11;
          if ( !v3 && ((v11[10] & 2) != 0 || HIWORD(v4) == 1) )
          {
            UserGlobalAtomTableCallout(v10, v8);
          }
          --*((_DWORD *)v9 + 1);
          result = v14;
          v15 = 2LL * *((unsigned int *)v9 + 1);
          *(_OWORD *)v11 = *(_OWORD *)((char *)v9 + 16 * *((unsigned int *)v9 + 1) + 8);
          *(_OWORD *)((char *)v9 + 8 * v15 + 8) = 0LL;
          return result;
        }
      }
      v11 += 16;
      v10 = (unsigned int)(v10 - 1);
    }
  }
  return 0LL;
}
