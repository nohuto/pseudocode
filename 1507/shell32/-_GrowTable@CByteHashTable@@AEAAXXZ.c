/*
 * XREFs of ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180065840
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180065588 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800AC354 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CByteHashTable::_GrowTable(CByteHashTable *this)
{
  int v1; // eax
  unsigned int v3; // r15d
  _QWORD *v4; // r14
  __int64 i; // rsi
  __int64 *v6; // rdi
  unsigned int v7; // r13d
  unsigned int v8; // eax
  _QWORD *v9; // rdx
  _QWORD *v10; // [rsp+20h] [rbp-38h] BYREF

  v1 = *((_DWORD *)this + 3);
  v10 = 0LL;
  v3 = 2 * v1 - 1;
  if ( is_mul_ok(v3, 8uLL) && (int)CTLocalAllocPolicy::Alloc(this, 64, 8LL * v3, (void **)&v10) >= 0 )
  {
    v4 = v10;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
    {
      v6 = *(__int64 **)(*((_QWORD *)this + 2) + 8 * i);
      while ( v6 )
      {
        v7 = *((_DWORD *)v6 + 2);
        if ( *(_QWORD *)this )
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))this)(
                 (__int64)v6 + *((unsigned int *)this + 8),
                 v7,
                 v3);
        else
          v8 = CalculateZobelHash((char *)v6 + *((unsigned int *)this + 8), v7) % v3;
        v9 = v6;
        v6 = (__int64 *)*v6;
        *v9 = v4[v8];
        v4[v8] = v9;
      }
    }
    LocalFree(*((HLOCAL *)this + 2));
    *((_QWORD *)this + 2) = v4;
    *((_DWORD *)this + 3) = v3;
  }
}
