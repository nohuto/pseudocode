/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_NtUpdateWnfStateData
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
  __int64 (*NtDllProcedureAddress)(void); // rax
  unsigned int v11; // edi
  unsigned int v12; // eax
  void *v13; // rdx
  char v14; // di
  __int64 v15; // r9
  DirectUI *v16; // rcx
  int updated; // eax
  __int64 v18; // r9
  char *v19; // [rsp+20h] [rbp-E0h]
  __int16 v20; // [rsp+40h] [rbp-C0h] BYREF
  char v21; // [rsp+42h] [rbp-BEh]
  int v22; // [rsp+44h] [rbp-BCh]
  __int16 v23; // [rsp+48h] [rbp-B8h]
  __int128 v24; // [rsp+50h] [rbp-B0h]
  _BYTE v25[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v26[14]; // [rsp+68h] [rbp-98h] BYREF
  int v27; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-10h] BYREF
  _WORD v31[2]; // [rsp+100h] [rbp+0h] BYREF
  char v32; // [rsp+104h] [rbp+4h]
  __int16 v33; // [rsp+106h] [rbp+6h]
  char v34; // [rsp+108h] [rbp+8h]
  __int64 Size; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  __int128 v37; // [rsp+120h] [rbp+20h]
  DirectUI *v38; // [rsp+130h] [rbp+30h] BYREF
  __int16 v39; // [rsp+138h] [rbp+38h]
  char v40; // [rsp+13Ah] [rbp+3Ah]
  char v41[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v30 = 0LL;
  while ( 1 )
  {
    v8 = *(_WORD *)(a3 + 6);
    v31[0] = *(_WORD *)a3;
    v31[1] = *(_WORD *)(a3 + 2);
    v32 = *(_BYTE *)(a3 + 4);
    v33 = v8;
    v9 = *(_BYTE *)(a3 + 8);
    v34 = v9;
    if ( v8 )
    {
      v20 = v8;
      v21 = v9;
      v22 = 0;
      v23 = 0;
      v24 = 0LL;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v20);
    }
    else
    {
      Size = 0LL;
    }
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0;
    v40 = 0;
    v27 = 0;
    LODWORD(v28) = 4096;
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v19 = v41;
      v11 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, int *))NtDllProcedureAddress)(
              v5,
              0LL,
              0LL,
              &v27);
    }
    else
    {
      v11 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v11);
    if ( v11 )
    {
      v12 = 0;
      LODWORD(v28) = 0;
      v27 = 0;
    }
    else
    {
      v12 = v28;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v31, v41, v12, (const char *)0x1000);
    if ( HIBYTE(v39) )
    {
      break;
    }
    v29 = 0LL;
    v26[0] = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v26[1] = &v29;
    v26[2] = &v30;
    v26[3] = v31;
    v26[13] = v26;
    v14 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v25);
    if ( (_BYTE)v39 )
    {
      updated = wil_details_NtUpdateWnfStateData((__int64)v5, v36, (int)v37 - (int)v36, v15, (int)v19, v27, 1);
      if ( updated == -1073741823 )
      {
        ++v7;
        v14 = 0;
        goto LABEL_11;
      }
      if ( updated )
      {
        wil_details_NtUpdateWnfStateData((__int64)v5, v36, v37 - v36, v18, (int)v19, 0, 0);
      }
    }
    v5 = (wil::details_abi *)((char *)v5 + 8);
    v30 = v29;
LABEL_11:
    v16 = v38;
    v38 = 0LL;
    if ( v16 )
    {
      DirectUI::HFree(v16, v13);
    }
    if ( v14 || v5 >= v6 || v7 >= 0x32 )
    {
      return;
    }
  }
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)&v38, 0LL);
}
