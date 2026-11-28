/*
 * XREFs of IppRemoveSourcesFromMulticastSessionState @ 0x140022DD0
 * Callers:
 *     IppAddSourcesToMulticastSessionState @ 0x1400209F4 (IppAddSourcesToMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x140020D00 (IppModifyMulticastSessionState.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppRemoveSourcesFromMulticastSessionState(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  _QWORD **v5; // r12
  size_t v6; // r13
  unsigned int v9; // edi
  _QWORD *v10; // rbx
  const void *v11; // r14
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // [rsp+80h] [rbp+18h]

  v19 = a3;
  v5 = (_QWORD **)(a1 + 32);
  v6 = a4;
  v9 = 0;
  while ( 1 )
  {
    if ( v9 >= a2 )
      return 0LL;
    v10 = *v5;
    v11 = (const void *)(a3 + (unsigned int)v6 * v9);
    while ( 1 )
    {
      if ( v10 == v5 )
        goto LABEL_5;
      if ( !memcmp(v10 + 2, v11, v6) )
        break;
      v10 = (_QWORD *)*v10;
    }
    if ( !v10 )
      break;
    v16 = (_QWORD *)*v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v17 = (_QWORD *)v10[1], (_QWORD *)*v17 != v10) )
LABEL_18:
      __fastfail(3u);
    *v17 = v16;
    v16[1] = v17;
    --*(_DWORD *)(a1 + 48);
    if ( a5 )
    {
      v18 = (_QWORD *)a5[1];
      if ( (_QWORD *)*v18 != a5 )
        goto LABEL_18;
      a3 = v19;
      ++v9;
      *v10 = a5;
      v10[1] = v18;
      *v18 = v10;
      a5[1] = v10;
    }
    else
    {
      ExFreePoolWithTag(v10, 0);
      a3 = v19;
      ++v9;
    }
  }
LABEL_5:
  if ( a5 )
  {
    while ( (_QWORD *)*a5 != a5 )
    {
      v13 = (_QWORD *)a5[1];
      if ( (_QWORD *)*v13 != a5 )
        goto LABEL_18;
      v14 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v14 != v13 )
        goto LABEL_18;
      a5[1] = v14;
      *v14 = a5;
      v15 = *(_QWORD **)(a1 + 40);
      if ( (_QWORD **)*v15 != v5 )
        goto LABEL_18;
      *v13 = v5;
      v13[1] = v15;
      *v15 = v13;
      *(_QWORD *)(a1 + 40) = v13;
      ++*(_DWORD *)(a1 + 48);
    }
  }
  return 3221225793LL;
}
