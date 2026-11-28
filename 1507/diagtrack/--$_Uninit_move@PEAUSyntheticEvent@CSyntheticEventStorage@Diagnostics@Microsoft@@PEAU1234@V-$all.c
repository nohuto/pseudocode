/*
 * XREFs of ??$_Uninit_move@PEAUSyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUSyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180065240
 * Callers:
 *     ?_Reallocate@?$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180064C50 (-_Reallocate@-$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V-$allocator.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent *,Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent *,std::allocator<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>,Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 i; // rbx
  __int64 v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  v3 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a1 + 8;
      do
      {
        if ( v3 )
        {
          *(_QWORD *)v3 = *(_QWORD *)(v5 - 8);
          *(_QWORD *)(v3 + 8) = 0LL;
          *(_QWORD *)(v3 + 16) = 0LL;
          v6 = *(_QWORD *)(v5 + 8);
          v7 = *(_QWORD *)v5;
          if ( v6 )
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
          std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)(v3 + 8), v7, v6);
          *(_QWORD *)(v3 + 24) = *(_QWORD *)(v5 + 16);
          *(_BYTE *)(v3 + 32) = *(_BYTE *)(v5 + 24);
          *(_BYTE *)(v3 + 33) = *(_BYTE *)(v5 + 25);
          *(_BYTE *)(v3 + 34) = *(_BYTE *)(v5 + 26);
        }
        v3 += 40LL;
        v10 = v3;
        v5 += 40LL;
      }
      while ( v5 - 8 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v10; i += 40LL )
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(i + 8));
    throw;
  }
  return v3;
}
