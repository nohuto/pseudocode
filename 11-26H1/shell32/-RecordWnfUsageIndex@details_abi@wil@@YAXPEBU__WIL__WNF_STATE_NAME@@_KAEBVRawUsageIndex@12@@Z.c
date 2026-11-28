/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18010052C
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180100384 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x18001C130 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1801007C0 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18010081C (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1801019D0 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180101D78 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x180101DAC (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     wil_details_NtUpdateWnfStateData @ 0x180101F70 (wil_details_NtUpdateWnfStateData.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rbx
  wil::details_abi *v6; // r15
  unsigned __int64 v7; // r14
  __int16 v8; // cx
  char v9; // al
  FARPROC NtDllProcedureAddress; // rax
  int v11; // edx
  unsigned int v12; // edi
  unsigned int v13; // eax
  void *v14; // rdx
  char v15; // di
  int v16; // r9d
  DirectUI *v17; // rcx
  int updated; // eax
  int v19; // r9d
  _BYTE *v20; // [rsp+20h] [rbp-E0h]
  __int16 v21; // [rsp+40h] [rbp-C0h] BYREF
  char v22; // [rsp+42h] [rbp-BEh]
  int v23; // [rsp+44h] [rbp-BCh]
  __int16 v24; // [rsp+48h] [rbp-B8h]
  __int128 v25; // [rsp+50h] [rbp-B0h]
  _BYTE v26[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[14]; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-10h] BYREF
  _WORD v32[2]; // [rsp+100h] [rbp+0h] BYREF
  char v33; // [rsp+104h] [rbp+4h]
  __int16 v34; // [rsp+106h] [rbp+6h]
  char v35; // [rsp+108h] [rbp+8h]
  unsigned __int64 Size; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  __int128 v38; // [rsp+120h] [rbp+20h]
  DirectUI *v39; // [rsp+130h] [rbp+30h] BYREF
  __int16 v40; // [rsp+138h] [rbp+38h]
  char v41; // [rsp+13Ah] [rbp+3Ah]
  _BYTE v42[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v31 = 0LL;
  while ( 1 )
  {
    v8 = *(_WORD *)(a3 + 6);
    v32[0] = *(_WORD *)a3;
    v32[1] = *(_WORD *)(a3 + 2);
    v33 = *(_BYTE *)(a3 + 4);
    v34 = v8;
    v9 = *(_BYTE *)(a3 + 8);
    v35 = v9;
    if ( v8 )
    {
      v21 = v8;
      v22 = v9;
      v23 = 0;
      v24 = 0;
      v25 = 0LL;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v21);
    }
    else
    {
      Size = 0LL;
    }
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0;
    v41 = 0;
    v28 = 0;
    LODWORD(v29) = 4096;
    NtDllProcedureAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v20 = v42;
      v12 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, int *))NtDllProcedureAddress)(
              v5,
              0LL,
              0LL,
              &v28);
    }
    else
    {
      v12 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v12, v11);
    if ( v12 )
    {
      v13 = 0;
      LODWORD(v29) = 0;
      v28 = 0;
    }
    else
    {
      v13 = v29;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v32, v42, v13, 0x1000uLL);
    if ( HIBYTE(v40) )
      break;
    v30 = 0LL;
    v27[0] = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v27[1] = &v30;
    v27[2] = &v31;
    v27[3] = v32;
    v27[13] = v27;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, v26);
    if ( (_BYTE)v40 )
    {
      updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v37, (int)v38 - (int)v37, v16, (_DWORD)v20, v28, 1);
      if ( updated == -1073741823 )
      {
        ++v7;
        v15 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v37, v38 - v37, v19, (_DWORD)v20, 0, 0);
    }
    v5 = (wil::details_abi *)((char *)v5 + 8);
    v31 = v30;
LABEL_11:
    v17 = v39;
    v39 = 0LL;
    if ( v17 )
      DirectUI::HFree(v17, v14);
    if ( v15 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(&v39, 0LL);
}
