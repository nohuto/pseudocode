/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1801019D0
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18010052C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x18009F6BC (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180101B30 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int8 *v8; // [rsp+40h] [rbp-39h] BYREF
  __int16 v9; // [rsp+48h] [rbp-31h] BYREF
  char v10; // [rsp+4Ah] [rbp-2Fh]
  int v11; // [rsp+4Ch] [rbp-2Dh]
  unsigned __int16 v12; // [rsp+50h] [rbp-29h]
  __int128 v13; // [rsp+58h] [rbp-21h]
  __int16 v14; // [rsp+68h] [rbp-11h] BYREF
  char v15; // [rsp+6Ah] [rbp-Fh]
  unsigned int v16; // [rsp+6Ch] [rbp-Dh]
  unsigned __int16 v17; // [rsp+70h] [rbp-9h]
  __int128 v18; // [rsp+78h] [rbp-1h]
  __int64 v19; // [rsp+88h] [rbp+Fh]
  __int64 v20; // [rsp+90h] [rbp+17h] BYREF
  __int64 v21; // [rsp+98h] [rbp+1Fh] BYREF
  int v22; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+2Fh] BYREF
  __int64 v24; // [rsp+B0h] [rbp+37h] BYREF

  v19 = a2;
  v8 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v14 = *(_WORD *)(a1 + 2);
  v15 = *(_BYTE *)(a1 + 4);
  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  v9 = *(_WORD *)(a1 + 6);
  v10 = *(_BYTE *)(a1 + 8);
  v11 = 0;
  v12 = 0;
  v13 = 0LL;
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v14,
            &v8,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v5 = 0;
    v6 = *((_QWORD *)&v18 + 1);
    while ( v5 < v16
         && wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v9,
              &v8,
              *(unsigned __int8 **)(a1 + 32)) )
    {
      v22 = v11;
      v23 = v12;
      v20 = *((_QWORD *)&v13 + 1);
      v24 = v17;
      v21 = v6;
      v7 = *(_QWORD *)(a2 + 112);
      if ( !v7 )
        __fastfail(7u);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v7 + 32LL))(
              v7,
              &v21,
              &v24,
              &v20,
              &v23,
              &v22) )
      {
        wistd::function<bool (void)>::~function<bool (void)>(a2);
        return 0;
      }
      ++v5;
    }
  }
  wistd::function<bool (void)>::~function<bool (void)>(a2);
  return 1;
}
