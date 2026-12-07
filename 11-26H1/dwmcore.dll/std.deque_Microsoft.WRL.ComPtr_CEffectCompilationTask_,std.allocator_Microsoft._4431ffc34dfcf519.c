/*
 * XREFs of ?erase@?$deque@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@@std@@@std@@@2@0@Z
 * Callers:
 *     ?TryReviveDeadTask@CEffectCompilationService@@AEAAXPEBVCEffectCompilationTask@@@Z
 * Callees:
 *     ??$_Move_backward_unchecked@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@@std@@@std@@@0@V10@00@Z
 *     ??4?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?pop_back@?$deque@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?pop_front@?$deque@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCEffectCompilationTask@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 */

__int64 **__fastcall std::deque<Microsoft::WRL::ComPtr<CEffectCompilationTask>>::erase(
        __int64 **a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // r14
  __int64 **v5; // rdi
  __int64 *v7; // rax
  unsigned __int64 v8; // rbp
  __int64 *v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rsi
  __int64 v13; // r13
  __int64 v14; // r15
  __int64 v15; // r8
  __int64 **result; // rax
  __int64 v17; // [rsp+20h] [rbp-78h] BYREF
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h] BYREF
  __int128 v20[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+8h]

  v4 = *(_QWORD *)(a3 + 16);
  v5 = a2;
  if ( a1 )
  {
    v7 = *a1;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *(_QWORD *)(a4 + 16);
  if ( a1 )
  {
    v9 = *a1;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (__int64)a1[3];
  v11 = v4 - v10;
  v12 = v8 - v4;
  if ( v8 == v4 )
  {
    v5[2] = (__int64 *)v4;
  }
  else
  {
    if ( v7 )
    {
      v13 = *v7;
    }
    else
    {
      v13 = 0LL;
    }
    if ( v9 )
    {
      v14 = *v9;
    }
    else
    {
      v14 = 0LL;
    }
    v21 = (__int64)a1[4] + v10;
    if ( v11 >= v21 - v8 )
    {
      while ( v8 != v21 )
      {
        v15 = (*(_QWORD *)(v13 + 16) - 1LL) & (v4 >> 1);
        Microsoft::WRL::ComPtr<CEffectCompilationTask>::operator=(
          (__int64 *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * v15) + 8 * (v4 & 1)),
          (char *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8 * ((*(_QWORD *)(v14 + 16) - 1LL) & (v8 >> 1))) + 8 * (v8 & 1)),
          v15);
        ++v8;
        ++v4;
      }
      v5 = a2;
      do
      {
        std::deque<Microsoft::WRL::ComPtr<CEffectCompilationTask>>::pop_back((__int64)a1);
        --v12;
      }
      while ( v12 );
    }
    else
    {
      std::_Move_backward_unchecked<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<Microsoft::WRL::ComPtr<CEffectCompilationTask>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<Microsoft::WRL::ComPtr<CEffectCompilationTask>>>>>(
        v20,
        (__int64)&v19,
        &v18,
        &v17,
        v14,
        v8,
        v13,
        v4,
        (__int64)a1,
        v10);
      do
      {
        std::deque<Microsoft::WRL::ComPtr<CEffectCompilationTask>>::pop_front(a1);
        --v12;
      }
      while ( v12 );
    }
    v7 = *a1;
    v5[2] = (__int64 *)((char *)a1[3] + v11);
  }
  *v5 = v7;
  result = v5;
  v5[1] = 0LL;
  return result;
}
