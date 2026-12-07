/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ??$?0V_lambda_1_@?3??RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@23@@Z@X@?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@V_lambda_1_@?3??RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@45@@Z@@Z
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 (*NtDllProcedureAddress)(void); // rax
  unsigned int v9; // edi
  unsigned int v10; // eax
  __int64 v11; // rax
  char v12; // di
  struct wil::details_abi::RawUsageIndex *v13; // r9
  void *v14; // rcx
  void *v15; // rcx
  struct __WIL__WNF_STATE_NAME *v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v21[12]; // [rsp+80h] [rbp-80h] BYREF
  void *v22; // [rsp+B0h] [rbp-50h]
  char v23; // [rsp+B9h] [rbp-47h]
  _BYTE v24[128]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v25[2048]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v21,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    LODWORD(v16) = 0;
    LODWORD(v17) = 4096;
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v9 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, struct __WIL__WNF_STATE_NAME **, _WORD *, unsigned __int64 *))NtDllProcedureAddress)(
             v5,
             0LL,
             0LL,
             &v16,
             v25,
             &v17);
    }
    else
    {
      v9 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v9);
    if ( v9 )
    {
      v10 = 0;
      LODWORD(v17) = 0;
      LODWORD(v16) = 0;
    }
    else
    {
      v10 = v17;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v21, v25, v10, (const char *)0x1000);
    if ( v23 )
    {
      break;
    }
    v18 = 0LL;
    v20[0] = &v18;
    v20[1] = &v19;
    v20[2] = v21;
    v11 = wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::X::Z::Z(
            (CFadeOut *)v24,
            (__int64)v20);
    v12 = wil::details_abi::RawUsageIndex::Iterate(a3, v11);
    if ( wil::details_abi::WriteWnfUsageBuffer(
           v5,
           (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v16,
           (__int64)v21,
           v13) )
    {
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v19 = v18;
    }
    else
    {
      ++v7;
      v12 = 0;
    }
    v14 = v22;
    v22 = 0LL;
    if ( v14 )
    {
      MemoryFree(v14);
    }
    if ( v12 || v5 >= v6 || v7 >= 0x32 )
    {
      return;
    }
  }
  v15 = v22;
  v22 = 0LL;
  if ( v15 )
  {
    MemoryFree(v15);
  }
}
