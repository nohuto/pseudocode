/*
 * XREFs of IppFillSortingElement
 * Callers:
 *     IppEvaluateSortInformationEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CommonPrefixLength
 *     IppAddressFromNextHop
 *     IppFindWolContext
 *     IppGetRouteKey
 *     IppLookupPrefixPolicy
 *     IppProcessInternetConnectivityFlags
 *     memcmp
 *     memset
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, void *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v9; // r13
  _DWORD *Hop; // r12
  int v11; // eax
  unsigned __int16 v12; // r8
  _BYTE *v13; // rbx
  __int64 v14; // rcx
  char v15; // cl
  __int128 *v16; // r15
  char v17; // al
  int v18; // r8d
  char v19; // r12
  char v20; // r12
  char v21; // r12
  unsigned __int8 v22; // al
  int v23; // ecx
  unsigned int v24; // edx
  int v25; // r12d
  char v26; // al
  int v27; // edx
  int v28; // r9d
  char v29; // dl
  int v30; // r8d
  __int64 v31; // rcx
  __int64 *WolContext; // rax
  char v33; // al
  char v34; // al
  char v35; // al
  KIRQL v36[2]; // [rsp+20h] [rbp-A1h] BYREF
  unsigned __int16 v37; // [rsp+22h] [rbp-9Fh]
  __int64 v38; // [rsp+28h] [rbp-99h] BYREF
  int v39; // [rsp+30h] [rbp-91h]
  void *Buf1; // [rsp+38h] [rbp-89h]
  _OWORD v41[3]; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v42[80]; // [rsp+70h] [rbp-51h] BYREF

  v39 = a3;
  Buf1 = a4;
  v38 = 0LL;
  memset(v41, 0, sizeof(v41));
  memset(v42, 0, 0x48uLL);
  v9 = *(_QWORD *)(**(_QWORD **)(a6 + 8) + 40LL);
  Hop = IppAddressFromNextHop(a6);
  v11 = v39;
  v12 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  *(_DWORD *)a1 = a2;
  v13 = (_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 4) = v11;
  v14 = *(_QWORD *)(a6 + 8);
  v37 = v12;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(v14 + 400);
  *(_BYTE *)(a1 + 8) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 12LL) != 131 ? 0 : 0x80;
  if ( *(_DWORD *)a6 == 1701736521 )
  {
    if ( a7 )
    {
      IppProcessInternetConnectivityFlags(a7, a6, (_BYTE *)(a1 + 8));
      v12 = v37;
    }
    if ( *(_BYTE *)(a6 + 80)
      || *(_DWORD *)(*(_QWORD *)(a6 + 16) + 96LL) != 1
      || (*(_BYTE *)(*(_QWORD *)(a6 + 8) + 395LL) & 8) != 0 )
    {
      *v13 |= 1u;
    }
  }
  if ( (int *)v9 == &Ipv4Global && *(_DWORD *)Buf1 != *Hop )
  {
    *(_BYTE *)(a1 + 28) = CommonPrefixLength((__int64)Hop, **(_QWORD **)(a5 + 16), v12);
  }
  if ( !memcmp(Buf1, Hop, v37) || !memcmp((const void *)(a5 + 204), Hop, v37) )
  {
    v15 = 0;
  }
  else
  {
    v15 = 2;
  }
  *(_BYTE *)(a1 + 9) = v15 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 200);
  if ( a7 )
  {
    if ( (int *)v9 == &Ipv4Global )
    {
      IppGetRouteKey(a7, (__int64)v41);
      v33 = BYTE8(v41[0]);
    }
    else
    {
      IppGetRouteKey(a7, (__int64)v42);
      v33 = v42[20];
    }
    *(_BYTE *)(a1 + 36) = v33;
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  v16 = (__int128 *)Buf1;
  *(_DWORD *)(a1 + 40) = v39;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  v17 = (*(__int64 (__fastcall **)(__int128 *))(v9 + 168))(v16);
  v18 = v37;
  v19 = *v13 & 0xDF;
  *(_BYTE *)(a1 + 20) = v17;
  v20 = (*(_QWORD *)(a6 + 8) != *(_QWORD *)(a5 + 8) ? 0x20 : 0) | v19;
  *v13 = v20;
  v21 = v20 & 0xBF;
  v36[0] = *(_BYTE *)(a5 + 60);
  *v13 = v21 | (v36[0] != 69 ? 0 : 0x40);
  v22 = CommonPrefixLength((__int64)v16, **(_QWORD **)(a5 + 16), v18);
  v23 = v37;
  v24 = v22;
  *(_BYTE *)(a1 + 21) = v22;
  if ( v22 == 8 * v23 )
  {
    v34 = 16;
    if ( v36[0] == 69 )
    {
      v34 = 80;
    }
    *v13 = v21 | v34;
  }
  if ( v24 > *(_DWORD *)(a5 + 188) )
  {
    *(_BYTE *)(a1 + 21) = *(_BYTE *)(a5 + 188);
  }
  if ( *(_BYTE *)(v9 + 19720) )
  {
    *(_BYTE *)(a1 + 21) = 0;
  }
  IppLookupPrefixPolicy(v16, v23, &v38);
  v25 = HIDWORD(v38);
  *(_DWORD *)(a1 + 16) = v38;
  v26 = (*(__int64 (__fastcall **)(__int128 *))(v9 + 168))(v16);
  v27 = v37;
  *(_BYTE *)(a1 + 20) = v26;
  IppLookupPrefixPolicy(**(__int128 ***)(a5 + 16), v27, &v38);
  if ( v25 != HIDWORD(v38) && v25 != -1 && HIDWORD(v38) != -1 )
  {
    *v13 |= 8u;
  }
  v28 = *(unsigned __int8 *)(a1 + 20);
  v29 = *v13 & 0xFD;
  v30 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  *v13 = (v28 != v30 ? 2 : 0) | v29;
  if ( *(_DWORD *)(a5 + 104) != 4 )
  {
    v35 = 4;
    if ( v30 != v28 )
    {
      v35 = 6;
    }
    *v13 = v35 | v29;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 28LL) & 0x1400) == 0x1400 )
    {
      v31 = *(_QWORD *)(a5 + 8);
      v36[0] = 0;
      RtlAcquireReadLock((volatile signed __int32 *)(v31 + 376), v36);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*((_DWORD *)WolContext + 4) )
      {
        *(_BYTE *)(a1 + 9) |= 4u;
      }
      RtlReleaseReadLock(*(_QWORD *)(a5 + 8) + 376LL, v36[0]);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
}
