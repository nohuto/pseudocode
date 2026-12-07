/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // r14
  wil::details_abi *v5; // r15
  wil::details_abi *v7; // rbx
  __int64 (*NtDllProcedureAddress)(void); // rax
  unsigned int v9; // edi
  unsigned int v10; // eax
  void *v11; // rdx
  char v12; // di
  struct wil::details_abi::RawUsageIndex *v13; // r9
  void *v14; // rdx
  wil::details *v15; // rcx
  wil::details *v16; // rcx
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v18[3]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20[12]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details *v21; // [rsp+90h] [rbp-70h]
  char v22; // [rsp+99h] [rbp-67h]
  _BYTE v23[8]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v24[15]; // [rsp+A8h] [rbp-58h] BYREF
  char v25[4096]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v19 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v20,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
    v18[0] = 0;
    v17 = 4096;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v9 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, _DWORD *, char *, int *))NtDllProcedureAddress)(
             v7,
             0LL,
             0LL,
             v18,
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
      v17 = 0;
      v18[0] = 0;
    }
    else
    {
      v10 = v17;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v20, v25, v10, (const char *)0x1000);
    if ( v22 )
    {
      break;
    }
    *(_QWORD *)&v18[1] = 0LL;
    v24[0] = wistd::__function::Z::$$A6A_NPEAX131I::Z::__func<`wil::details_abi::RecordWnfUsageIndex'::`4'::_lambda_1_,AXPEBU__WIL__WNF_STATE_NAME,unsigned __int64,wil::details_abi::RawUsageIndex const &>::`vftable';
    v24[1] = &v18[1];
    v24[2] = &v19;
    v24[3] = v20;
    v24[13] = v24;
    v12 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v23);
    if ( wil::details_abi::WriteWnfUsageBuffer(v7, (const struct __WIL__WNF_STATE_NAME *)v18[0], (__int64)v20, v13) )
    {
      v7 = (wil::details_abi *)((char *)v7 + 8);
      v19 = *(_QWORD *)&v18[1];
    }
    else
    {
      ++v4;
      v12 = 0;
    }
    v15 = v21;
    v21 = 0LL;
    if ( v15 )
    {
      wil::details::FreeProcessHeap(v15, v14);
    }
    if ( v12 || v7 >= v5 || v4 >= 0x32 )
    {
      return;
    }
  }
  v16 = v21;
  v21 = 0LL;
  if ( v16 )
  {
    wil::details::FreeProcessHeap(v16, v11);
  }
}
