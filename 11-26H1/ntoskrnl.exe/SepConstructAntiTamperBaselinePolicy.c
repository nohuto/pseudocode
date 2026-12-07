/*
 * XREFs of SepConstructAntiTamperBaselinePolicy
 * Callers:
 *     SeConstructAntiTamperPolicy
 * Callees:
 *     ExAllocatePool2
 *     ObFastDereferenceObject
 *     PsReferencePrimaryToken
 *     SepDuplicateAntiTamperPolicy
 */

__int64 __fastcall SepConstructAntiTamperBaselinePolicy(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rbx
  _QWORD *v5; // rax
  ULONG_PTR v6; // rsi
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  int v9; // edi
  _DWORD *Pool2; // rax
  _DWORD *v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v12 = 0LL;
  v5 = PsReferencePrimaryToken((PEPROCESS)a1);
  v6 = (ULONG_PTR)v5;
  if ( !v5 )
  {
    return 0LL;
  }
  v7 = v5[183];
  if ( !v7 || (v8 = *(_DWORD **)(v7 + 48)) == 0LL )
  {
    ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v5, 0x746C6644u);
    return 0LL;
  }
  if ( (v8[9] & 4) != 0 )
  {
    v9 = SepDuplicateAntiTamperPolicy((__int64)v8, &v12);
    if ( v9 >= 0 )
    {
      v2 = v12;
    }
  }
  else
  {
    v9 = 0;
    if ( (*v8 & 1) != 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'PAeS');
      v2 = Pool2;
      if ( Pool2 )
      {
        *Pool2 |= 1u;
      }
      else
      {
        v9 = -1073741670;
      }
    }
  }
  ObFastDereferenceObject((signed __int64 *)(a1 + 584), v6, 0x746C6644u);
  if ( v9 >= 0 )
  {
    *a2 = v2;
  }
  return (unsigned int)v9;
}
