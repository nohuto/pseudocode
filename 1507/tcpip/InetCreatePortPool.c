/*
 * XREFs of InetCreatePortPool @ 0x1C009BDCC
 * Callers:
 *     TcpStartInetModule @ 0x1C009B8D0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C009BB00 (UdpStartInetModule.c)
 * Callees:
 *     InetAcquirePortReservationEx @ 0x1C00A0244 (InetAcquirePortReservationEx.c)
 *     ValidatePortPoolRw @ 0x1C00B33B4 (ValidatePortPoolRw.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     ValidatePortPoolExRw @ 0x1C018E248 (ValidatePortPoolExRw.c)
 */

__int64 __fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        unsigned int a14,
        int a15)
{
  __int64 v17; // rdi
  __int64 *v18; // rbx
  unsigned int v19; // esi
  PVOID v20; // rax
  __int64 v21; // rbx
  _OWORD *v22; // rax
  unsigned int v23; // ebx
  __int64 v24; // rsi
  __int64 v25; // rdx
  PVOID *v27; // rbx
  int v28; // [rsp+68h] [rbp-69h]
  __int64 v29; // [rsp+78h] [rbp-59h] BYREF
  __int64 v30; // [rsp+80h] [rbp-51h] BYREF
  _OWORD *v31; // [rsp+88h] [rbp-49h] BYREF
  __int64 PoolWithTag; // [rsp+90h] [rbp-41h] BYREF
  __int64 v33; // [rsp+98h] [rbp-39h]
  int v34; // [rsp+A0h] [rbp-31h] BYREF

  v29 = a3;
  v30 = a2;
  v33 = a1;
  v31 = a6;
  PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x2AF8uLL, 0x50506E49u);
  v17 = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_QWORD *)(PoolWithTag + 200) = 0LL;
    *(_DWORD *)(v17 + 208) = a15;
    if ( ExInitializeResourceLite((PERESOURCE)v17) >= 0 )
    {
      SystemPrng(v17 + 2282, 512LL);
      *(_WORD *)(v17 + 2280) = 0;
      KeInitializeSpinLock((PKSPIN_LOCK)(v17 + 2800));
      *(_QWORD *)(v17 + 112) = v30;
      *(_QWORD *)(v17 + 120) = v29;
      *(_QWORD *)(v17 + 136) = a5;
      *(_QWORD *)(v17 + 128) = a4;
      *(_QWORD *)(v17 + 144) = 0LL;
      *(_DWORD *)(v17 + 212) = 0;
      *(_QWORD *)(v17 + 224) = v17 + 2808;
      *(_DWORD *)(v17 + 216) = 0x10000;
      *(_DWORD *)(v17 + 104) = *(_DWORD *)(a1 + 16);
      RtlClearAllBits((PRTL_BITMAP)(v17 + 216));
      RtlSetBit((PRTL_BITMAP)(v17 + 216), 0);
      *(_QWORD *)(v17 + 152) = 1073742016LL;
      v18 = (__int64 *)(v17 + 232);
      v19 = 0;
      v29 = v17 + 232;
      while ( 1 )
      {
        v20 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x41506E49u);
        *v18 = (__int64)v20;
        if ( !v20 )
          break;
        memset(v20, 0, 0x20uLL);
        v21 = *v18;
        KeInitializeSpinLock((PKSPIN_LOCK)v21);
        ++v19;
        *(_DWORD *)(v21 + 8) = 0;
        v18 = (__int64 *)(v29 + 8);
        v29 += 8LL;
        if ( v19 >= 0x100 )
        {
          v22 = v31;
          v23 = 0;
          v24 = v33;
          if ( v31 )
          {
            *v31 = InetPortPoolInformationObject;
            v22[1] = xmmword_1C01C18F0;
            v22[2] = xmmword_1C01C1900;
            v22[3] = *(_OWORD *)&off_1C01C1910;
            v22[4] = xmmword_1C01C1920;
            v22[5] = unk_1C01C1930;
            *((_QWORD *)v22 + 12) = qword_1C01C1940;
            *((_QWORD *)v22 + 3) = v17;
            v25 = *(_QWORD *)(v24 + 8);
            LODWORD(v29) = 0;
            if ( (int)NsiGetAllParameters(0LL, v25, a7) >= 0 )
            {
              if ( (unsigned __int8)ValidatePortPoolRw(&v29) )
                *(_DWORD *)(v17 + 152) = v29;
            }
          }
          if ( a8 )
          {
            *(_OWORD *)a8 = InetPortPoolExInformationObject;
            *(_OWORD *)(a8 + 16) = xmmword_1C01C1880;
            *(_OWORD *)(a8 + 32) = xmmword_1C01C1890;
            *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C01C18A0;
            *(_OWORD *)(a8 + 64) = xmmword_1C01C18B0;
            *(_OWORD *)(a8 + 80) = unk_1C01C18C0;
            *(_QWORD *)(a8 + 96) = qword_1C01C18D0;
            *(_QWORD *)(a8 + 24) = v17;
            if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v24 + 8), a9) >= 0
              && (unsigned __int8)ValidatePortPoolExRw(&v34)
              && (_WORD)v34 != 0xFFFF
              && HIWORD(v34) != 0xFFFF )
            {
              *(_DWORD *)(v17 + 156) = v34;
            }
          }
          if ( a10 )
          {
            *(_OWORD *)a10 = InetPortReservationInformationObject;
            *(_OWORD *)(a10 + 16) = xmmword_1C01C1810;
            *(_OWORD *)(a10 + 32) = xmmword_1C01C1820;
            *(_OWORD *)(a10 + 48) = *(_OWORD *)&off_1C01C1830;
            *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C01C1840;
            *(_OWORD *)(a10 + 80) = unk_1C01C1850;
            *(_QWORD *)(a10 + 96) = qword_1C01C1860;
            *(_QWORD *)(a10 + 24) = v17;
          }
          if ( a11 )
          {
            *(_OWORD *)a11 = InetPortReservationGrantingInformationObject;
            *(_OWORD *)(a11 + 16) = xmmword_1C01C17A0;
            *(_OWORD *)(a11 + 32) = xmmword_1C01C17B0;
            *(_OWORD *)(a11 + 48) = *(_OWORD *)&off_1C01C17C0;
            *(_OWORD *)(a11 + 64) = xmmword_1C01C17D0;
            *(_OWORD *)(a11 + 80) = unk_1C01C17E0;
            *(_QWORD *)(a11 + 96) = qword_1C01C17F0;
            *(_QWORD *)(a11 + 24) = v17;
            if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v24 + 8), a12, &v30, 4, 0LL, 0, 0LL, 0, 0LL, 0, &v29, 0) >= 0 )
            {
              if ( (_DWORD)v29 )
              {
                do
                {
                  InetAcquirePortReservationEx((PERESOURCE)v17, 0LL, (__int64)&PoolWithTag, 2);
                  ++v23;
                }
                while ( v23 < (unsigned int)v29 );
                v24 = v33;
              }
              NsiFreeTable(v30, 0LL, 0LL, 0LL);
              v23 = 0;
            }
          }
          if ( a13 )
          {
            *(_OWORD *)a13 = InetPortExclusionGrantingInformationObject;
            LOBYTE(v28) = 0;
            *(_OWORD *)(a13 + 16) = xmmword_1C01C1730;
            *(_OWORD *)(a13 + 32) = xmmword_1C01C1740;
            *(_OWORD *)(a13 + 48) = unk_1C01C1750;
            *(_OWORD *)(a13 + 64) = *(_OWORD *)&off_1C01C1760;
            *(_OWORD *)(a13 + 80) = xmmword_1C01C1770;
            *(_QWORD *)(a13 + 96) = qword_1C01C1780;
            *(_QWORD *)(a13 + 24) = v17;
            if ( (int)NsiAllocateAndGetTable(
                        0LL,
                        *(_QWORD *)(v24 + 8),
                        a14,
                        &v30,
                        4,
                        &v31,
                        2,
                        0LL,
                        0,
                        0LL,
                        0,
                        &v29,
                        v28) >= 0 )
            {
              if ( (_DWORD)v29 )
              {
                do
                {
                  InetAcquirePortReservationEx((PERESOURCE)v17, 0LL, (__int64)&PoolWithTag, 18);
                  ++v23;
                }
                while ( v23 < (unsigned int)v29 );
              }
              NsiFreeTable(v30, v31, 0LL, 0LL);
            }
          }
          return v17;
        }
      }
      if ( v19 )
      {
        v27 = (PVOID *)(v17 + 8 * (v19 + 29LL));
        do
        {
          ExFreePoolWithTag(*--v27, 0);
          --v19;
        }
        while ( v19 );
        v17 = PoolWithTag;
      }
      ExDeleteResourceLite((PERESOURCE)v17);
    }
    ExFreePoolWithTag((PVOID)v17, 0);
  }
  return 0LL;
}
