/*
 * XREFs of PipCreateDependencyNode
 * Callers:
 *     IoDuplicateDependency
 *     IoResolveDependency
 *     PipSetDependency
 * Callees:
 *     ExAllocatePool2
 *     PipAddBindingId
 *     PipDeleteDependencyNode
 */

_QWORD *__fastcall PipCreateDependencyNode(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  NTSTATUS v6; // ecx
  __int64 v7; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'SpnP');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return v3;
  }
  v4 = Pool2 + 7;
  v3[8] = v4;
  *v4 = v4;
  v3[5] = v3 + 4;
  v3[4] = v3 + 4;
  v3[3] = v3 + 2;
  v3[2] = v3 + 2;
  v3[10] = v3 + 9;
  v3[9] = v3 + 9;
  v3[11] = 0LL;
  v3[6] = 0LL;
  v5 = (_QWORD *)qword_140F86158;
  if ( *(__int64 **)qword_140F86158 != &PiDependencyNodeListHead )
  {
    __fastfail(3u);
  }
  *v3 = &PiDependencyNodeListHead;
  v3[1] = v5;
  *v5 = v3;
  qword_140F86158 = (__int64)v3;
  if ( *(_DWORD *)a1 != 1 )
  {
    v6 = 0;
    if ( !*(_DWORD *)a1 )
    {
      v7 = *(_QWORD *)(a1 + 8);
      ++*((_DWORD *)v3 + 22);
      v3[6] = v7;
      *(_QWORD *)(*(_QWORD *)(v7 + 312) + 80LL) = v3;
    }
    goto LABEL_9;
  }
  v6 = PipAddBindingId((__int64)v3, *(const UNICODE_STRING **)(a1 + 8));
  if ( v6 >= 0 )
  {
LABEL_9:
    ++*((_DWORD *)v3 + 22);
  }
  if ( v6 < 0 )
  {
    PipDeleteDependencyNode(v3);
    return 0LL;
  }
  return v3;
}
