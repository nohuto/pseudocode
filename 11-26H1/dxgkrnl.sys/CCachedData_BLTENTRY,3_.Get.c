/*
 * XREFs of ?Get@?$CCachedData@VBLTENTRY@@$02@@QEAAPEAVBLTENTRY@@K@Z
 * Callers:
 *     ?SetQueuedPresentLimit@BLTQUEUE@@QEAAXI@Z
 * Callees:
 *     ??_EBLTENTRY@@QEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

BLTENTRY *__fastcall CCachedData<BLTENTRY,3>::Get(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rsi
  BLTENTRY *result; // rax
  BLTENTRY *v5; // rcx
  __int64 v6; // rax
  bool v7; // cf
  SIZE_T v8; // rax
  char *v9; // rax
  BLTENTRY *v10; // rdi

  v2 = a2;
  if ( a2 <= 3 )
  {
    return (BLTENTRY *)a1;
  }
  v5 = *(BLTENTRY **)(a1 + 1728);
  if ( a2 <= *(_DWORD *)(a1 + 1736) )
  {
    return v5;
  }
  if ( v5 )
  {
    BLTENTRY::`vector deleting destructor'(v5);
  }
  v6 = 576 * v2;
  if ( !is_mul_ok(v2, 0x240uLL) )
  {
    v6 = -1LL;
  }
  v7 = __CFADD__(v6, 8LL);
  v8 = v6 + 8;
  if ( v7 )
  {
    v8 = -1LL;
  }
  v9 = (char *)operator new[](v8, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v9 )
  {
    v10 = (BLTENTRY *)(v9 + 8);
    *(_QWORD *)v9 = v2;
    `vector constructor iterator'(v9 + 8, 576LL, v2, (void (__fastcall *)(char *))BLTENTRY::BLTENTRY);
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)(a1 + 1728) = v10;
  result = v10;
  *(_DWORD *)(a1 + 1736) = v10 != 0LL ? v2 : 0;
  return result;
}
