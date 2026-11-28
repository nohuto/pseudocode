/*
 * XREFs of IppProtocolRouteRundown @ 0x14012F2FC
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppGetNextCompartment @ 0x140089E20 (IppGetNextCompartment.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer @ 0x14018C720 (McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

_QWORD *__fastcall IppProtocolRouteRundown(__int64 a1)
{
  int v2; // r13d
  __int64 v3; // rdx
  _QWORD *result; // rax
  void *v5; // r14
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rsi
  int v10; // r14d
  __int64 v11; // rdi
  __int64 Data; // rax
  __int64 v13; // rcx
  __int16 v14; // r12
  int RouteKeyUnderLock; // eax
  char v16; // r15
  __int128 *v17; // rdi
  __int128 *v18; // r8
  int v19; // [rsp+28h] [rbp-E8h]
  KIRQL v20[4]; // [rsp+90h] [rbp-80h] BYREF
  int v21; // [rsp+94h] [rbp-7Ch] BYREF
  int v22; // [rsp+98h] [rbp-78h]
  int v23; // [rsp+9Ch] [rbp-74h]
  unsigned int v24; // [rsp+A0h] [rbp-70h] BYREF
  int v25; // [rsp+A4h] [rbp-6Ch]
  __int64 v26; // [rsp+A8h] [rbp-68h] BYREF
  _QWORD *v27; // [rsp+B0h] [rbp-60h]
  unsigned __int64 v28; // [rsp+B8h] [rbp-58h]
  __int64 v29; // [rsp+C0h] [rbp-50h]
  __int64 v30; // [rsp+C8h] [rbp-48h]
  __int128 v31; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-30h]
  _BYTE v33[80]; // [rsp+F0h] [rbp-20h] BYREF
  _BYTE v34[128]; // [rsp+140h] [rbp+30h] BYREF
  _BYTE v35[128]; // [rsp+1C0h] [rbp+B0h] BYREF

  v30 = a1;
  memset(v35, 0, sizeof(v35));
  memset(v34, 0, sizeof(v34));
  v2 = 0;
  v20[0] = 0;
  v24 = 0;
  v31 = 0LL;
  v21 = 0;
  v26 = 0LL;
  v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v32 = 0LL;
  v28 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
  result = IppGetNextCompartment(a1, 0, 0LL);
  v27 = result;
  v5 = result;
  while ( result )
  {
    v6 = *(_DWORD *)v5;
    v23 = *(_DWORD *)v5;
    v21 = 1;
    v32 = 0LL;
    v31 = 0LL;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)v5 + 32, &v24, v20);
    do
    {
      LOWORD(v19) = 0;
      v7 = PtEnumOverTable(*((_QWORD *)v5 + 72), 0LL, 0LL, &v31, 0LL, v19, &v21, &v26);
      v25 = v7;
      if ( !v21 )
        break;
      v9 = v26;
      if ( !v26 )
        continue;
      v10 = v28;
      do
      {
        v11 = *(_QWORD *)(v9 + 8) - 8LL;
        Data = PtGetData(v9, v8);
        v13 = 0LL;
        if ( Data != v11 )
          v13 = v11;
        v29 = v13;
        memset(v33, 0, 0x48uLL);
        v14 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v9 + 56) + 40LL) + 28LL);
        RouteKeyUnderLock = IppGetRouteKeyUnderLock(v9, (__int64)v33);
        if ( v14 == 2 )
        {
          if ( RouteKeyUnderLock >= 0 )
          {
            v16 = v33[8];
            v17 = (__int128 *)&v33[4];
LABEL_13:
            v22 = SOCKADDR_SIZE(v14);
            v2 = 0;
            INETADDR_SETSOCKADDR(v14, (__int64)v34, v18, scopeid_unspecified.Value, 0);
            goto LABEL_16;
          }
LABEL_14:
          v17 = 0LL;
          v16 = 0;
          goto LABEL_15;
        }
        if ( RouteKeyUnderLock < 0 )
          goto LABEL_14;
        v16 = v33[20];
        v17 = (__int128 *)&v33[4];
        if ( v33 != (_BYTE *)-56LL )
          goto LABEL_13;
LABEL_15:
        v22 = 0;
        memset(v34, 0, sizeof(v34));
LABEL_16:
        if ( v17 )
        {
          v2 = SOCKADDR_SIZE(v14);
          INETADDR_SETSOCKADDR(v14, (__int64)v35, v17, scopeid_unspecified.Value, 0);
        }
        else
        {
          memset(v35, 0, sizeof(v35));
        }
        v6 = v23;
        if ( (byte_14023682C & 4) != 0 )
          McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer(
            v10 - *(_DWORD *)(v9 + 104),
            *(_DWORD *)(v9 + 116),
            *(_DWORD *)(v9 + 112),
            *(_DWORD *)(*(_QWORD *)(v9 + 56) + 8LL),
            v23,
            v2,
            (__int64)v35,
            v16,
            v22,
            (__int64)v34,
            *(_DWORD *)(v9 + 124),
            *(_DWORD *)(v9 + 132),
            *(_DWORD *)(v9 + 48),
            v10 - *(_BYTE *)(v9 + 104),
            *(_DWORD *)(v9 + 112),
            *(_DWORD *)(v9 + 116),
            *(_DWORD *)(v9 + 28));
        v9 = v29;
        v2 = 0;
      }
      while ( v29 );
      v5 = v27;
      v7 = v25;
    }
    while ( v7 != -1073741197 );
    RtlReleaseScalableReadLock((__int64)v5 + 256, v24, v20[0]);
    IppDereferenceCompartment(v5);
    result = IppGetNextCompartment(v30, v6, 0LL);
    v27 = result;
    v5 = result;
  }
  return result;
}
