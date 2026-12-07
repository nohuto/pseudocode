/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callees:
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_s
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // r13
  char v5; // r12
  char v6; // al
  bool v7; // al
  __int64 v8; // rdx
  char *v9; // rbx
  unsigned int i; // r15d
  unsigned __int64 v11; // rdi
  unsigned __int16 *v12; // rcx
  char *v13; // rbx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rbx
  __int64 v17; // rcx
  unsigned __int16 *v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h] BYREF
  __int64 v21; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v22; // [rsp+58h] [rbp-21h]
  char v23; // [rsp+5Ah] [rbp-1Fh]
  int Destination; // [rsp+5Ch] [rbp-1Dh] BYREF
  unsigned __int16 v25; // [rsp+60h] [rbp-19h] BYREF
  __int128 v26; // [rsp+68h] [rbp-11h]
  __int16 v27; // [rsp+78h] [rbp-1h] BYREF
  char v28; // [rsp+7Ah] [rbp+1h]
  unsigned int v29; // [rsp+7Ch] [rbp+3h]
  unsigned __int16 v30; // [rsp+80h] [rbp+7h]
  __int128 v31; // [rsp+88h] [rbp+Fh]
  int v32; // [rsp+E0h] [rbp+67h] BYREF
  void *Source; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v34; // [rsp+F8h] [rbp+7Fh] BYREF

  Source = (void *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_WORD *)(a1 + 6);
  v5 = *(_BYTE *)(a1 + 8);
  v27 = *(_WORD *)(a1 + 2);
  v6 = *(_BYTE *)(a1 + 4);
  v29 = 0;
  v30 = 0;
  Destination = 0;
  v25 = 0;
  v28 = v6;
  v31 = 0LL;
  v22 = v4;
  v23 = v5;
  v26 = 0LL;
LABEL_2:
  v7 = wil::details_abi::UsageIndexProperty::Read(
         (wil::details_abi::UsageIndexProperty *)&v27,
         (unsigned __int8 **)&Source,
         *(unsigned __int8 **)(a1 + 32));
  v8 = 0LL;
  if ( v7 )
  {
    v9 = (char *)Source;
    for ( i = 0; ; ++i )
    {
      if ( i >= v29 )
      {
        goto LABEL_2;
      }
      v11 = *(_QWORD *)(a1 + 32);
      v12 = (unsigned __int16 *)v9;
      if ( v5 == 1 )
      {
        v13 = v9 + 2;
        if ( (unsigned __int64)v13 > v11 )
        {
          goto LABEL_2;
        }
        *(_QWORD *)&v26 = v12;
        if ( v12 )
        {
          v14 = *v12;
        }
        else
        {
          *(_DWORD *)_o__errno(0LL, v8) = 22;
          invalid_parameter_noinfo();
          v14 = 0;
        }
        Destination = v14;
      }
      else
      {
        if ( v5 != 2 )
        {
          goto LABEL_15;
        }
        v13 = v9 + 4;
        if ( (unsigned __int64)v13 > v11 )
        {
          goto LABEL_2;
        }
        *(_QWORD *)&v26 = v12;
        memcpy_s(&Destination, 4uLL, v12, 4uLL);
        v5 = v23;
        v4 = v22;
      }
      v12 = (unsigned __int16 *)v13;
LABEL_15:
      v15 = v4;
      v25 = v4;
      if ( !v4 )
      {
        v16 = v12 + 1;
        if ( (unsigned __int64)(v12 + 1) > v11 )
        {
          goto LABEL_2;
        }
        memcpy_s(&v25, 2uLL, v12, 2uLL);
        v15 = v25;
        v12 = v16;
        v5 = v23;
        v4 = v22;
      }
      v9 = (char *)v12 + v15;
      if ( (unsigned __int64)v9 > v11 )
      {
        goto LABEL_2;
      }
      v32 = Destination;
      *((_QWORD *)&v26 + 1) = v12;
      v19 = v12;
      v17 = *(_QWORD *)(a2 + 112);
      v20 = v30;
      v21 = *((_QWORD *)&v31 + 1);
      Source = v9;
      v34 = v15;
      if ( !v17 )
      {
        __fastfail(7u);
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, unsigned __int16 **, __int64 *, int *))(*(_QWORD *)v17 + 32LL))(
              v17,
              &v21,
              &v20,
              &v19,
              &v34,
              &v32) )
      {
        wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
        return 0;
      }
    }
  }
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return 1;
}
