/*
 * XREFs of Ipv6pSendRedirectHelper @ 0x1401A73D0
 * Callers:
 *     Ipv6pSendRedirect @ 0x1401A73A0 (Ipv6pSendRedirect.c)
 * Callees:
 *     IppSendDatagrams @ 0x14001DE08 (IppSendDatagrams.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     IppFindLinkLocalUnicastAddress @ 0x140028044 (IppFindLinkLocalUnicastAddress.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppAllocateIcmpError @ 0x1401128C8 (IppAllocateIcmpError.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char __fastcall Ipv6pSendRedirectHelper(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v5; // r12d
  __int64 v8; // rbx
  size_t v10; // r15
  __int64 v12; // rdi
  unsigned int v13; // esi
  unsigned int v14; // r14d
  int v15; // eax
  _OWORD *v16; // rdx
  __int64 v17; // rdi
  _QWORD *v18; // rbx
  char *v19; // rdi
  __int64 v20; // rcx
  char *v21; // rdi
  KIRQL v22[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v23; // [rsp+68h] [rbp-98h] BYREF
  void *v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  __int64 LinkLocalUnicastAddress; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h]
  _QWORD v30[26]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE Src[32]; // [rsp+170h] [rbp+70h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v5 = 0;
  v29 = a2;
  v24 = a1;
  v27 = a4;
  v8 = *(_QWORD *)(v4 + 8);
  v22[0] = 0;
  v25 = 0LL;
  v23 = 0LL;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v8 + 48) + 2LL);
  v28 = 0LL;
  memset(v30, 0, sizeof(v30));
  RtlAcquireReadLock((volatile signed __int32 *)(v8 + 376), v22);
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v8);
  if ( LinkLocalUnicastAddress )
  {
    v12 = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v10 && *(_DWORD *)(a3 + 28) != 1 )
    {
      memmove(Src, (const void *)(a3 + 184), v10);
      v12 = (unsigned int)(v10 + 2);
    }
    RtlReleaseReadLock(v8 + 376, v22[0]);
    v13 = *(_DWORD *)(a4 + 24);
    if ( (unsigned int)v12 + v13 + 88 <= 0x500 )
    {
      v14 = (v13 + 7) & 0xFFFFFFF8;
      v5 = v14 - v13;
    }
    else
    {
      v13 = 1192 - v12;
      v14 = 1192 - v12;
    }
    v15 = IppAllocateIcmpError(
            &v25,
            (PVOID *)&v23,
            (unsigned int)**(unsigned __int8 **)(v8 + 48) + 40,
            (unsigned int)v12 + v14 + 48);
    v16 = v24;
    if ( v15 >= 0 )
    {
      v18 = v23;
      *v23 = 137LL;
      *(_OWORD *)(v18 + 1) = *(_OWORD *)(a3 + 168);
      *(_OWORD *)(v18 + 3) = *v16;
      if ( (_DWORD)v12 )
      {
        *((_BYTE *)v18 + 40) = 2;
        *((_BYTE *)v18 + 41) = (unsigned int)v12 >> 3;
        memmove((char *)v18 + 42, Src, v10);
        v19 = (char *)v18 + v12;
      }
      else
      {
        v19 = (char *)v18;
      }
      v20 = v27;
      v19[40] = 4;
      v19[41] = (v14 + 8) >> 3;
      *(_DWORD *)(v19 + 42) = 0;
      *((_WORD *)v19 + 23) = 0;
      v21 = v19 + 48;
      RtlCopyMdlToBuffer(*(_QWORD *)(v20 + 32), *(unsigned int *)(v20 + 40), v21, v13, &v28);
      memset(&v21[v13], 0, v5);
      v17 = LinkLocalUnicastAddress;
      v30[0] = v25;
      LOWORD(v30[7]) = 58;
      LOWORD(v30[6]) = 2;
      v30[18] = v29;
      LODWORD(v30[17]) = scopeid_unspecified;
      v30[3] = &Ipv6pNdSessionState;
      v30[14] = LinkLocalUnicastAddress;
      IppSendDatagrams((__int64)&Ipv6Global, (__int64)v30);
      ++dword_1402296D8;
      ++dword_140229904;
    }
    else
    {
      v17 = LinkLocalUnicastAddress;
      LogIcmpSendDrop(
        (__int64)&Ipv6Global,
        137,
        0,
        0x23u,
        -1073741670,
        **(_DWORD **)v8,
        **(_QWORD **)(LinkLocalUnicastAddress + 16),
        v24,
        (_DWORD *)v8,
        0LL,
        0,
        -536854028);
    }
    return IppDereferenceLocalAddress(v17);
  }
  else
  {
    RtlReleaseReadLock(v8 + 376, v22[0]);
    return LogIcmpSendDrop(
             (__int64)&Ipv6Global,
             137,
             0,
             0xAu,
             -1073741275,
             **(_DWORD **)v8,
             0LL,
             a1,
             (_DWORD *)v8,
             0LL,
             0,
             -536854028);
  }
}
