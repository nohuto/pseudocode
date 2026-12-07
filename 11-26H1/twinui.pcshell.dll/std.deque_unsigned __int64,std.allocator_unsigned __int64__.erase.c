/*
 * XREFs of ?erase@?$deque@_KV?$allocator@_K@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@2@0@Z
 * Callers:
 *     ?ActivateTab@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_N_KUguid@6@@Z
 *     ?WindowFocusChanged@SnapEducationHandler@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     ??$move@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@std@@@std@@@0@V10@00@Z
 *     ??$move_backward@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@std@@@std@@@0@V10@00@Z
 */

__int64 **__fastcall std::deque<unsigned __int64>::erase(__int64 a1, __int64 **a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 *v7; // rax
  __int64 v8; // r10
  __int64 *v9; // rcx
  __int64 v10; // r11
  unsigned __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  bool v16; // zf
  __int64 **result; // rax
  __m128i v18; // [rsp+20h] [rbp-40h] BYREF
  __int128 v19; // [rsp+30h] [rbp-30h] BYREF
  __m128i v20; // [rsp+40h] [rbp-20h] BYREF
  __m128i v21; // [rsp+50h] [rbp-10h] BYREF

  v5 = *(_QWORD *)(a3 + 16);
  if ( a1 )
  {
    v7 = *(__int64 **)a1;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *(_QWORD *)(a4 + 16);
  if ( a1 )
  {
    v9 = *(__int64 **)a1;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(a1 + 24);
  v11 = v5 - v10;
  v12 = v8 - v5;
  if ( v8 == v5 )
  {
    a2[2] = (__int64 *)v5;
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
    v15 = v10 + *(_QWORD *)(a1 + 32);
    v18.m128i_i64[0] = v14;
    v18.m128i_i64[1] = v8;
    if ( v11 >= v15 - v8 )
    {
      v20.m128i_i64[0] = v13;
      v20.m128i_i64[1] = v5;
      *((_QWORD *)&v19 + 1) = v15;
      *(_QWORD *)&v19 = a1;
      std::move<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>>>>(
        &v21,
        (__int128 *)v18.m128i_i8,
        &v19,
        &v20);
      do
      {
        v16 = (*(_QWORD *)(a1 + 32))-- == 1LL;
        if ( v16 )
        {
          *(_QWORD *)(a1 + 24) = 0LL;
        }
        --v12;
      }
      while ( v12 );
    }
    else
    {
      *(_QWORD *)&v19 = v13;
      *((_QWORD *)&v19 + 1) = v5;
      v20.m128i_i64[0] = a1;
      v20.m128i_i64[1] = v10;
      std::move_backward<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>>>>(
        &v21,
        (__int128 *)v20.m128i_i8,
        (__int64 *)&v19,
        &v18);
      do
      {
        v16 = (*(_QWORD *)(a1 + 32))-- == 1LL;
        if ( v16 )
        {
          *(_QWORD *)(a1 + 24) = 0LL;
        }
        else
        {
          ++*(_QWORD *)(a1 + 24);
        }
        --v12;
      }
      while ( v12 );
    }
    v7 = *(__int64 **)a1;
    a2[2] = (__int64 *)(v11 + *(_QWORD *)(a1 + 24));
  }
  *a2 = v7;
  result = a2;
  a2[1] = 0LL;
  return result;
}
