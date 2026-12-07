/*
 * XREFs of CarRegisterRuleClassConfiguration
 * Callers:
 *     CarRegisterDefaultRuleClassConfiguration
 * Callees:
 *     CarDeregisterRuleClassConfiguration
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall CarRegisterRuleClassConfiguration(__int64 a1)
{
  __int64 result; // rax
  _OWORD *Pool2; // rax
  _OWORD *v4; // rbx
  _QWORD *v5; // rdx

  if ( !a1 )
  {
    return 3221225485LL;
  }
  CarDeregisterRuleClassConfiguration(*(unsigned int *)(a1 + 4));
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'NraC');
  v4 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memset_0(Pool2, 0, 0x68uLL);
  *v4 = *(_OWORD *)a1;
  v4[1] = *(_OWORD *)(a1 + 16);
  v4[2] = *(_OWORD *)(a1 + 32);
  v4[3] = *(_OWORD *)(a1 + 48);
  *((_DWORD *)v4 + 16) = (*(_DWORD *)(a1 + 4) << 16) + 0x10000;
  *((_DWORD *)v4 + 17) = ((*(_DWORD *)(a1 + 4) << 16) + 0x10000) | 0xFFFF;
  *((_QWORD *)v4 + 10) = (char *)v4 + 72;
  *((_QWORD *)v4 + 9) = (char *)v4 + 72;
  v5 = (_QWORD *)qword_140F08A68;
  if ( *(__int64 **)qword_140F08A68 != &CarConfigurationEntries )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v4 + 12) = qword_140F08A68;
  *((_QWORD *)v4 + 11) = &CarConfigurationEntries;
  result = 0LL;
  *v5 = (char *)v4 + 88;
  qword_140F08A68 = (__int64)v4 + 88;
  return result;
}
