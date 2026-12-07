/*
 * XREFs of ViDeadlockAddThread
 * Callers:
 *     VfDeadlockAcquireResource
 * Callees:
 *     VfUtilAddressRangeAdd
 */

__int64 __fastcall ViDeadlockAddThread(unsigned __int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v5; // r11
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r10

  result = 0LL;
  if ( a2 )
  {
    v5 = ViDeadlockGlobals;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 40) = 0;
    *(_DWORD *)(a2 + 44) = 0;
    *(_BYTE *)(a2 + 48) = 0;
    *(_QWORD *)a2 = a1;
    v6 = 2 * ((a1 >> 12) % 0x3FF);
    v7 = v6 * 8 + v5[2050];
    v8 = *(_QWORD *)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a2 + 32) = v7;
    *(_QWORD *)(a2 + 24) = v8;
    *(_QWORD *)(v8 + 8) = a2 + 24;
    *(_QWORD *)v7 = a2 + 24;
    VfUtilAddressRangeAdd(&v5[v6 + 2052], a1, 1944LL);
    result = v9;
    ++*((_QWORD *)ViDeadlockGlobals + 2051);
  }
  return result;
}
