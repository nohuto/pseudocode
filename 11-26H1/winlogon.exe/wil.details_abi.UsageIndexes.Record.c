/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callers:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned __int64 v13; // rdi
  void *v14; // rcx
  void *v15; // rax
  char v16; // dl
  char v17; // di
  struct wil::details_abi::RawUsageIndex *v18; // r9
  void *v19; // rcx
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v21[3]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[8]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v24[14]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v25[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-28h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  __int128 v29; // [rsp+F0h] [rbp-10h]
  void *v30; // [rsp+100h] [rbp+0h]
  __int16 v31; // [rsp+108h] [rbp+8h]
  char v32; // [rsp+10Ah] [rbp+Ah]
  _QWORD v33[3]; // [rsp+110h] [rbp+10h] BYREF
  char v34; // [rsp+128h] [rbp+28h] BYREF
  __int16 v35; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v36; // [rsp+132h] [rbp+32h]
  __int16 v37; // [rsp+136h] [rbp+36h]
  char v38; // [rsp+138h] [rbp+38h]
  char v39; // [rsp+139h] [rbp+39h]
  char v40; // [rsp+13Ah] [rbp+3Ah] BYREF
  __int64 v41; // [rsp+1130h] [rbp+1030h] BYREF

  if ( *((_BYTE *)this + 56) )
  {
    v22 = 0LL;
    v33[0] = 0x418A073AA3BC1C75LL;
    v5 = (wil::details_abi *)v33;
    v6 = 0LL;
    v33[1] = 0x418A073AA3BC2475LL;
    v33[2] = 0x418A073AA3BC2C75LL;
    while ( 1 )
    {
      v7 = *((unsigned __int16 *)this + 3);
      v8 = *((_BYTE *)this + 8);
      v25[0] = *(_DWORD *)this;
      LOBYTE(v25[1]) = *((_BYTE *)this + 4);
      HIWORD(v25[1]) = v7;
      LOBYTE(v26) = v8;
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
        v27 = v9;
      }
      else
      {
        v27 = 0LL;
      }
      NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0;
      v32 = 0;
      v21[0] = 0;
      v20 = 4096;
      if ( g_wil_details_pfnNtQueryWnfStateData
        || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
            (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
      {
        v11 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, _DWORD *, __int16 *, int *))NtDllProcedureAddress)(
                v5,
                0LL,
                0LL,
                v21,
                &v35,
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
        v21[0] = 0;
        v20 = 0;
      }
      else
      {
        v12 = v20;
      }
      v13 = v12;
      v14 = 0LL;
      v15 = v30;
      v30 = 0LL;
      if ( v15 )
      {
        MemoryFree(v15);
        v14 = v30;
      }
      LOBYTE(a4) = v26;
      v16 = 0;
      v28 = (__int64)&v35;
      HIBYTE(v31) = 0;
      *(_QWORD *)&v29 = (char *)&v35 + v13;
      *((_QWORD *)&v29 + 1) = &v41;
      if ( v13 < 0xA )
      {
        goto LABEL_28;
      }
      if ( v35 || (unsigned __int16)v36 > LOWORD(v25[0]) )
      {
        v16 = 1;
        HIBYTE(v31) = 1;
      }
      if ( v35 || v36 != v25[0] || v38 != LOBYTE(v25[1]) || v37 != HIWORD(v25[1]) || v39 != (_BYTE)v26 )
      {
LABEL_28:
        v35 = 0;
        *(_QWORD *)&v29 = &v40;
        v36 = v25[0];
        v38 = v25[1];
        v37 = HIWORD(v25[1]);
        v39 = v26;
      }
      if ( v16 )
      {
        break;
      }
      *(_QWORD *)&v21[1] = 0LL;
      v24[0] = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
      v24[1] = &v21[1];
      v24[2] = &v22;
      v24[3] = v25;
      v24[13] = v24;
      v17 = wil::details_abi::RawUsageIndex::Iterate((__int64)this, (__int64)v23);
      if ( wil::details_abi::WriteWnfUsageBuffer(v5, (const struct __WIL__WNF_STATE_NAME *)v21[0], (__int64)v25, v18) )
      {
        v5 = (wil::details_abi *)((char *)v5 + 8);
        v22 = *(_QWORD *)&v21[1];
      }
      else
      {
        ++v6;
        v17 = 0;
      }
      v19 = v30;
      v30 = 0LL;
      if ( v19 )
      {
        MemoryFree(v19);
      }
      if ( v17 || v5 >= (wil::details_abi *)&v34 || v6 >= 0x32 )
      {
        goto LABEL_41;
      }
    }
    v30 = 0LL;
    if ( v14 )
    {
      MemoryFree(v14);
    }
  }
LABEL_41:
  if ( *((_BYTE *)this + 120) )
  {
    *(_QWORD *)v25 = 0x418A073AA3BC3475LL;
    v26 = 0x418A073AA3BC3C75LL;
    v27 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)v25,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (__int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    *(_QWORD *)v25 = 0x418A073AA3BC4C75LL;
    v26 = 0x418A073AA3BC5475LL;
    v27 = 0x418A073AA3BC5C75LL;
    v28 = 0x418A073AA3BC6475LL;
    *(_QWORD *)&v29 = 0x418A073AA3BC6C75LL;
    *((_QWORD *)&v29 + 1) = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)v25,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (__int64)this + 128,
      a4);
  }
}
