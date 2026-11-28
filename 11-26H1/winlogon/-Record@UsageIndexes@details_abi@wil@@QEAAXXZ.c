/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140025ECC
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x140025DCC (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x14005A89C (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x14002627C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140026548 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1400319F0 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z @ 0x14005B2E4 (-WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x14005B440 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     _alloca_probe @ 0x1400AA2F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // r14
  unsigned __int64 v6; // r15
  unsigned int v7; // edx
  char v8; // cl
  __int64 v9; // rax
  __int64 (*NtDllProcedureAddress)(void); // rax
  int v11; // edx
  unsigned int v12; // edi
  unsigned int v13; // eax
  unsigned __int64 v14; // rdi
  void *v15; // rcx
  void *v16; // rax
  char v17; // dl
  char v18; // di
  struct wil::details_abi::RawUsageIndex *v19; // r9
  void *v20; // rcx
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v22[3]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v24[8]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v25[14]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-28h]
  __int64 v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  __int128 v30; // [rsp+F0h] [rbp-10h]
  void *v31; // [rsp+100h] [rbp+0h]
  __int16 v32; // [rsp+108h] [rbp+8h]
  char v33; // [rsp+10Ah] [rbp+Ah]
  _QWORD v34[3]; // [rsp+110h] [rbp+10h] BYREF
  char v35; // [rsp+128h] [rbp+28h] BYREF
  __int16 v36; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v37; // [rsp+132h] [rbp+32h]
  __int16 v38; // [rsp+136h] [rbp+36h]
  char v39; // [rsp+138h] [rbp+38h]
  char v40; // [rsp+139h] [rbp+39h]
  char v41; // [rsp+13Ah] [rbp+3Ah] BYREF
  __int64 v42; // [rsp+1130h] [rbp+1030h] BYREF

  if ( *((_BYTE *)this + 56) )
  {
    v23 = 0LL;
    v34[0] = 0x418A073AA3BC1C75LL;
    v5 = (wil::details_abi *)v34;
    v6 = 0LL;
    v34[1] = 0x418A073AA3BC2475LL;
    v34[2] = 0x418A073AA3BC2C75LL;
    while ( 1 )
    {
      v7 = *((unsigned __int16 *)this + 3);
      v8 = *((_BYTE *)this + 8);
      v26[0] = *(_DWORD *)this;
      LOBYTE(v26[1]) = *((_BYTE *)this + 4);
      HIWORD(v26[1]) = v7;
      LOBYTE(v27) = v8;
      if ( (_WORD)v7 )
      {
        v9 = v7;
        if ( v8 == 1 )
        {
          v9 = v7 + 2LL;
        }
        else if ( v8 == 2 )
        {
          v9 = v7 + 4LL;
        }
        v28 = v9;
      }
      else
      {
        v28 = 0LL;
      }
      NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0;
      v33 = 0;
      v22[0] = 0;
      v21 = 4096;
      if ( g_wil_details_pfnNtQueryWnfStateData
        || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
            (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
      {
        v12 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, _DWORD *, __int16 *, int *))NtDllProcedureAddress)(
                v5,
                0LL,
                0LL,
                v22,
                &v36,
                &v21);
      }
      else
      {
        v12 = -1073741511;
      }
      wil::details::NtStatusToHr((wil::details *)v12, v11);
      if ( v12 )
      {
        v13 = 0;
        v22[0] = 0;
        v21 = 0;
      }
      else
      {
        v13 = v21;
      }
      v14 = v13;
      v15 = 0LL;
      v16 = v31;
      v31 = 0LL;
      if ( v16 )
      {
        MemoryFree(v16);
        v15 = v31;
      }
      LOBYTE(a4) = v27;
      v17 = 0;
      v29 = (__int64)&v36;
      HIBYTE(v32) = 0;
      *(_QWORD *)&v30 = (char *)&v36 + v14;
      *((_QWORD *)&v30 + 1) = &v42;
      if ( v14 < 0xA )
        goto LABEL_28;
      if ( v36 || (unsigned __int16)v37 > LOWORD(v26[0]) )
      {
        v17 = 1;
        HIBYTE(v32) = 1;
      }
      if ( v36 || v37 != v26[0] || v39 != LOBYTE(v26[1]) || v38 != HIWORD(v26[1]) || v40 != (_BYTE)v27 )
      {
LABEL_28:
        v36 = 0;
        *(_QWORD *)&v30 = &v41;
        v37 = v26[0];
        v39 = v26[1];
        v38 = HIWORD(v26[1]);
        v40 = v27;
      }
      if ( v17 )
        break;
      *(_QWORD *)&v22[1] = 0LL;
      v25[0] = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
      v25[1] = &v22[1];
      v25[2] = &v23;
      v25[3] = v26;
      v25[13] = v25;
      v18 = wil::details_abi::RawUsageIndex::Iterate(this, v24, LOWORD(v26[0]), a4);
      if ( wil::details_abi::WriteWnfUsageBuffer(
             v5,
             (const struct __WIL__WNF_STATE_NAME *)v22[0],
             (unsigned int)v26,
             v19) )
      {
        v5 = (wil::details_abi *)((char *)v5 + 8);
        v23 = *(_QWORD *)&v22[1];
      }
      else
      {
        ++v6;
        v18 = 0;
      }
      v20 = v31;
      v31 = 0LL;
      if ( v20 )
        MemoryFree(v20);
      if ( v18 || v5 >= (wil::details_abi *)&v35 || v6 >= 0x32 )
        goto LABEL_41;
    }
    v31 = 0LL;
    if ( v15 )
      MemoryFree(v15);
  }
LABEL_41:
  if ( *((_BYTE *)this + 120) )
  {
    *(_QWORD *)v26 = 0x418A073AA3BC3475LL;
    v27 = 0x418A073AA3BC3C75LL;
    v28 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)v26,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    *(_QWORD *)v26 = 0x418A073AA3BC4C75LL;
    v27 = 0x418A073AA3BC5475LL;
    v28 = 0x418A073AA3BC5C75LL;
    v29 = 0x418A073AA3BC6475LL;
    *(_QWORD *)&v30 = 0x418A073AA3BC6C75LL;
    *((_QWORD *)&v30 + 1) = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)v26,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}
