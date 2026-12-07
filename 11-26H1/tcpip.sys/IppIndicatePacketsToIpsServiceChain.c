/*
 * XREFs of IppIndicatePacketsToIpsServiceChain
 * Callers:
 *     IppInjectIpsPackets
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppCompleteIpsReceiveContext
 *     IppFindIpsClientInServiceChain
 *     IppGroupFragmentsForIpsnpi
 *     memset
 */

void __fastcall IppIndicatePacketsToIpsServiceChain(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3,
        _OWORD *a4,
        char a5,
        int a6)
{
  __int64 *v7; // r13
  __int64 v10; // rax
  _QWORD *v11; // r12
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  _DWORD *v14; // r13
  __int64 v15; // r15
  int v16; // r12d
  unsigned __int16 v17; // r8
  unsigned __int16 v18; // ax
  _QWORD *v19; // r12
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rsi
  __int64 v23; // r13
  __int64 v24; // r12
  _QWORD *v25; // rax
  _QWORD *v26; // r14
  __int64 v27; // rdx
  __int128 v28; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v29; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  int v32[2]; // [rsp+78h] [rbp-88h]
  _QWORD *v33; // [rsp+80h] [rbp-80h]
  __int64 *v34; // [rsp+88h] [rbp-78h]
  _OWORD v35[61]; // [rsp+90h] [rbp-70h] BYREF

  v34 = a2;
  v31 = a1;
  v7 = a2;
  LOBYTE(v29) = 0;
  v28 = 0LL;
  memset(v35, 0, 0x3C4uLL);
  v30 = *(_QWORD **)(a1 + 8);
  v10 = *v30;
  v11 = (_QWORD *)v30[12];
  v33 = v11;
  v12 = (_QWORD *)*v11;
  *(_QWORD *)v32 = *(_QWORD *)(v10 + 40);
  if ( a4 )
  {
    v27 = *((_QWORD *)a4 + 2);
    if ( v27 )
    {
      v12 = (_QWORD *)*IppFindIpsClientInServiceChain(v11, v27);
    }
  }
  else
  {
    v13 = *v7;
    *((_QWORD *)&v35[1] + 1) = &v35[3];
    a4 = v35;
    *(_QWORD *)&v35[3] = 0LL;
    HIDWORD(v35[2]) = a6;
    *(_QWORD *)&v35[6] = 0x800000000LL;
    LODWORD(v35[0]) = 1918062665;
    *((_QWORD *)&v35[0] + 1) = a1;
    *(_QWORD *)&v35[1] = 0LL;
    *(_QWORD *)&v35[2] = 0x1000000000FFFFLL;
    BYTE8(v35[2]) = 0;
    v35[5] = 0LL;
    *((_QWORD *)&v35[3] + 1) = v13;
    v35[4] = a3;
  }
  if ( v12 != v11 )
  {
    v14 = v30;
    do
    {
      v15 = v12[2];
      v16 = a6;
LABEL_6:
      v17 = *((_WORD *)a4 + 17);
      while ( 1 )
      {
        v18 = *((_WORD *)a4 + 16) + 1;
        *((_WORD *)a4 + 16) = v18;
        if ( v18 > v17 )
        {
          break;
        }
        v20 = *((_QWORD *)a4 + 3) + 56LL * v18;
        v21 = (_QWORD *)(v20 + 8);
        if ( *(_QWORD *)(v20 + 8) && (*(_BYTE *)(v20 + 52) & 4) == 0 && !*(_DWORD *)(v20 + 48) )
        {
          v28 = *(_OWORD *)v20;
          v29 = *(_QWORD **)(v20 + 16);
          *v21 = 0LL;
          *(_QWORD *)(v20 + 16) = v21;
          if ( !a5 && *(_BYTE *)(v15 + 62) && (*((_BYTE *)a4 + 40) & 2) == 0 )
          {
            v22 = (_QWORD *)*((_QWORD *)&v28 + 1);
            v23 = v31;
            v24 = *(_QWORD *)v32;
            v29 = (_QWORD *)&v28 + 1;
            *((_QWORD *)&v28 + 1) = 0LL;
            do
            {
              v25 = v22;
              v26 = v22;
              v22 = (_QWORD *)*v22;
              *v25 = 0LL;
              if ( !IppGroupFragmentsForIpsnpi(v24, v23, (__int64)v26, &v29) )
              {
                *v29 = v26;
                v29 = v26;
              }
            }
            while ( v22 );
            v14 = v30;
            v16 = a6;
          }
          if ( *((_QWORD *)&v28 + 1) )
          {
            (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v15 + 80) + 16LL))(
              *(_QWORD *)(v15 + 88),
              a4,
              **(unsigned int **)v14,
              *(unsigned int *)(*(_QWORD *)v14 + 20LL),
              v14[2],
              v12[3],
              &v28,
              v16);
          }
          goto LABEL_6;
        }
      }
      v19 = v33;
      *((_WORD *)a4 + 17) = *((_WORD *)a4 + 18);
      *((_WORD *)a4 + 16) = -1;
      if ( *(_BYTE *)(v15 + 62) )
      {
        *((_BYTE *)a4 + 40) |= 2u;
      }
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != v19 );
    v7 = v34;
  }
  IppCompleteIpsReceiveContext((__int64)a4, v7);
}
