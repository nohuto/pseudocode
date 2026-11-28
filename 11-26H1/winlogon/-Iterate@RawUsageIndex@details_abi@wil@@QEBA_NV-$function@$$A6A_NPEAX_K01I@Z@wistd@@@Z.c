/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1400319F0
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140025ECC (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x14002627C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x140006ED0 (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140031C00 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     memcpy_s @ 0x14004D92C (memcpy_s.c)
 *     _invalid_parameter_noinfo @ 0x1400568D2 (_invalid_parameter_noinfo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // r13
  char v5; // r12
  char v6; // al
  bool v7; // al
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  char *v11; // rbx
  unsigned int i; // r15d
  unsigned __int64 v13; // rdi
  unsigned __int16 *v14; // rcx
  char *v15; // rbx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rbx
  __int64 v19; // rcx
  unsigned __int16 *v21; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h] BYREF
  __int64 v23; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v24; // [rsp+58h] [rbp-21h]
  char v25; // [rsp+5Ah] [rbp-1Fh]
  int Destination; // [rsp+5Ch] [rbp-1Dh] BYREF
  unsigned __int16 v27; // [rsp+60h] [rbp-19h] BYREF
  __int128 v28; // [rsp+68h] [rbp-11h]
  __int16 v29; // [rsp+78h] [rbp-1h] BYREF
  char v30; // [rsp+7Ah] [rbp+1h]
  unsigned int v31; // [rsp+7Ch] [rbp+3h]
  unsigned __int16 v32; // [rsp+80h] [rbp+7h]
  __int128 v33; // [rsp+88h] [rbp+Fh]
  int v34; // [rsp+E0h] [rbp+67h] BYREF
  void *Source; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v36; // [rsp+F8h] [rbp+7Fh] BYREF

  Source = (void *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_WORD *)(a1 + 6);
  v5 = *(_BYTE *)(a1 + 8);
  v29 = *(_WORD *)(a1 + 2);
  v6 = *(_BYTE *)(a1 + 4);
  v31 = 0;
  v32 = 0;
  Destination = 0;
  v27 = 0;
  v30 = v6;
  v33 = 0LL;
  v24 = v4;
  v25 = v5;
  v28 = 0LL;
LABEL_2:
  v7 = wil::details_abi::UsageIndexProperty::Read(
         (wil::details_abi::UsageIndexProperty *)&v29,
         (unsigned __int8 **)&Source,
         *(unsigned __int8 **)(a1 + 32));
  v10 = 0LL;
  if ( v7 )
  {
    v11 = (char *)Source;
    for ( i = 0; ; ++i )
    {
      if ( i >= v31 )
        goto LABEL_2;
      v13 = *(_QWORD *)(a1 + 32);
      v14 = (unsigned __int16 *)v11;
      if ( v5 == 1 )
      {
        v15 = v11 + 2;
        if ( (unsigned __int64)v15 > v13 )
          goto LABEL_2;
        *(_QWORD *)&v28 = v14;
        if ( v14 )
        {
          v16 = *v14;
        }
        else
        {
          *(_DWORD *)_o__errno(0LL, v10, v8, v9) = 22;
          invalid_parameter_noinfo();
          v16 = 0;
        }
        Destination = v16;
      }
      else
      {
        if ( v5 != 2 )
          goto LABEL_15;
        v15 = v11 + 4;
        if ( (unsigned __int64)v15 > v13 )
          goto LABEL_2;
        *(_QWORD *)&v28 = v14;
        memcpy_s(&Destination, 4uLL, v14, 4uLL);
        v5 = v25;
        v4 = v24;
      }
      v14 = (unsigned __int16 *)v15;
LABEL_15:
      v17 = v4;
      v27 = v4;
      if ( !v4 )
      {
        v18 = v14 + 1;
        if ( (unsigned __int64)(v14 + 1) > v13 )
          goto LABEL_2;
        memcpy_s(&v27, 2uLL, v14, 2uLL);
        v17 = v27;
        v14 = v18;
        v5 = v25;
        v4 = v24;
      }
      v11 = (char *)v14 + v17;
      if ( (unsigned __int64)v11 > v13 )
        goto LABEL_2;
      v34 = Destination;
      *((_QWORD *)&v28 + 1) = v14;
      v21 = v14;
      v19 = *(_QWORD *)(a2 + 112);
      v22 = v32;
      v23 = *((_QWORD *)&v33 + 1);
      Source = v11;
      v36 = v17;
      if ( !v19 )
        __fastfail(7u);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, unsigned __int16 **, __int64 *, int *))(*(_QWORD *)v19 + 32LL))(
              v19,
              &v23,
              &v22,
              &v21,
              &v36,
              &v34) )
      {
        wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
        return 0;
      }
    }
  }
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return 1;
}
