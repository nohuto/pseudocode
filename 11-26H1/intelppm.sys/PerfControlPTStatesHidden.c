/*
 * XREFs of PerfControlPTStatesHidden
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PerfControlPTStatesHidden(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // rbx
  int v6; // esi
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 result; // rax

  if ( a4 && a3 )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(v5 + 72) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(v5 + 16))(
        *(unsigned int *)(*(_QWORD *)a1 + 84LL),
        *(_QWORD *)(v5 + 48),
        *(_QWORD *)(32LL * *(unsigned int *)(v5 + 68) + *(_QWORD *)(v5 + 56)),
        *(_QWORD *)(32LL * *(unsigned int *)(v5 + 68) + *(_QWORD *)(v5 + 56) + 8),
        0);
    }
    v6 = *(_DWORD *)(v5 + 68);
    if ( v6 )
    {
      v7 = v6 - 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(v5 + 24))(
        *(unsigned int *)(*(_QWORD *)a1 + 84LL),
        *(_QWORD *)(v5 + 40),
        *(_QWORD *)(32LL * v7 + *(_QWORD *)(v5 + 56)),
        *(_QWORD *)(32LL * v7 + *(_QWORD *)(v5 + 56) + 8),
        0);
    }
    else
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)(v5 + 56);
    *(_DWORD *)(a1 + 48) = v7;
    v9 = 32LL * v7;
    *(_DWORD *)(a1 + 40) = *(unsigned __int8 *)(v9 + v8 + 25);
    result = *(unsigned __int8 *)(v9 + v8 + 24);
    *(_DWORD *)(a1 + 44) = result;
  }
  return result;
}
