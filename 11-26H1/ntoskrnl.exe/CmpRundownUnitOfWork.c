/*
 * XREFs of CmpRundownUnitOfWork
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpSetKeySecurity
 *     CmpTransMgrFreeVolatileData
 *     CmpUndoDeleteKeyForTrans
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpDereferenceKeyControlBlockUnsafe
 *     ExFreePoolWithTag
 *     LOCK_TRANSACTION_LIST
 *     UNLOCK_TRANSACTION_LIST
 */

_QWORD *__fastcall CmpRundownUnitOfWork(_QWORD *BugCheckParameter4)
{
  ULONG_PTR v1; // rsi
  unsigned int v3; // ecx
  ULONG_PTR v4; // rsi
  unsigned int v5; // edx
  __int64 v6; // rax
  _QWORD *v7; // rcx
  _QWORD *result; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // r8
  volatile signed __int64 *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned int i; // r10d
  __int64 v15; // rcx
  int v16; // ecx
  __int64 *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // r8
  int v20; // ecx
  __int64 *v21; // rcx
  __int64 v22; // rbx

  v1 = BugCheckParameter4[2];
  if ( v1 )
  {
    BugCheckParameter4[2] = 0LL;
    v3 = *(_DWORD *)v1 & 0x7FFFFFFF;
    if ( v3 == 1 )
    {
      if ( *(_QWORD **)(v1 + 8) != BugCheckParameter4 )
      {
        KeBugCheckEx(0x51u, 0x12uLL, 1uLL, v1, (ULONG_PTR)BugCheckParameter4);
      }
      *(_DWORD *)v1 = 0;
      *(_QWORD *)(v1 + 8) = 0LL;
    }
    else
    {
      v12 = 0LL;
      if ( v3 )
      {
        while ( *(_QWORD **)(*(_QWORD *)(v1 + 8) + 8 * v12) != BugCheckParameter4 )
        {
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= v3 )
          {
            goto LABEL_27;
          }
        }
      }
      else
      {
LABEL_27:
        if ( (_DWORD)v12 == v3 )
        {
          KeBugCheckEx(0x51u, 0x12uLL, 2uLL, v1, (ULONG_PTR)BugCheckParameter4);
        }
      }
      for ( i = v3 - 1;
            (unsigned int)v12 < i;
            *(_QWORD *)(*(_QWORD *)(v1 + 8) + 8 * v15) = *(_QWORD *)(*(_QWORD *)(v1 + 8) + 8LL * (unsigned int)v12) )
      {
        v15 = (unsigned int)v12;
        LODWORD(v12) = v12 + 1;
      }
      v16 = (*(_DWORD *)v1)--;
      if ( v16 == 2 )
      {
        v17 = *(__int64 **)(v1 + 8);
        v18 = *v17;
        ExFreePoolWithTag(v17, 'xIMC');
        *(_QWORD *)(v1 + 8) = v18;
      }
    }
  }
  v4 = BugCheckParameter4[3];
  if ( v4 )
  {
    BugCheckParameter4[3] = 0LL;
    v5 = *(_DWORD *)v4 & 0x7FFFFFFF;
    if ( v5 == 1 )
    {
      if ( *(_QWORD **)(v4 + 8) != BugCheckParameter4 )
      {
        KeBugCheckEx(0x51u, 0x12uLL, 1uLL, v4, (ULONG_PTR)BugCheckParameter4);
      }
      *(_DWORD *)v4 = 0;
      *(_QWORD *)(v4 + 8) = 0LL;
    }
    else
    {
      v13 = 0LL;
      if ( v5 )
      {
        while ( *(_QWORD **)(*(_QWORD *)(v4 + 8) + 8 * v13) != BugCheckParameter4 )
        {
          v13 = (unsigned int)(v13 + 1);
          if ( (unsigned int)v13 >= v5 )
          {
            goto LABEL_35;
          }
        }
      }
      else
      {
LABEL_35:
        if ( (_DWORD)v13 == v5 )
        {
          KeBugCheckEx(0x51u, 0x12uLL, 2uLL, v4, (ULONG_PTR)BugCheckParameter4);
        }
      }
      if ( (unsigned int)v13 < v5 - 1 )
      {
        do
        {
          v19 = (unsigned int)(v13 + 1);
          *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8 * v13) = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8 * v19);
          v13 = v19;
        }
        while ( (unsigned int)v19 < v5 - 1 );
      }
      v20 = (*(_DWORD *)v4)--;
      if ( v20 == 2 )
      {
        v21 = *(__int64 **)(v4 + 8);
        v22 = *v21;
        ExFreePoolWithTag(v21, 'xIMC');
        *(_QWORD *)(v4 + 8) = v22;
      }
    }
  }
  if ( (_QWORD *)*BugCheckParameter4 != BugCheckParameter4 )
  {
    LOCK_TRANSACTION_LIST();
    v6 = *BugCheckParameter4;
    if ( *(_QWORD **)(*BugCheckParameter4 + 8LL) != BugCheckParameter4 )
    {
      goto LABEL_18;
    }
    v7 = (_QWORD *)BugCheckParameter4[1];
    if ( (_QWORD *)*v7 != BugCheckParameter4 )
    {
      goto LABEL_18;
    }
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    UNLOCK_TRANSACTION_LIST();
    BugCheckParameter4[7] = 0LL;
  }
  result = BugCheckParameter4 + 4;
  v9 = (_QWORD *)BugCheckParameter4[4];
  if ( v9 == BugCheckParameter4 + 4 )
  {
    return result;
  }
  if ( (_QWORD *)v9[1] != result || (v10 = (_QWORD *)BugCheckParameter4[5], (_QWORD *)*v10 != result) )
  {
LABEL_18:
    __fastfail(3u);
  }
  v11 = (volatile signed __int64 *)BugCheckParameter4[6];
  *v10 = v9;
  v9[1] = v10;
  result = (_QWORD *)CmpDereferenceKeyControlBlockUnsafe(v11);
  BugCheckParameter4[6] = 0LL;
  return result;
}
