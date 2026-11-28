/*
 * XREFs of IppFillSortingElement @ 0x14008307C
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppAddressFromNextHop @ 0x140035E90 (IppAddressFromNextHop.c)
 *     IppProcessInternetConnectivityFlags @ 0x14003BCB0 (IppProcessInternetConnectivityFlags.c)
 *     IppFindWolContext @ 0x14005D020 (IppFindWolContext.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppLookupPrefixPolicy @ 0x1400834B0 (IppLookupPrefixPolicy.c)
 *     CommonPrefixLength @ 0x140083650 (CommonPrefixLength.c)
 *     IppGetRouteKey @ 0x1400836C0 (IppGetRouteKey.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, void *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v9; // r13
  _DWORD *Hop; // r12
  int v11; // eax
  unsigned __int16 v12; // r8
  _BYTE *v13; // rbx
  __int64 v14; // rcx
  char v15; // cl
  void *v16; // r15
  char v17; // al
  __int64 v18; // r8
  char v19; // r12
  char v20; // r12
  char v21; // r12
  unsigned __int8 v22; // al
  unsigned int v23; // ecx
  unsigned int v24; // edx
  int v25; // r12d
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // r9d
  int v31; // r8d
  __int64 result; // rax
  __int64 v33; // rcx
  __int64 *WolContext; // rax
  __int64 v35; // rdx
  char v36; // al
  char v37; // al
  char v38; // al
  KIRQL v39[2]; // [rsp+20h] [rbp-A1h] BYREF
  unsigned __int16 v40; // [rsp+22h] [rbp-9Fh]
  __int64 v41; // [rsp+28h] [rbp-99h] BYREF
  int v42; // [rsp+30h] [rbp-91h]
  void *Buf1; // [rsp+38h] [rbp-89h]
  _OWORD v44[3]; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v45[80]; // [rsp+70h] [rbp-51h] BYREF

  v42 = a3;
  Buf1 = a4;
  v41 = 0LL;
  memset(v44, 0, sizeof(v44));
  memset(v45, 0, 0x48uLL);
  v9 = *(_QWORD *)(**(_QWORD **)(a6 + 8) + 40LL);
  Hop = IppAddressFromNextHop(a6);
  v11 = v42;
  v12 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  *(_DWORD *)a1 = a2;
  v13 = (_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 4) = v11;
  v14 = *(_QWORD *)(a6 + 8);
  v40 = v12;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(v14 + 400);
  *(_BYTE *)(a1 + 8) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 12LL) != 131 ? 0 : 0x80;
  if ( *(_DWORD *)a6 == 1701736521 )
  {
    if ( a7 )
    {
      IppProcessInternetConnectivityFlags(a7, a6, (_BYTE *)(a1 + 8));
      v12 = v40;
    }
    if ( *(_BYTE *)(a6 + 80)
      || *(_DWORD *)(*(_QWORD *)(a6 + 16) + 96LL) != 1
      || (*(_BYTE *)(*(_QWORD *)(a6 + 8) + 395LL) & 8) != 0 )
    {
      *v13 |= 1u;
    }
  }
  if ( (int *)v9 == &Ipv4Global && *(_DWORD *)Buf1 != *Hop )
    *(_BYTE *)(a1 + 28) = CommonPrefixLength(Hop, **(_QWORD **)(a5 + 16), v12);
  if ( !memcmp(Buf1, Hop, v40) || !memcmp((const void *)(a5 + 204), Hop, v40) )
    v15 = 0;
  else
    v15 = 2;
  *(_BYTE *)(a1 + 9) = v15 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 200);
  if ( a7 )
  {
    if ( (int *)v9 == &Ipv4Global )
    {
      IppGetRouteKey(a7, v44);
      v36 = BYTE8(v44[0]);
    }
    else
    {
      IppGetRouteKey(a7, v45);
      v36 = v45[20];
    }
    *(_BYTE *)(a1 + 36) = v36;
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  v16 = Buf1;
  *(_DWORD *)(a1 + 40) = v42;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  v17 = (*(__int64 (__fastcall **)(void *))(v9 + 168))(v16);
  v18 = v40;
  v19 = *v13 & 0xDF;
  *(_BYTE *)(a1 + 20) = v17;
  v20 = (*(_QWORD *)(a6 + 8) != *(_QWORD *)(a5 + 8) ? 0x20 : 0) | v19;
  *v13 = v20;
  v21 = v20 & 0xBF;
  v39[0] = *(_BYTE *)(a5 + 60);
  *v13 = v21 | (v39[0] != 69 ? 0 : 0x40);
  v22 = CommonPrefixLength(v16, **(_QWORD **)(a5 + 16), v18);
  v23 = v40;
  v24 = v22;
  *(_BYTE *)(a1 + 21) = v22;
  if ( v22 == 8 * v23 )
  {
    v37 = 16;
    if ( v39[0] == 69 )
      v37 = 80;
    *v13 = v21 | v37;
  }
  if ( v24 > *(_DWORD *)(a5 + 188) )
    *(_BYTE *)(a1 + 21) = *(_BYTE *)(a5 + 188);
  if ( *(_BYTE *)(v9 + 19720) )
    *(_BYTE *)(a1 + 21) = 0;
  IppLookupPrefixPolicy(v16, v23, &v41);
  v25 = HIDWORD(v41);
  *(_DWORD *)(a1 + 16) = v41;
  v26 = (*(__int64 (__fastcall **)(void *))(v9 + 168))(v16);
  v27 = v40;
  *(_BYTE *)(a1 + 20) = v26;
  IppLookupPrefixPolicy(**(_QWORD **)(a5 + 16), v27, &v41);
  if ( v25 != HIDWORD(v41) && v25 != -1 && HIDWORD(v41) != -1 )
    *v13 |= 8u;
  v30 = *(unsigned __int8 *)(a1 + 20);
  LOBYTE(v28) = *v13 & 0xFD;
  v31 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  LOBYTE(v29) = v30 != v31 ? 2 : 0;
  *v13 = v29 | v28;
  if ( *(_DWORD *)(a5 + 104) != 4 )
  {
    v38 = 4;
    v29 = 6LL;
    if ( v31 != v30 )
      v38 = 6;
    LOBYTE(v28) = v38 | v28;
    *v13 = v28;
  }
  result = NetioNcmFastCheckIsAoAcCapable(v29, v28);
  if ( (_BYTE)result )
  {
    result = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 28LL) & 0x1400;
    if ( (_DWORD)result == 5120 )
    {
      v33 = *(_QWORD *)(a5 + 8);
      v39[0] = 0;
      RtlAcquireReadLock((volatile signed __int32 *)(v33 + 376), v39);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*((_DWORD *)WolContext + 4) )
        *(_BYTE *)(a1 + 9) |= 4u;
      LOBYTE(v35) = v39[0];
      return RtlReleaseReadLock(*(_QWORD *)(a5 + 8) + 376LL, v35);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
  return result;
}
