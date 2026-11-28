/*
 * XREFs of _lambda_663ba9a555ee3183f67d8f894c3b268e_::operator() @ 0x18058B2D0
 * Callers:
 *     ??$Adapt@V_lambda_663ba9a555ee3183f67d8f894c3b268e_@@@?$CCLambdaAdapter@P6A_N_K_J@Z$01@@SA_N_K_J@Z @ 0x18058A1F0 (--$Adapt@V_lambda_663ba9a555ee3183f67d8f894c3b268e_@@@-$CCLambdaAdapter@P6A_N_K_J@Z$01@@SA_N_K_J.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBVCTileLayoutData@@PEAV2@@Z @ 0x180590798 (-_AddUpdateItem@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyC.c)
 */

char __fastcall lambda_663ba9a555ee3183f67d8f894c3b268e_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  int v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+54h] [rbp-1Ch]
  int v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+5Ch] [rbp-14h]
  __int64 v17; // [rsp+60h] [rbp-10h]
  unsigned int v18; // [rsp+90h] [rbp+20h] BYREF
  __int64 v19; // [rsp+98h] [rbp+28h] BYREF

  v19 = a2;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v15 = 0;
  v17 = 0LL;
  v13 = -1;
  v14 = -1;
  v4 = *a1;
  v12 = 1;
  v16 = 1;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(v4 + 144) + 56LL))(
         *(_QWORD *)(v4 + 144),
         a2,
         0LL,
         &v18) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD))(**(_QWORD **)(*a1 + 144) + 32LL))(
         *(_QWORD *)(*a1 + 144),
         v18,
         0LL,
         &v8,
         0LL,
         0LL) >= 0 )
  {
    CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      *a1 + 280,
      v5,
      &v19,
      &v8);
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**(_QWORD **)(*a1 + 144) + 56LL))(
         *(_QWORD *)(*a1 + 144),
         a2,
         1LL,
         &v18) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD))(**(_QWORD **)(*a1 + 144) + 32LL))(
         *(_QWORD *)(*a1 + 144),
         v18,
         0LL,
         &v8,
         0LL,
         0LL) >= 0 )
  {
    CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      *a1 + 304,
      v6,
      &v19,
      &v8);
  }
  return 1;
}
