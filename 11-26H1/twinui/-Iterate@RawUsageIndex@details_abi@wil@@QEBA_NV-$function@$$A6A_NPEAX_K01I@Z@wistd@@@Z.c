/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800628FC
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180062580 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001C80C (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180062B08 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     memcpy_s_0 @ 0x1801140E8 (memcpy_s_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v4; // r13
  unsigned int v5; // r12d
  char *v6; // rdi
  unsigned __int64 v7; // r14
  char *v8; // rbx
  unsigned __int16 v9; // di
  unsigned __int16 v10; // ax
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-49h] BYREF
  char *v14; // [rsp+48h] [rbp-41h] BYREF
  __int64 v15; // [rsp+50h] [rbp-39h] BYREF
  __int64 v16; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int16 v17; // [rsp+60h] [rbp-29h]
  char v18; // [rsp+62h] [rbp-27h]
  int v19; // [rsp+64h] [rbp-25h] BYREF
  unsigned __int16 v20; // [rsp+68h] [rbp-21h] BYREF
  __int128 v21; // [rsp+70h] [rbp-19h]
  __int16 v22; // [rsp+80h] [rbp-9h] BYREF
  char v23; // [rsp+82h] [rbp-7h]
  unsigned int v24; // [rsp+84h] [rbp-5h]
  unsigned __int16 v25; // [rsp+88h] [rbp-1h]
  __int128 v26; // [rsp+90h] [rbp+7h]
  unsigned __int16 v27; // [rsp+F0h] [rbp+67h]
  int Destination; // [rsp+100h] [rbp+77h] BYREF
  void *Source; // [rsp+108h] [rbp+7Fh] BYREF

  Source = (void *)(*(_QWORD *)(a1 + 24) + 10LL);
  v22 = *(_WORD *)(a1 + 2);
  v23 = *(_BYTE *)(a1 + 4);
  v24 = 0;
  v25 = 0;
  v26 = 0LL;
  v27 = *(_WORD *)(a1 + 6);
  v17 = v27;
  v4 = *(_BYTE *)(a1 + 8);
  v18 = v4;
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
LABEL_2:
  while ( 2 )
  {
    if ( wil::details_abi::UsageIndexProperty::Read(
           (wil::details_abi::UsageIndexProperty *)&v22,
           (unsigned __int8 **)&Source,
           *(unsigned __int8 **)(a1 + 32)) )
    {
      v5 = 0;
      v6 = (char *)Source;
      while ( 1 )
      {
        if ( v5 >= v24 )
          goto LABEL_2;
        v7 = *(_QWORD *)(a1 + 32);
        v8 = v6;
        if ( v4 == 1 )
          break;
        if ( v4 != 2 )
          goto LABEL_8;
        v8 = v6 + 4;
        if ( (unsigned __int64)(v6 + 4) > v7 )
          goto LABEL_2;
        *(_QWORD *)&v21 = v6;
        memcpy_s_0(&v19, 4uLL, v6, 4uLL);
        v4 = v18;
        v9 = v17;
        v27 = v17;
LABEL_9:
        v10 = v9;
        v20 = v9;
        if ( !v9 )
        {
          if ( (unsigned __int64)(v8 + 2) > v7 )
            goto LABEL_2;
          memcpy_s_0(&v20, 2uLL, v8, 2uLL);
          v8 += 2;
          v10 = v20;
          v4 = v18;
          v27 = v17;
        }
        v6 = &v8[v10];
        if ( (unsigned __int64)v6 > v7 )
          goto LABEL_2;
        *((_QWORD *)&v21 + 1) = v8;
        Source = &v8[v10];
        Destination = v19;
        v13 = v10;
        v14 = v8;
        v15 = v25;
        v16 = *((_QWORD *)&v26 + 1);
        v11 = *(_QWORD *)(a2 + 112);
        if ( !v11 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, char **, __int64 *, int *))(*(_QWORD *)v11 + 32LL))(
                v11,
                &v16,
                &v15,
                &v14,
                &v13,
                &Destination) )
        {
          wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
          return 0;
        }
        ++v5;
      }
      v8 = v6 + 2;
      if ( (unsigned __int64)(v6 + 2) > v7 )
        continue;
      *(_QWORD *)&v21 = v6;
      LOWORD(Destination) = 0;
      memcpy_s_0(&Destination, 2uLL, v6, 2uLL);
      v19 = (unsigned __int16)Destination;
LABEL_8:
      v9 = v27;
      goto LABEL_9;
    }
    break;
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
  return 1;
}
