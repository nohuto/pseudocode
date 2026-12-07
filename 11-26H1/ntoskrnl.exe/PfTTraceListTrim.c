/*
 * XREFs of PfTTraceListTrim
 * Callers:
 *     PfTCleanup
 *     PfTTraceListAdd
 * Callees:
 *     <none>
 */

__int64 __fastcall PfTTraceListTrim(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // r10
  _QWORD *v9; // r9
  _QWORD *v10; // r8
  __int64 v11; // rax
  int v12; // edx

  if ( a2 == 1 )
  {
    result = 584LL;
    v7 = 708LL;
    v8 = 608LL;
  }
  else
  {
    result = 568LL;
    v7 = 704LL;
    v8 = 600LL;
  }
  v9 = (_QWORD *)(result + a1);
  while ( *(_DWORD *)(v8 + a1) > a3 )
  {
    v10 = (_QWORD *)*v9;
    if ( (_QWORD *)*v9 == v9 )
    {
      break;
    }
    if ( (_QWORD *)v10[1] != v9
      || (v11 = *v10, *(_QWORD **)(*v10 + 8LL) != v10)
      || (*v9 = v11,
          *(_QWORD *)(v11 + 8) = v9,
          v12 = *(_DWORD *)((char *)v10 + (*((_DWORD *)v10 + 7) != 0 ? 0xC : 0) + 36),
          --*(_DWORD *)(v8 + a1),
          *(_DWORD *)(v7 + a1) += v12,
          result = *(_QWORD *)(a4 + 8),
          *(_QWORD *)result != a4) )
    {
      __fastfail(3u);
    }
    *v10 = a4;
    v10[1] = result;
    *(_QWORD *)result = v10;
    *(_QWORD *)(a4 + 8) = v10;
  }
  return result;
}
