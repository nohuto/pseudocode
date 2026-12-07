/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     wil_details_NtQueryWnfStateData
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        __int64 a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rdi
  wil::details_abi *v6; // r15
  unsigned __int64 v7; // r14
  __int16 v8; // cx
  unsigned int WnfStateData; // ebx
  unsigned int v10; // eax
  void *v11; // rdx
  char v12; // bl
  struct wil::details_abi::RawUsageIndex *v13; // r9
  DirectUI *v14; // rcx
  DirectUI *v15; // rcx
  struct __WIL__WNF_STATE_NAME *v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-B0h] BYREF
  char v21; // [rsp+54h] [rbp-ACh]
  __int16 v22; // [rsp+56h] [rbp-AAh]
  char v23; // [rsp+58h] [rbp-A8h]
  __int64 Size; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int128 v26; // [rsp+70h] [rbp-90h]
  DirectUI *v27; // [rsp+80h] [rbp-80h]
  __int16 v28; // [rsp+88h] [rbp-78h]
  char v29; // [rsp+8Ah] [rbp-76h]
  __int16 v30; // [rsp+90h] [rbp-70h] BYREF
  char v31; // [rsp+92h] [rbp-6Eh]
  int v32; // [rsp+94h] [rbp-6Ch]
  __int16 v33; // [rsp+98h] [rbp-68h]
  __int128 v34; // [rsp+A0h] [rbp-60h]
  _BYTE v35[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v36[15]; // [rsp+B8h] [rbp-48h] BYREF
  char v37[4096]; // [rsp+130h] [rbp+30h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * a2);
  v7 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    LOBYTE(a2) = *(_BYTE *)(a3 + 8);
    v8 = *(_WORD *)(a3 + 6);
    v20 = *(_DWORD *)a3;
    v21 = *(_BYTE *)(a3 + 4);
    v22 = v8;
    v23 = a2;
    if ( v8 )
    {
      v30 = v8;
      v31 = a2;
      v32 = 0;
      v33 = 0;
      v34 = 0LL;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v30);
    }
    else
    {
      Size = 0LL;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0;
    v29 = 0;
    LODWORD(v16) = 0;
    LODWORD(v17) = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData(
                     (__int64)v5,
                     a2,
                     a3,
                     (__int64)&v16,
                     (__int64)v37,
                     (__int64)&v17,
                     (__int64)v16,
                     v17);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData )
    {
      v10 = 0;
      LODWORD(v17) = 0;
      LODWORD(v16) = 0;
    }
    else
    {
      v10 = v17;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)&v20, v37, v10, (const char *)0x1000);
    if ( HIBYTE(v28) )
    {
      break;
    }
    v18 = 0LL;
    v36[0] = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v36[1] = &v18;
    v36[2] = &v19;
    v36[3] = &v20;
    v36[13] = v36;
    v12 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v35);
    if ( wil::details_abi::WriteWnfUsageBuffer(
           v5,
           (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v16,
           (__int64)&v20,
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
    v14 = v27;
    v27 = 0LL;
    if ( v14 )
    {
      DirectUI::HFree(v14, (void *)a2);
    }
    if ( v12 || v5 >= v6 || v7 >= 0x32 )
    {
      return;
    }
  }
  v15 = v27;
  v27 = 0LL;
  if ( v15 )
  {
    DirectUI::HFree(v15, v11);
  }
}
