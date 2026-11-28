/*
 * XREFs of ?GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E4150
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1801E2FA4 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderMpClientVersion::GetValueString(
        SystemSettings::DataModel::CDefenderMpClientVersion *this,
        HSTRING *a2)
{
  __int64 v3; // rcx
  WCHAR *v4; // rdx
  __int16 *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  HRESULT v19; // eax
  unsigned __int32 v20; // ebx
  HSTRING v21; // rcx
  __int16 v23; // [rsp+20h] [rbp-178h] BYREF
  int v24; // [rsp+22h] [rbp-176h] BYREF
  _BYTE v25[308]; // [rsp+5Ch] [rbp-13Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  HSTRING v27; // [rsp+1B0h] [rbp+18h] BYREF

  v23 = 0;
  memset_0(&v24, 0, 0x3AuLL);
  memset_0(v25, 0, 0x12CuLL);
  v3 = 2LL;
  v4 = word_180375388;
  v5 = &v23;
  do
  {
    v6 = *((_OWORD *)v5 + 1);
    *(_OWORD *)v4 = *(_OWORD *)v5;
    v7 = *((_OWORD *)v5 + 2);
    *((_OWORD *)v4 + 1) = v6;
    v8 = *((_OWORD *)v5 + 3);
    *((_OWORD *)v4 + 2) = v7;
    v9 = *((_OWORD *)v5 + 4);
    *((_OWORD *)v4 + 3) = v8;
    v10 = *((_OWORD *)v5 + 5);
    *((_OWORD *)v4 + 4) = v9;
    v11 = *((_OWORD *)v5 + 6);
    *((_OWORD *)v4 + 5) = v10;
    v12 = *((_OWORD *)v5 + 7);
    v5 += 64;
    *((_OWORD *)v4 + 6) = v11;
    v4 += 64;
    *((_OWORD *)v4 - 1) = v12;
    --v3;
  }
  while ( v3 );
  v13 = *((_OWORD *)v5 + 1);
  *(_OWORD *)v4 = *(_OWORD *)v5;
  v14 = *((_OWORD *)v5 + 2);
  *((_OWORD *)v4 + 1) = v13;
  v15 = *((_OWORD *)v5 + 3);
  *((_OWORD *)v4 + 2) = v14;
  v16 = *((_OWORD *)v5 + 4);
  *((_OWORD *)v4 + 3) = v15;
  v17 = *((_OWORD *)v5 + 5);
  v18 = *((_QWORD *)v5 + 12);
  *((_OWORD *)v4 + 4) = v16;
  *((_OWORD *)v4 + 5) = v17;
  *((_QWORD *)v4 + 12) = v18;
  qword_180375370(word_180375388);
  v27 = 0LL;
  v19 = Microsoft::WRL::Wrappers::HString::Set<150>(&v27, word_18037543C);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v21 = 0LL;
    *a2 = v27;
    v27 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      214LL,
      (__int64)"Shell\\SystemSettingsThreshold\\inc\\WindowsDefenderDataLayer.h",
      (const char *)(unsigned int)v19);
    v21 = v27;
  }
  WindowsDeleteString(v21);
  return v20;
}
