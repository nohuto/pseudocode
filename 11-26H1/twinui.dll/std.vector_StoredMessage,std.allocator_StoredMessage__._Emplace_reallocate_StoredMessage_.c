/*
 * XREFs of ??$_Emplace_reallocate@VStoredMessage@@@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAPEAVStoredMessage@@QEAV2@$$QEAV2@@Z
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAVStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredMessage@@QEAV1@0PEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAXQEAVStoredMessage@@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

HSTRING *__fastcall std::vector<StoredMessage>::_Emplace_reallocate<StoredMessage>(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  HSTRING *v13; // rdi
  HSTRING *v14; // r8
  HSTRING *v15; // r14
  HSTRING v16; // rax
  HSTRING v17; // rax
  HSTRING v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  HSTRING *v23; // [rsp+38h] [rbp-40h]
  HSTRING *v24; // [rsp+40h] [rbp-38h]

  v4 = 0x666666666666666LL;
  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v13 = (HSTRING *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v22[0] = a1;
  v22[2] = v4;
  v14 = v13;
  v15 = &v13[5 * v7];
  *v15 = *(HSTRING *)a3;
  v16 = *(HSTRING *)(a3 + 8);
  *(_QWORD *)a3 = 0LL;
  v15[1] = v16;
  v17 = *(HSTRING *)(a3 + 16);
  *(_QWORD *)(a3 + 8) = 0LL;
  v15[2] = v17;
  v18 = *(HSTRING *)(a3 + 24);
  *(_QWORD *)(a3 + 16) = 0LL;
  v15[3] = v18;
  *(_QWORD *)(a3 + 24) = 0LL;
  *((_DWORD *)v15 + 8) = *(_DWORD *)(a3 + 32);
  v19 = a1[1];
  v20 = *a1;
  v24 = v15 + 5;
  v23 = v15;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<StoredMessage *>(v20, a2, v13);
    v19 = a1[1];
    v14 = v15 + 5;
    v20 = a2;
    v23 = v13;
  }
  std::_Uninitialized_move<StoredMessage *>(v20, v19, v14);
  v22[1] = 0LL;
  std::vector<StoredMessage>::_Change_array((__int64)a1, (__int64)v13, v9, v4);
  std::vector<StoredMessage>::_Reallocation_guard::~_Reallocation_guard((__int64)v22);
  return v15;
}
