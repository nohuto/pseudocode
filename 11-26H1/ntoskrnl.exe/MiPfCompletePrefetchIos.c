/*
 * XREFs of MiPfCompletePrefetchIos
 * Callers:
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MmPrefetchPagesEx
 * Callees:
 *     MiIssueHardFaultIo
 *     MiPfCompleteCoalescedIo
 *     MiPfCompleteInPageSupport
 *     MiPfIssueCoalesceCandidates
 */

__int64 __fastcall MiPfCompletePrefetchIos(ULONG_PTR *a1, __int64 *a2, void *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 *v10; // rsi
  unsigned int v11; // ebx
  ULONG_PTR v12; // rcx
  ULONG_PTR v13; // rax
  unsigned int v14; // eax
  __int64 v16; // rax
  ULONG_PTR **v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // rcx
  __int64 *v26; // rax
  _QWORD *v27; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v28; // [rsp+28h] [rbp-40h]

  if ( a2 )
  {
    v6 = 0;
    v28 = (__int64 *)&v27;
    v7 = 0LL;
    v8 = 0LL;
    v27 = &v27;
    while ( 1 )
    {
      v9 = *a2;
      if ( (__int64 *)*a2 == a2 )
      {
        break;
      }
      if ( *(_DWORD *)(v9 + 184) >= 0x100000u && v27 == &v27 )
      {
        v24 = *(_QWORD *)v9;
        if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9
          || (v25 = *(_QWORD **)(v9 + 8), *v25 != v9)
          || (*v25 = v24,
              *(_QWORD *)(v24 + 8) = v25,
              MiIssueHardFaultIo(v9, 0, 0LL),
              v26 = (__int64 *)a1[1],
              (ULONG_PTR *)*v26 != a1) )
        {
LABEL_20:
          __fastfail(3u);
        }
        *(_QWORD *)v9 = a1;
        *(_QWORD *)(v9 + 8) = v26;
        *v26 = v9;
        a1[1] = v9;
      }
      else
      {
        if ( v27 == &v27 )
        {
          v7 = *(_QWORD *)(v9 + 96);
          if ( (*(_DWORD *)(v9 + 188) & 0x400000) != 0 )
          {
            v8 = *(_QWORD *)(*(_QWORD *)(v9 + 192) + 24LL);
          }
          else
          {
            v8 = *(_QWORD *)(v9 + 200);
          }
        }
        if ( v7 <= *(_QWORD *)(v9 + 96)
          && ((*(_DWORD *)(v9 + 188) & 0x400000) != 0
            ? (v18 = *(_QWORD *)(*(_QWORD *)(v9 + 192) + 24LL))
            : (v18 = *(_QWORD *)(v9 + 200)),
              v8 == v18
           && (v19 = *(_QWORD *)(v9 + 96) - v7, v19 <= 0x20000)
           && (v20 = v19 + *(_DWORD *)(v9 + 184), v20 + v6 <= 0x100000)) )
        {
          v21 = *(_QWORD *)v9;
          if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 )
          {
            goto LABEL_20;
          }
          v22 = *(_QWORD **)(v9 + 8);
          if ( *v22 != v9 )
          {
            goto LABEL_20;
          }
          *v22 = v21;
          *(_QWORD *)(v21 + 8) = v22;
          v23 = v28;
          if ( (_QWORD **)*v28 != &v27 )
          {
            goto LABEL_20;
          }
          *(_QWORD *)(v9 + 8) = v28;
          *(_QWORD *)v9 = &v27;
          v6 += v20;
          *v23 = v9;
          v7 += v20;
          v28 = (__int64 *)v9;
        }
        else
        {
          if ( (int)MiPfIssueCoalesceCandidates((__int64)&v27, v6, (__int64)a1) < 0 )
          {
            goto LABEL_6;
          }
          v6 = 0;
        }
      }
    }
    if ( v27 != &v27 )
    {
      MiPfIssueCoalesceCandidates((__int64)&v27, v6, (__int64)a1);
    }
LABEL_6:
    while ( 1 )
    {
      v10 = (__int64 *)*a2;
      if ( (__int64 *)*a2 == a2 )
      {
        break;
      }
      if ( (__int64 *)v10[1] != a2 )
      {
        goto LABEL_20;
      }
      v16 = *v10;
      if ( *(__int64 **)(*v10 + 8) != v10 )
      {
        goto LABEL_20;
      }
      *a2 = v16;
      *(_QWORD *)(v16 + 8) = a2;
      MiIssueHardFaultIo((__int64)v10, 0, 0LL);
      v17 = (ULONG_PTR **)a1[1];
      if ( *v17 != a1 )
      {
        goto LABEL_20;
      }
      *v10 = (__int64)a1;
      v10[1] = (__int64)v17;
      *v17 = (ULONG_PTR *)v10;
      a1[1] = (ULONG_PTR)v10;
    }
  }
  v11 = 0;
  while ( 1 )
  {
    v12 = *a1;
    if ( (ULONG_PTR *)*a1 == a1 )
    {
      return v11;
    }
    if ( *(ULONG_PTR **)(v12 + 8) != a1 )
    {
      goto LABEL_20;
    }
    v13 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
    {
      goto LABEL_20;
    }
    *a1 = v13;
    *(_QWORD *)(v13 + 8) = a1;
    if ( (*(_DWORD *)(v12 + 188) & 0x1000000) != 0 )
    {
      v14 = MiPfCompleteCoalescedIo(v12, a3);
    }
    else
    {
      v14 = MiPfCompleteInPageSupport(v12, a3);
    }
    if ( ((v14 + 0x80000000) & 0x80000000) == 0 && v14 != -1073740748 )
    {
      v11 = v14;
    }
  }
}
