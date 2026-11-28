/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180062580
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800621D4 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800621A0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180062788 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800628FC (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z @ 0x180062BFC (-WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800F2058 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     wil_details_NtQueryWnfStateData @ 0x1801141EC (wil_details_NtQueryWnfStateData.c)
 *     _alloca_probe @ 0x1803BD3F0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rdi
  wil::details_abi *v6; // r15
  unsigned __int64 v7; // r14
  __int16 v8; // cx
  wil::details *WnfStateData; // rbx
  int v10; // edx
  unsigned int v11; // eax
  void *v12; // rdx
  char v13; // bl
  struct wil::details_abi::RawUsageIndex *v14; // r9
  DirectUI *v15; // rcx
  DirectUI *v16; // rcx
  struct __WIL__WNF_STATE_NAME *v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  char v22; // [rsp+54h] [rbp-ACh]
  __int16 v23; // [rsp+56h] [rbp-AAh]
  char v24; // [rsp+58h] [rbp-A8h]
  __int64 Size; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int128 v27; // [rsp+70h] [rbp-90h]
  DirectUI *v28; // [rsp+80h] [rbp-80h]
  __int16 v29; // [rsp+88h] [rbp-78h]
  char v30; // [rsp+8Ah] [rbp-76h]
  __int16 v31; // [rsp+90h] [rbp-70h] BYREF
  char v32; // [rsp+92h] [rbp-6Eh]
  int v33; // [rsp+94h] [rbp-6Ch]
  __int16 v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A0h] [rbp-60h]
  _BYTE v36[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v37[15]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v38[4096]; // [rsp+130h] [rbp+30h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v20 = 0LL;
  while ( 1 )
  {
    LOBYTE(a2) = *(_BYTE *)(a3 + 8);
    v8 = *(_WORD *)(a3 + 6);
    v21 = *(_DWORD *)a3;
    v22 = *(_BYTE *)(a3 + 4);
    v23 = v8;
    v24 = (char)a2;
    if ( v8 )
    {
      v31 = v8;
      v32 = (char)a2;
      v33 = 0;
      v34 = 0;
      v35 = 0LL;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v31);
    }
    else
    {
      Size = 0LL;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0;
    v30 = 0;
    LODWORD(v17) = 0;
    v18 = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v5,
                                                   (_DWORD)a2,
                                                   a3,
                                                   (unsigned int)&v17,
                                                   (__int64)v38,
                                                   (__int64)&v18);
    wil::details::NtStatusToHr(WnfStateData, v10);
    if ( (_DWORD)WnfStateData )
    {
      v11 = 0;
      v18 = 0;
      LODWORD(v17) = 0;
    }
    else
    {
      v11 = v18;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)&v21, v38, v11, 0x1000uLL);
    if ( HIBYTE(v29) )
      break;
    v19 = 0LL;
    v37[0] = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v37[1] = &v19;
    v37[2] = &v20;
    v37[3] = &v21;
    v37[13] = v37;
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, v36);
    if ( wil::details_abi::WriteWnfUsageBuffer(
           v5,
           (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v17,
           (unsigned int)&v21,
           v14) )
    {
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v20 = v19;
    }
    else
    {
      ++v7;
      v13 = 0;
    }
    v15 = v28;
    v28 = 0LL;
    if ( v15 )
      DirectUI::HFree(v15, a2);
    if ( v13 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v16 = v28;
  v28 = 0LL;
  if ( v16 )
    DirectUI::HFree(v16, v12);
}
