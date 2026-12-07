/*
 * XREFs of IppProtocolRouteRundown
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppDereferenceCompartment
 *     IppGetNextCompartment
 *     IppGetRouteKeyUnderLock
 *     McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer
 *     memset
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 */

_QWORD *__fastcall IppProtocolRouteRundown(__int64 a1)
{
  int v2; // r13d
  __int64 v3; // rdx
  _QWORD *result; // rax
  void *v5; // r14
  int v6; // edi
  int v7; // eax
  __int64 v8; // rsi
  int v9; // r14d
  __int64 v10; // rdi
  __int64 Data; // rax
  __int64 v12; // rcx
  ADDRESS_FAMILY v13; // r12
  int RouteKeyUnderLock; // eax
  char v15; // r15
  _BYTE *v16; // rdi
  const void *v17; // r8
  __int64 v18; // [rsp+28h] [rbp-E8h]
  KIRQL v19[4]; // [rsp+90h] [rbp-80h] BYREF
  int v20; // [rsp+94h] [rbp-7Ch] BYREF
  int v21; // [rsp+98h] [rbp-78h]
  int v22; // [rsp+9Ch] [rbp-74h]
  unsigned int v23; // [rsp+A0h] [rbp-70h] BYREF
  int v24; // [rsp+A4h] [rbp-6Ch]
  __int64 v25; // [rsp+A8h] [rbp-68h] BYREF
  _QWORD *v26; // [rsp+B0h] [rbp-60h]
  unsigned __int64 v27; // [rsp+B8h] [rbp-58h]
  __int64 v28; // [rsp+C0h] [rbp-50h]
  __int64 v29; // [rsp+C8h] [rbp-48h]
  __int128 v30; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-30h]
  _BYTE v32[80]; // [rsp+F0h] [rbp-20h] BYREF
  sockaddr a[8]; // [rsp+140h] [rbp+30h] BYREF
  sockaddr v34[8]; // [rsp+1C0h] [rbp+B0h] BYREF

  v29 = a1;
  memset(v34, 0, sizeof(v34));
  memset(a, 0, sizeof(a));
  v2 = 0;
  v19[0] = 0;
  v23 = 0;
  v30 = 0LL;
  v20 = 0;
  v25 = 0LL;
  v3 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v31 = 0LL;
  v27 = (v3 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v3) >> 1)) >> 8;
  result = IppGetNextCompartment(a1, 0, 0LL);
  v26 = result;
  v5 = result;
  while ( result )
  {
    v6 = *(_DWORD *)v5;
    v22 = *(_DWORD *)v5;
    v20 = 1;
    v31 = 0LL;
    v30 = 0LL;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)v5 + 32, &v23, v19);
    do
    {
      LOWORD(v18) = 0;
      v7 = PtEnumOverTable(*((_QWORD *)v5 + 72), 0LL, 0LL, (__int64)&v30, 0LL, v18, (__int64)&v20, (__int64)&v25);
      v24 = v7;
      if ( !v20 )
      {
        break;
      }
      v8 = v25;
      if ( !v25 )
      {
        continue;
      }
      v9 = v27;
      do
      {
        v10 = *(_QWORD *)(v8 + 8) - 8LL;
        Data = PtGetData(v8);
        v12 = 0LL;
        if ( Data != v10 )
        {
          v12 = v10;
        }
        v28 = v12;
        memset(v32, 0, 0x48uLL);
        v13 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v8 + 56) + 40LL) + 28LL);
        RouteKeyUnderLock = IppGetRouteKeyUnderLock(v8, (__int64)v32);
        if ( v13 == 2 )
        {
          if ( RouteKeyUnderLock >= 0 )
          {
            v15 = v32[8];
            v16 = &v32[4];
LABEL_13:
            v21 = SOCKADDR_SIZE(v13);
            v2 = 0;
            INETADDR_SETSOCKADDR(v13, a, v17, scopeid_unspecified, 0);
            goto LABEL_16;
          }
LABEL_14:
          v16 = 0LL;
          v15 = 0;
          goto LABEL_15;
        }
        if ( RouteKeyUnderLock < 0 )
        {
          goto LABEL_14;
        }
        v15 = v32[20];
        v16 = &v32[4];
        if ( v32 != (_BYTE *)-56LL )
        {
          goto LABEL_13;
        }
LABEL_15:
        v21 = 0;
        memset(a, 0, sizeof(a));
LABEL_16:
        if ( v16 )
        {
          v2 = SOCKADDR_SIZE(v13);
          INETADDR_SETSOCKADDR(v13, v34, v16, scopeid_unspecified, 0);
        }
        else
        {
          memset(v34, 0, sizeof(v34));
        }
        v6 = v22;
        if ( (unk_14023682C & 4) != 0 )
        {
          McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer(
            (unsigned int)(v9 - *(_DWORD *)(v8 + 104)),
            *(unsigned int *)(v8 + 116),
            *(unsigned int *)(v8 + 112),
            *(_DWORD *)(*(_QWORD *)(v8 + 56) + 8LL),
            v22,
            v2,
            (__int64)v34,
            v15,
            v21,
            (__int64)a,
            *(_DWORD *)(v8 + 124),
            *(_DWORD *)(v8 + 132),
            *(_DWORD *)(v8 + 48),
            v9 - *(_BYTE *)(v8 + 104),
            *(_DWORD *)(v8 + 112),
            *(_DWORD *)(v8 + 116),
            *(_DWORD *)(v8 + 28));
        }
        v8 = v28;
        v2 = 0;
      }
      while ( v28 );
      v5 = v26;
      v7 = v24;
    }
    while ( v7 != -1073741197 );
    RtlReleaseScalableReadLock((__int64)v5 + 256, v23, v19[0]);
    IppDereferenceCompartment(v5);
    result = IppGetNextCompartment(v29, v6, 0LL);
    v26 = result;
    v5 = result;
  }
  return result;
}
