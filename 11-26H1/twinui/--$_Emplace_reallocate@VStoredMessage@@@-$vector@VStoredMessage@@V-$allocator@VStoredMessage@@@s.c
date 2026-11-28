/*
 * XREFs of ??$_Emplace_reallocate@VStoredMessage@@@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAPEAVStoredMessage@@QEAV2@$$QEAV2@@Z @ 0x180351F48
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803525C0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1801152A8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAVStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredMessage@@QEAV1@0PEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x180352190 (--$_Uninitialized_move@PEAVStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredM.c)
 *     ??1_Reallocation_guard@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ @ 0x180352488 (--1_Reallocation_guard@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAXQEAVStoredMessage@@_K1@Z @ 0x1803549E0 (-_Change_array@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@AEAAXQEAVStored.c)
 */

char *__fastcall std::vector<StoredMessage>::_Emplace_reallocate<StoredMessage>(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rdi
  char *v14; // r8
  char *v15; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v22; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  char *v24; // [rsp+38h] [rbp-40h]
  char *v25; // [rsp+40h] [rbp-38h]

  v4 = 0x666666666666666LL;
  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v22 = a1;
  v23 = v4;
  v14 = v13;
  v15 = &v13[40 * v7];
  *(_QWORD *)v15 = *(_QWORD *)a3;
  v16 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)v15 + 1) = v16;
  v17 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 8) = 0LL;
  *((_QWORD *)v15 + 2) = v17;
  v18 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 16) = 0LL;
  *((_QWORD *)v15 + 3) = v18;
  *(_QWORD *)(a3 + 24) = 0LL;
  *((_DWORD *)v15 + 8) = *(_DWORD *)(a3 + 32);
  v19 = a1[1];
  v20 = *a1;
  v25 = v15 + 40;
  v24 = v15;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<StoredMessage *>(v20, a2, v13);
    v19 = a1[1];
    v14 = v15 + 40;
    v20 = a2;
    v24 = v13;
  }
  std::_Uninitialized_move<StoredMessage *>(v20, v19, v14);
  std::vector<StoredMessage>::_Change_array(a1, v13, v9, v4, v22, 0LL, v23, v24, v25);
  std::vector<StoredMessage>::_Reallocation_guard::~_Reallocation_guard(&v22);
  return v15;
}
