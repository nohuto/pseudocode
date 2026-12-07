/*
 * XREFs of KsepCacheInsert
 * Callers:
 *     KseAddHardwareId
 *     KsepDbCacheInsertDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KsepCacheInsert(__int64 a1, __int64 a2)
{
  unsigned int v4; // r9d
  _QWORD *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD **v8; // rcx
  _QWORD *v9; // rdx
  __int64 result; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rdx

  v4 = guard_dispatch_icall_no_overrides(a2);
  v5 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL * (v4 % *(_DWORD *)(a1 + 12)));
  if ( (_QWORD *)*v5 != v5 )
  {
    ++*(_DWORD *)(a1 + 56);
  }
  *(_DWORD *)a2 = v4;
  v6 = *(_QWORD *)(a1 + 16) + 16LL * (v4 % *(_DWORD *)(a1 + 12));
  v7 = *(_QWORD *)v6;
  if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 )
  {
    goto LABEL_4;
  }
  *(_QWORD *)(a2 + 16) = v6;
  *(_QWORD *)(a2 + 8) = v7;
  *(_QWORD *)(v7 + 8) = a2 + 8;
  v8 = (_QWORD **)(a1 + 32);
  *(_QWORD *)v6 = a2 + 8;
  v9 = *(_QWORD **)(a1 + 40);
  if ( *v9 != a1 + 32 )
  {
    goto LABEL_4;
  }
  *(_QWORD *)(a2 + 32) = v9;
  *(_QWORD *)(a2 + 24) = v8;
  *v9 = a2 + 24;
  *(_QWORD *)(a1 + 40) = a2 + 24;
  ++*(_DWORD *)(a1 + 8);
  ++*(_DWORD *)(a1 + 60);
  result = *(unsigned int *)(a1 + 8);
  if ( (unsigned int)result <= *(_DWORD *)(a1 + 24) )
  {
    return result;
  }
  v11 = *v8;
  v12 = *v11;
  if ( *(_QWORD **)(*v11 + 8LL) != v11
    || (v13 = (_QWORD *)v11[1], (_QWORD *)*v13 != v11)
    || (*v13 = v12, *(_QWORD *)(v12 + 8) = v13, v14 = *(v11 - 2), *(_QWORD **)(v14 + 8) != v11 - 2)
    || (v15 = (_QWORD *)*(v11 - 1), (_QWORD *)*v15 != v11 - 2) )
  {
LABEL_4:
    __fastfail(3u);
  }
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  --*(_DWORD *)(a1 + 8);
  ++*(_DWORD *)(a1 + 64);
  return guard_dispatch_icall_no_overrides((__int64)(v11 - 3));
}
