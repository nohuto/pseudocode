/*
 * XREFs of Ipv6pSendRedirectHelper
 * Callers:
 *     Ipv6pSendRedirect
 * Callees:
 *     __security_check_cookie
 *     IppAllocateIcmpError
 *     IppDereferenceLocalAddress
 *     IppFindLinkLocalUnicastAddress
 *     IppSendDatagrams
 *     LogIcmpSendDrop
 *     memmove
 *     memset
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall Ipv6pSendRedirectHelper(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v5; // r12d
  __int64 v8; // rbx
  size_t v10; // r15
  __int64 v11; // rdi
  unsigned int v12; // esi
  unsigned int v13; // r14d
  int v14; // eax
  _OWORD *v15; // rdx
  __int64 v16; // rdi
  _QWORD *v17; // rbx
  char *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdi
  KIRQL v21[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v22; // [rsp+68h] [rbp-98h] BYREF
  void *v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  PVOID *LinkLocalUnicastAddress; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h]
  _QWORD v29[26]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE Src[32]; // [rsp+170h] [rbp+70h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v5 = 0;
  v28 = a2;
  v23 = a1;
  v26 = a4;
  v8 = *(_QWORD *)(v4 + 8);
  v21[0] = 0;
  v24 = 0LL;
  v22 = 0LL;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v8 + 48) + 2LL);
  v27 = 0LL;
  memset(v29, 0, sizeof(v29));
  RtlAcquireReadLock((volatile signed __int32 *)(v8 + 376), v21);
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v8);
  if ( LinkLocalUnicastAddress )
  {
    v11 = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v10 && *(_DWORD *)(a3 + 28) != 1 )
    {
      memmove(Src, (const void *)(a3 + 184), v10);
      v11 = (unsigned int)(v10 + 2);
    }
    RtlReleaseReadLock(v8 + 376, v21[0]);
    v12 = *(_DWORD *)(a4 + 24);
    if ( (unsigned int)v11 + v12 + 88 <= 0x500 )
    {
      v13 = (v12 + 7) & 0xFFFFFFF8;
      v5 = v13 - v12;
    }
    else
    {
      v12 = 1192 - v11;
      v13 = 1192 - v11;
    }
    v14 = IppAllocateIcmpError(
            &v24,
            (PVOID *)&v22,
            (unsigned int)**(unsigned __int8 **)(v8 + 48) + 40,
            (unsigned int)v11 + v13 + 48);
    v15 = v23;
    if ( v14 >= 0 )
    {
      v17 = v22;
      *v22 = 137LL;
      *(_OWORD *)(v17 + 1) = *(_OWORD *)(a3 + 168);
      *(_OWORD *)(v17 + 3) = *v15;
      if ( (_DWORD)v11 )
      {
        *((_BYTE *)v17 + 40) = 2;
        *((_BYTE *)v17 + 41) = (unsigned int)v11 >> 3;
        memmove((char *)v17 + 42, Src, v10);
        v18 = (char *)v17 + v11;
      }
      else
      {
        v18 = (char *)v17;
      }
      v19 = v26;
      v18[40] = 4;
      v18[41] = (v13 + 8) >> 3;
      *(_DWORD *)(v18 + 42) = 0;
      *((_WORD *)v18 + 23) = 0;
      v20 = (__int64)(v18 + 48);
      RtlCopyMdlToBuffer(*(_QWORD *)(v19 + 32), *(unsigned int *)(v19 + 40), v20, v12, (__int64)&v27);
      memset((void *)(v20 + v12), 0, v5);
      v16 = (__int64)LinkLocalUnicastAddress;
      v29[0] = v24;
      LOWORD(v29[7]) = 58;
      LOWORD(v29[6]) = 2;
      v29[18] = v28;
      LODWORD(v29[17]) = scopeid_unspecified;
      v29[3] = &Ipv6pNdSessionState;
      v29[14] = LinkLocalUnicastAddress;
      IppSendDatagrams((__int64)&Ipv6Global, (__int64)v29);
      ++dword_1402296D8;
      ++dword_140229904;
    }
    else
    {
      v16 = (__int64)LinkLocalUnicastAddress;
      LogIcmpSendDrop(
        (__int64)&Ipv6Global,
        137,
        0,
        35,
        154,
        **(_DWORD **)v8,
        *(_QWORD *)LinkLocalUnicastAddress[2],
        v23,
        (_DWORD *)v8,
        0LL,
        0,
        -536854028);
    }
    IppDereferenceLocalAddress(v16);
  }
  else
  {
    RtlReleaseReadLock(v8 + 376, v21[0]);
    LogIcmpSendDrop((__int64)&Ipv6Global, 137, 0, 10, 37, **(_DWORD **)v8, 0LL, a1, (_DWORD *)v8, 0LL, 0, -536854028);
  }
}
