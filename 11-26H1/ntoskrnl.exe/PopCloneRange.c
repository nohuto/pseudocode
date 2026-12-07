/*
 * XREFs of PopCloneRange
 * Callers:
 *     PopSetRange
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlClearBits
 *     RtlSetBits
 */

_QWORD *__fastcall PopCloneRange(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbp
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx
  _QWORD *result; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // r9
  _QWORD *v14; // r10
  void *v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 *v17; // rcx
  unsigned __int64 v18; // rax
  _QWORD *v19; // rcx
  void **v20; // rax

  v7 = a2;
  RtlSetBits((PRTL_BITMAP)(a1 + 48), a2, a3);
  v8 = v7 + a3;
  v9 = 0LL;
  RtlClearBits((PRTL_BITMAP)(a1 + 32), v7, a3);
  v10 = *(_QWORD **)(a1 + 80);
  while ( v10 != (_QWORD *)(a1 + 80) )
  {
    v12 = v10;
    v13 = v10;
    v14 = v10;
    v15 = v10;
    v10 = (_QWORD *)*v10;
    v16 = v12[3];
    if ( v7 >= v16 && (v17 = v12 + 4, v7 <= v12[4]) || (v17 = v13 + 4, v8 >= v16) && v8 <= *v17 )
    {
LABEL_11:
      if ( v7 <= v16 )
      {
        v16 = v7;
      }
      v7 = v16;
      v18 = *v17;
      if ( v8 >= *v17 )
      {
        v18 = v8;
      }
      --*(_DWORD *)(a1 + 96);
      v19 = (_QWORD *)*v14;
      v8 = v18;
      if ( *(void **)(*v14 + 8LL) != v15 )
      {
        goto LABEL_5;
      }
      v20 = (void **)v12[1];
      if ( *v20 != v15 )
      {
        goto LABEL_5;
      }
      *v20 = v19;
      v19[1] = v20;
      if ( v9 )
      {
        ExFreePoolWithTag(v15, 'pamH');
      }
      else
      {
        v9 = v15;
      }
    }
    else if ( v7 <= v16 )
    {
      if ( v16 <= v8 )
      {
        goto LABEL_11;
      }
      if ( v7 < v16 )
      {
        v10 = (_QWORD *)v10[1];
        break;
      }
    }
  }
  if ( v9 || (result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'pamH'), (v9 = result) != 0LL) )
  {
    *((_DWORD *)v9 + 4) = a4;
    v9[3] = v7;
    v9[4] = v8;
    result = (_QWORD *)v10[1];
    if ( (_QWORD *)*result != v10 )
    {
LABEL_5:
      __fastfail(3u);
    }
    *v9 = v10;
    v9[1] = result;
    *result = v9;
    v10[1] = v9;
    ++*(_DWORD *)(a1 + 96);
  }
  else if ( *(int *)(a1 + 204) >= 0 )
  {
    *(_DWORD *)(a1 + 204) = -1073741670;
  }
  return result;
}
