/*
 * XREFs of ??$_Emplace_reallocate@UItem@AgileRegistrationList@@@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@AEAAPEAUItem@AgileRegistrationList@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?Register@AgileRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@YAPEAUItem@AgileRegistrationList@@QEAU12@0PEAU12@AEAV?$allocator@UItem@AgileRegistrationList@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@AEAAXQEAUItem@AgileRegistrationList@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<AgileRegistrationList::Item>::_Emplace_reallocate<AgileRegistrationList::Item>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  char *v13; // rax
  int v14; // ecx
  char *v15; // rsi
  char *v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  char *v20; // r11
  char *v21; // r10
  __int64 v22; // r10
  _QWORD v24[3]; // [rsp+20h] [rbp-48h] BYREF
  char *v25; // [rsp+38h] [rbp-30h]
  char *v26; // [rsp+40h] [rbp-28h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = (unsigned __int64)a2 - *a1;
  v6 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v9 = v6 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v6 + 1;
    }
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = &v13[v4 & 0xFFFFFFFFFFFFFFF0uLL];
  v24[0] = a1;
  v24[2] = v3;
  v25 = v15;
  v16 = v13;
  *(_DWORD *)v15 = v14;
  v17 = *((_QWORD *)a3 + 1);
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)v15 + 1) = v17;
  v18 = (_QWORD *)a1[1];
  v19 = (_QWORD *)*a1;
  v26 = v15 + 16;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<AgileRegistrationList::Item *>(v19, a2, v13);
    v18 = (_QWORD *)a1[1];
    v16 = v20;
    v19 = a2;
    v25 = v21;
  }
  std::_Uninitialized_move<AgileRegistrationList::Item *>(v19, v18, v16);
  v24[1] = 0LL;
  std::vector<AgileRegistrationList::Item>::_Change_array((__int64)a1, v22, v9, v3);
  std::vector<AgileRegistrationList::Item>::_Reallocation_guard::~_Reallocation_guard((__int64)v24);
  return v15;
}
