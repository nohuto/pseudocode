/*
 * XREFs of MiAssignBackgroundZeroThreadToProcessor
 * Callers:
 *     MiAddZeroingThread
 *     MiSelectBestZeroingProcessor
 * Callees:
 *     KeSetUserGroupAffinityThread
 *     MiUpdateZeroingAvailableAffinity
 */

__int64 __fastcall MiAssignBackgroundZeroThreadToProcessor(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // r9
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 result; // rax

  if ( *(_DWORD *)a2 )
  {
    v4 = *(_WORD *)(a3 + 32);
    v5 = *(_QWORD *)(a3 + 24);
    v6 = *(unsigned int *)(a3 + 44);
    *(_DWORD *)(a1 + 88) = v6;
    *(_QWORD *)(a1 + 96) = v5;
    *(_WORD *)(a1 + 104) = v4;
    *(_QWORD *)(a1 + 112) = v5;
    *(_WORD *)(a1 + 120) = v4;
    v7 = 48 * v6 + *(_QWORD *)(a2 + 88);
    ++*(_DWORD *)(v7 + 32);
    v8 = *(_QWORD **)(v7 + 24);
    if ( *v8 != v7 + 16 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 184) = v8;
    *(_QWORD *)(a1 + 176) = v7 + 16;
    *v8 = a1 + 176;
    *(_QWORD *)(v7 + 24) = a1 + 176;
    MiUpdateZeroingAvailableAffinity(a1, (_QWORD *)v7, *(__int64 **)(v7 + 8), 1);
    return KeSetUserGroupAffinityThread(*(_QWORD *)(a1 + 72), (__int64 *)(a1 + 96));
  }
  return result;
}
