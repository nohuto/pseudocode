/*
 * XREFs of IppIndicatePacketsToIpsServiceChain @ 0x140060060
 * Callers:
 *     IppInjectIpsPackets @ 0x1400F2008 (IppInjectIpsPackets.c)
 * Callees:
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 *     IppGroupFragmentsForIpsnpi @ 0x14010EC8C (IppGroupFragmentsForIpsnpi.c)
 *     IppFindIpsClientInServiceChain @ 0x14011A24C (IppFindIpsClientInServiceChain.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  int v23; // r12d
  _QWORD *v24; // rax
  _QWORD *v25; // r14
  __int128 v26; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v27; // [rsp+60h] [rbp-A0h]
  _QWORD *v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  int v30[2]; // [rsp+78h] [rbp-88h]
  _QWORD *v31; // [rsp+80h] [rbp-80h]
  __int64 *v32; // [rsp+88h] [rbp-78h]
  _OWORD v33[61]; // [rsp+90h] [rbp-70h] BYREF

  v32 = a2;
  v29 = a1;
  v7 = a2;
  LOBYTE(v27) = 0;
  v26 = 0LL;
  memset(v33, 0, 0x3C4uLL);
  v28 = *(_QWORD **)(a1 + 8);
  v10 = *v28;
  v11 = (_QWORD *)v28[12];
  v31 = v11;
  v12 = (_QWORD *)*v11;
  *(_QWORD *)v30 = *(_QWORD *)(v10 + 40);
  if ( a4 )
  {
    if ( *((_QWORD *)a4 + 2) )
      v12 = *(_QWORD **)IppFindIpsClientInServiceChain(v11);
  }
  else
  {
    v13 = *v7;
    *((_QWORD *)&v33[1] + 1) = &v33[3];
    a4 = v33;
    *(_QWORD *)&v33[3] = 0LL;
    HIDWORD(v33[2]) = a6;
    *(_QWORD *)&v33[6] = 0x800000000LL;
    LODWORD(v33[0]) = 1918062665;
    *((_QWORD *)&v33[0] + 1) = a1;
    *(_QWORD *)&v33[1] = 0LL;
    *(_QWORD *)&v33[2] = 0x1000000000FFFFLL;
    BYTE8(v33[2]) = 0;
    v33[5] = 0LL;
    *((_QWORD *)&v33[3] + 1) = v13;
    v33[4] = a3;
  }
  if ( v12 != v11 )
  {
    v14 = v28;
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
          break;
        v20 = *((_QWORD *)a4 + 3) + 56LL * v18;
        v21 = (_QWORD *)(v20 + 8);
        if ( *(_QWORD *)(v20 + 8) && (*(_BYTE *)(v20 + 52) & 4) == 0 && !*(_DWORD *)(v20 + 48) )
        {
          v26 = *(_OWORD *)v20;
          v27 = *(_QWORD **)(v20 + 16);
          *v21 = 0LL;
          *(_QWORD *)(v20 + 16) = v21;
          if ( !a5 && *(_BYTE *)(v15 + 62) && (*((_BYTE *)a4 + 40) & 2) == 0 )
          {
            v22 = (_QWORD *)*((_QWORD *)&v26 + 1);
            v23 = v30[0];
            v27 = (_QWORD *)&v26 + 1;
            *((_QWORD *)&v26 + 1) = 0LL;
            do
            {
              v24 = v22;
              v25 = v22;
              v22 = (_QWORD *)*v22;
              *v24 = 0LL;
              if ( !(unsigned __int8)IppGroupFragmentsForIpsnpi(v23) )
              {
                *v27 = v25;
                v27 = v25;
              }
            }
            while ( v22 );
            v14 = v28;
            v16 = a6;
          }
          if ( *((_QWORD *)&v26 + 1) )
            (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v15 + 80) + 16LL))(
              *(_QWORD *)(v15 + 88),
              a4,
              **(unsigned int **)v14,
              *(unsigned int *)(*(_QWORD *)v14 + 20LL),
              v14[2],
              v12[3],
              &v26,
              v16);
          goto LABEL_6;
        }
      }
      v19 = v31;
      *((_WORD *)a4 + 17) = *((_WORD *)a4 + 18);
      *((_WORD *)a4 + 16) = -1;
      if ( *(_BYTE *)(v15 + 62) )
        *((_BYTE *)a4 + 40) |= 2u;
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != v19 );
    v7 = v32;
  }
  IppCompleteIpsReceiveContext((__int64)a4, v7);
}
