/*
 * XREFs of IppIndicateArpPacketsToIpsServiceChain @ 0x14008CA40
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x140023520 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14008B520 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppIndicateArpPacketsToIpsServiceChain(
        __int64 a1,
        char a2,
        __int64 a3,
        const UCHAR *a4,
        _DWORD *a5,
        char a6,
        _QWORD *a7)
{
  _QWORD *v8; // r12
  KIRQL v11; // si
  KIRQL v12; // r14
  int v13; // ebx
  int v14; // r13d
  _BYTE *v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int16 v17; // r8
  unsigned __int16 v18; // dx
  unsigned int *v19; // r15
  unsigned int *v20; // rbx
  __int64 v21; // rsi
  unsigned int **v22; // r15
  _BYTE *v23; // rax
  _QWORD *v24; // rcx
  KIRQL v25; // [rsp+60h] [rbp-A0h]
  KIRQL CurrentIrql; // [rsp+61h] [rbp-9Fh]
  __int128 v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  unsigned int **v31; // [rsp+98h] [rbp-68h]
  unsigned int *v32; // [rsp+A0h] [rbp-60h]
  _QWORD *v33; // [rsp+A8h] [rbp-58h]
  _BYTE v34[968]; // [rsp+B0h] [rbp-50h] BYREF

  v8 = a7;
  v30 = a1;
  LOBYTE(v29) = 0;
  v33 = a7;
  v28 = 0LL;
  memset(v34, 0, 0x3C4uLL);
  CurrentIrql = KeGetCurrentIrql();
  v11 = CurrentIrql;
  v25 = CurrentIrql;
  v12 = CurrentIrql;
  if ( a2 )
  {
    if ( *(_DWORD *)a4 )
    {
      v13 = 17;
      v14 = 1;
    }
    else
    {
      v13 = 25;
      v14 = 9;
    }
  }
  else if ( a6 )
  {
    v13 = 18;
    v14 = 2;
  }
  else
  {
    v13 = 20;
    v14 = 4;
  }
  if ( a4 && a5 && Ipv4AddressType(a4) == NlatUnicast && *(_DWORD *)a4 == *a5 )
    v14 = v13;
  if ( CurrentIrql < 2u )
  {
    v12 = KfRaiseIrql(2u);
    v25 = v12;
  }
  v15 = &v34[48];
  v16 = *a7;
  v17 = 0;
  v31 = *(unsigned int ***)(a1 + 8);
  v18 = -1;
  v19 = v31[12];
  v32 = v19;
  v20 = *(unsigned int **)v19;
  *(_QWORD *)&v34[8] = v30;
  *(_QWORD *)&v34[96] = 0x800000000LL;
  *(_DWORD *)v34 = 1918062665;
  *(_QWORD *)&v34[16] = 0LL;
  *(_QWORD *)&v34[24] = &v34[48];
  *(_DWORD *)&v34[32] = 0xFFFF;
  *(_DWORD *)&v34[36] = 0x100000;
  v34[40] = 4;
  *(_DWORD *)&v34[44] = v14;
  *(_QWORD *)&v34[952] = a4;
  *(_QWORD *)&v34[48] = 0LL;
  *(_QWORD *)&v34[944] = a3;
  *(_QWORD *)&v34[960] = a5;
  *(_QWORD *)&v34[56] = v16;
  *(_OWORD *)&v34[64] = v16;
  *(_OWORD *)&v34[80] = 0LL;
  if ( v20 != v19 )
  {
    do
    {
      v21 = *((_QWORD *)v20 + 2);
      if ( *(_QWORD *)(*(_QWORD *)(v21 + 80) + 24LL) )
      {
        v22 = v31;
        while ( 1 )
        {
          *(_WORD *)&v34[32] = ++v18;
          if ( v18 > v17 )
            break;
          v23 = &v15[56 * v18];
          v24 = v23 + 8;
          if ( *((_QWORD *)v23 + 1) && (v23[52] & 4) == 0 && !*((_DWORD *)v23 + 12) )
          {
            v28 = *(_OWORD *)v23;
            v29 = *((_QWORD *)v23 + 2);
            *v24 = 0LL;
            *((_QWORD *)v23 + 2) = v24;
            if ( *((_QWORD *)&v28 + 1) )
              (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, const UCHAR *, _DWORD *, int))(*(_QWORD *)(v21 + 80) + 24LL))(
                *(_QWORD *)(v21 + 88),
                v34,
                **v22,
                *((unsigned int *)v22 + 2),
                *((_QWORD *)v20 + 3),
                &v28,
                a3,
                a4,
                a5,
                v14);
            v17 = *(_WORD *)&v34[34];
            v18 = *(_WORD *)&v34[32];
            v15 = *(_BYTE **)&v34[24];
          }
        }
        v17 = *(_WORD *)&v34[36];
        v18 = -1;
        v19 = v32;
        *(_WORD *)&v34[32] = -1;
        *(_WORD *)&v34[34] = *(_WORD *)&v34[36];
      }
      v20 = *(unsigned int **)v20;
    }
    while ( v20 != v19 );
    v11 = CurrentIrql;
    v12 = v25;
    v8 = v33;
  }
  IppCompleteIpsReceiveContext((__int64)v34, v8);
  if ( v11 < 2u )
    KeLowerIrql(v12);
}
