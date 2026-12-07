/*
 * XREFs of ??$_Construct_n@PEAPEAVCLight@@PEAPEAV1@@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@AEAAX_K$$QEAPEAPEAVCLight@@1@Z
 * Callers:
 *     ??$?0V?$span_iterator@PEAVCLight@@@details@gsl@@$0A@@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@QEAA@V?$span_iterator@PEAVCLight@@@details@gsl@@0AEBV?$allocator@PEAVCLight@@@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1?$_Tidy_guard@V?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@@std@@QEAA@XZ
 */

void __fastcall std::vector<CLight *>::_Construct_n<CLight * *,CLight * *>(
        _QWORD *a1,
        unsigned __int64 a2,
        void **a3,
        __int64 *a4)
{
  SIZE_T size_of; // rax
  char *v9; // rax
  __int64 v10; // rdi
  char *v11; // rsi
  char *v12; // rcx
  void *v13; // rbx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    size_of = std::_Get_size_of_n<8>(a2);
    v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v10 = *a4;
    *a1 = v9;
    a1[1] = v9;
    v11 = v9;
    v12 = &v9[8 * a2];
    v13 = *a3;
    a1[2] = v12;
    std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
      v13,
      v10,
      v9);
    v14 = 0LL;
    a1[1] = &v11[8 * ((v10 - (__int64)v13) >> 3)];
    std::_Tidy_guard<std::vector<CLight *>>::~_Tidy_guard<std::vector<CLight *>>(&v14);
  }
}
