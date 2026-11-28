/*
 * XREFs of ??$make_pair@AEAIAEAUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEAIAEAUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x180097CB4
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

__int64 __fastcall std::make_pair<unsigned int &,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo &>(
        __int64 a1,
        int *a2,
        int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  char v8; // di
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-30h]
  int v12; // [rsp+28h] [rbp-28h]
  int v13; // [rsp+2Ch] [rbp-24h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int128 v15; // [rsp+38h] [rbp-18h] BYREF
  char v16; // [rsp+48h] [rbp-8h]

  v11 = *a2;
  v12 = *a3;
  v5 = *((_QWORD *)a3 + 2);
  v13 = a3[1];
  v6 = *((_QWORD *)a3 + 1);
  v7 = *((_QWORD *)a3 + 3);
  v14 = v6;
  v15 = 0LL;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(&v15, v5, v7);
  v8 = *((_BYTE *)a3 + 32);
  v9 = *((_QWORD *)&v15 + 1);
  *(_DWORD *)a1 = v11;
  *(_DWORD *)(a1 + 8) = v12;
  *(_DWORD *)(a1 + 12) = v13;
  *(_QWORD *)(a1 + 16) = v14;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v16 = v8;
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v8 = v16;
    v9 = *((_QWORD *)&v15 + 1);
  }
  std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)(a1 + 24), v15, v9);
  *(_BYTE *)(a1 + 40) = v8;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v15);
  return a1;
}
