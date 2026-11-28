/*
 * XREFs of ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180519678
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1805193A4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18051952C (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 */

void __fastcall CByteHashTable::_GrowTable(CByteHashTable *this)
{
  int v1; // eax
  unsigned int v3; // ebp
  _QWORD *v4; // r14
  __int64 i; // rdi
  __int64 *v6; // rsi
  int v7; // eax
  _QWORD *v8; // rdx
  _QWORD *v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 3);
  v9 = 0LL;
  v3 = 2 * v1 - 1;
  if ( is_mul_ok(v3, 8uLL) && (int)CTLocalAllocPolicy::Alloc(this, 64, 8LL * v3, (void **)&v9) >= 0 )
  {
    v4 = v9;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
    {
      v6 = *(__int64 **)(*((_QWORD *)this + 2) + 8 * i);
      while ( v6 )
      {
        v7 = CByteHashTable::_CalculateHashKey(
               this,
               (unsigned __int8 *)v6 + *((unsigned int *)this + 8),
               *((_DWORD *)v6 + 2),
               v3);
        v8 = v6;
        v6 = (__int64 *)*v6;
        *v8 = v4[v7];
        v4[v7] = v8;
      }
    }
    LocalFree_0(*((HLOCAL *)this + 2));
    *((_QWORD *)this + 2) = v4;
    *((_DWORD *)this + 3) = v3;
  }
}
