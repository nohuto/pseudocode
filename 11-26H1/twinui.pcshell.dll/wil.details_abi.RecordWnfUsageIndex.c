/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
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
  char v8; // dl
  __int16 v9; // cx
  __int64 (*NtDllProcedureAddress)(void); // rax
  unsigned int v11; // edi
  unsigned int v12; // eax
  char v13; // di
  __int64 v14; // r9
  int updated; // eax
  __int64 v16; // r9
  void *v17; // rcx
  void *v18; // rcx
  _WORD *v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h]
  _WORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+54h] [rbp-ACh]
  __int16 v24; // [rsp+56h] [rbp-AAh]
  char v25; // [rsp+58h] [rbp-A8h]
  __int64 Size; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+70h] [rbp-90h]
  void *v29; // [rsp+80h] [rbp-80h]
  __int16 v30; // [rsp+88h] [rbp-78h]
  char v31; // [rsp+8Ah] [rbp-76h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  __int16 v34; // [rsp+A0h] [rbp-60h] BYREF
  char v35; // [rsp+A2h] [rbp-5Eh]
  int v36; // [rsp+A4h] [rbp-5Ch]
  __int16 v37; // [rsp+A8h] [rbp-58h]
  __int128 v38; // [rsp+B0h] [rbp-50h]
  _BYTE v39[8]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v40[15]; // [rsp+C8h] [rbp-38h] BYREF
  _WORD v41[2048]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v33 = 0LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a3 + 8);
    v9 = *(_WORD *)(a3 + 6);
    v22[0] = *(_WORD *)a3;
    v22[1] = *(_WORD *)(a3 + 2);
    v23 = *(_BYTE *)(a3 + 4);
    v24 = v9;
    v25 = v8;
    if ( v9 )
    {
      v34 = v9;
      v35 = v8;
      v36 = 0;
      v37 = 0;
      v38 = 0LL;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v34);
    }
    else
    {
      Size = 0LL;
    }
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0;
    v31 = 0;
    v20 = 0;
    v21 = 4096;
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
              &v20);
    }
    else
    {
      v11 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v11);
    if ( v11 )
    {
      v12 = 0;
      v21 = 0;
      v20 = 0;
    }
    else
    {
      v12 = v21;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v22, v41, v12, (const char *)0x1000);
    if ( HIBYTE(v30) )
    {
      break;
    }
    v32 = 0LL;
    v40[0] = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v40[1] = &v32;
    v40[2] = &v33;
    v40[3] = v22;
    v40[13] = v40;
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v39);
    if ( (_BYTE)v30 )
    {
      updated = wil_details_NtUpdateWnfStateData((__int64)v5, v27, (int)v28 - (int)v27, v14, (int)v19, v20, 1);
      if ( updated == -1073741823 )
      {
        ++v7;
        v13 = 0;
        goto LABEL_18;
      }
      if ( updated )
      {
        wil_details_NtUpdateWnfStateData((__int64)v5, v27, v28 - v27, v16, (int)v19, 0, 0);
      }
    }
    v5 = (wil::details_abi *)((char *)v5 + 8);
    v33 = v32;
LABEL_18:
    v17 = v29;
    v29 = 0LL;
    if ( v17 )
    {
      MemoryFree(v17);
    }
    if ( v13 || v5 >= v6 || v7 >= 0x32 )
    {
      return;
    }
  }
  v18 = v29;
  v29 = 0LL;
  if ( v18 )
  {
    MemoryFree(v18);
  }
}
