/*
 * XREFs of ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18003A054
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800402BC (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800075A0 (-_Reserve@-$vector@PEAVIExtension@Diagnostics@Microsoft@@V-$allocator@PEAVIExtension@Diagnostics.c)
 */

unsigned __int64 __fastcall std::vector<void *>::push_back(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rdx
  unsigned __int64 *v7; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(a1);
    v7 = (unsigned __int64 *)a1[1];
    if ( v7 )
    {
      result = *a2;
      *v7 = *a2;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 3;
    if ( result == a1[2] )
      result = std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
    {
      result = *a1;
      *v6 = *(_QWORD *)(*a1 + 8 * v5);
    }
  }
  a1[1] += 8LL;
  return result;
}
