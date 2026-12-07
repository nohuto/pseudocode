/*
 * XREFs of ViDeadlockRemoveNode
 * Callers:
 *     ViDeadlockForgetResourceHistory
 *     ViDeadlockRemoveResource
 * Callees:
 *     ViDeadlockUpdateChildrenCount
 */

_QWORD *__fastcall ViDeadlockRemoveNode(_QWORD *a1, int a2)
{
  _QWORD *v2; // r10
  _QWORD *v3; // rdx
  _QWORD *result; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // r11
  _QWORD *v7; // r9
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 **v11; // r8
  __int64 v12; // rdi
  __int64 *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // r8
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // rbx
  _QWORD *v19; // rcx
  __int64 v20; // rcx

  v2 = a1;
  if ( a2 )
  {
    v3 = a1 + 5;
    result = (_QWORD *)a1[5];
    if ( (_QWORD *)result[1] == a1 + 5 )
    {
      v5 = (_QWORD *)a1[6];
      if ( (_QWORD *)*v5 == v3 )
      {
        *v5 = result;
        result[1] = v5;
        return result;
      }
    }
LABEL_21:
    __fastfail(3u);
  }
  v6 = a1 + 1;
  v7 = (_QWORD *)a1[1];
  if ( *a1 )
  {
    if ( v7 != v6 )
    {
      do
      {
        v8 = (_QWORD *)*v7;
        if ( *(_QWORD **)(*v7 + 8LL) != v7 )
        {
          goto LABEL_21;
        }
        v9 = (_QWORD *)v7[1];
        if ( (_QWORD *)*v9 != v7 )
        {
          goto LABEL_21;
        }
        *v9 = v8;
        v8[1] = v9;
        *((_DWORD *)v2 + 19) += -1 - *((_DWORD *)v7 + 13);
        *(v7 - 3) = *v2;
        v10 = *v2;
        v11 = *(__int64 ***)(*v2 + 16LL);
        v12 = *v2 + 8LL;
        if ( *v11 != (__int64 *)v12 )
        {
          goto LABEL_21;
        }
        v7[1] = v11;
        v13 = v7;
        v7 = v8;
        *v13 = v12;
        *v11 = v13;
        *(_QWORD *)(v10 + 16) = v13;
      }
      while ( v8 != v6 );
    }
    v14 = v2[3];
    if ( *(_QWORD **)(v14 + 8) != v2 + 3 )
    {
      goto LABEL_21;
    }
    v15 = (_QWORD *)v2[4];
    if ( (_QWORD *)*v15 != v2 + 3 )
    {
      goto LABEL_21;
    }
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    ViDeadlockUpdateChildrenCount((__int64 *)*v2, -1);
  }
  else
  {
    while ( v7 != v6 )
    {
      v16 = (_QWORD *)*v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      {
        goto LABEL_21;
      }
      v17 = v7 + 1;
      v18 = (_QWORD *)v7[1];
      if ( (_QWORD *)*v18 != v7 )
      {
        goto LABEL_21;
      }
      *v18 = v16;
      v19 = v7;
      v16[1] = v18;
      v7 = v16;
      *((_DWORD *)v2 + 19) += -1 - *((_DWORD *)v19 + 13);
      *(v19 - 3) = 0LL;
      *v19 = 0LL;
      *v17 = 0LL;
    }
  }
  --*(_WORD *)(v2[7] + 4LL);
  v20 = v2[5];
  if ( *(_QWORD **)(v20 + 8) != v2 + 5 )
  {
    goto LABEL_21;
  }
  result = (_QWORD *)v2[6];
  if ( (_QWORD *)*result != v2 + 5 )
  {
    goto LABEL_21;
  }
  *result = v20;
  *(_QWORD *)(v20 + 8) = result;
  return result;
}
