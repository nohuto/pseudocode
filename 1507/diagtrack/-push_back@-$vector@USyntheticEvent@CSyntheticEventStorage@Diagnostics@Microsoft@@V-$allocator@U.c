/*
 * XREFs of ?push_back@?$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUSyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@Z @ 0x18006492C
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x1800645F8 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV-$shared_ptr@VCProperty@Diagno.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Reserve@?$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180064B7C (-_Reserve@-$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V-$allocator@US.c)
 */

char __fastcall std::vector<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>::push_back(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // r14
  __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rdx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      LOBYTE(v5) = std::vector<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>::_Reserve(a1);
    v12 = a1[1];
    if ( v12 )
    {
      *(_QWORD *)v12 = *(_QWORD *)a2;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      v13 = *(_QWORD *)(a2 + 16);
      v14 = *(_QWORD *)(a2 + 8);
      if ( v13 )
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)(v12 + 8), v14, v13);
      *(_QWORD *)(v12 + 24) = *(_QWORD *)(a2 + 24);
      *(_BYTE *)(v12 + 32) = *(_BYTE *)(a2 + 32);
      *(_BYTE *)(v12 + 33) = *(_BYTE *)(a2 + 33);
      LOBYTE(v5) = *(_BYTE *)(a2 + 34);
      *(_BYTE *)(v12 + 34) = v5;
    }
  }
  else
  {
    v5 = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 40;
    if ( v4 == a1[2] )
      LOBYTE(v5) = std::vector<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>::_Reserve(a1);
    v7 = a1[1];
    v8 = 5 * v6;
    v9 = *a1;
    if ( v7 )
    {
      *(_QWORD *)v7 = *(_QWORD *)(v9 + 8 * v8);
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      v10 = *(_QWORD *)(v9 + 8 * v8 + 16);
      v11 = *(_QWORD *)(v9 + 8 * v8 + 8);
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)(v7 + 8), v11, v10);
      *(_QWORD *)(v7 + 24) = *(_QWORD *)(v9 + 8 * v8 + 24);
      *(_BYTE *)(v7 + 32) = *(_BYTE *)(v9 + 8 * v8 + 32);
      *(_BYTE *)(v7 + 33) = *(_BYTE *)(v9 + 8 * v8 + 33);
      LOBYTE(v5) = *(_BYTE *)(v9 + 8 * v8 + 34);
      *(_BYTE *)(v7 + 34) = v5;
    }
  }
  a1[1] += 40LL;
  return v5;
}
