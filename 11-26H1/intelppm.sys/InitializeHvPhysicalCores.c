/*
 * XREFs of InitializeHvPhysicalCores
 * Callers:
 *     RegisterHvPackage
 * Callees:
 *     GetHvLpCountForPhysicalCore
 */

__int64 __fastcall InitializeHvPhysicalCores(__int64 a1, int a2)
{
  __int64 v2; // rsi
  _DWORD *v5; // rdi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  _DWORD *Pool2; // rax
  __int64 result; // rax
  _QWORD *v10; // rax

  v2 = *(_QWORD *)(a1 + 1080);
  v5 = (_DWORD *)(v2 + 320);
  v6 = *(_DWORD **)(v2 + 320);
  if ( v6 == (_DWORD *)(v2 + 320) )
  {
    goto LABEL_5;
  }
  do
  {
    v7 = v6;
    if ( v6[6] == a2 )
    {
      break;
    }
    v6 = *(_DWORD **)v6;
    v7 = 0LL;
  }
  while ( v6 != v5 );
  if ( !v7 )
  {
LABEL_5:
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, (ULONG)1919119952);
    v7 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2[6] = a2;
    Pool2[4] = GetHvLpCountForPhysicalCore(a2);
    v10 = *(_QWORD **)(v2 + 328);
    if ( (_DWORD *)*v10 != v5 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = v5;
    *((_QWORD *)v7 + 1) = v10;
    *v10 = v7;
    *(_QWORD *)(v2 + 328) = v7;
  }
  result = 0LL;
  *(_QWORD *)(a1 + 1240) = v7;
  ++v7[5];
  return result;
}
