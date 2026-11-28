/*
 * XREFs of IppUpdateBestSourceAddress @ 0x140038DE0
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x140039A50 (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x14003A1C0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 * Callees:
 *     IppAddressFromNextHop @ 0x140035E90 (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer @ 0x140039974 (McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer.c)
 *     CommonPrefixLength @ 0x140083650 (CommonPrefixLength.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppUpdateBestSourceAddress(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _DWORD *a4,
        __int128 *Buf1,
        int a6,
        int a7,
        size_t Size,
        __int64 a9,
        int *a10,
        char a11)
{
  bool v11; // cc
  char *v13; // r14
  unsigned int **v14; // rax
  unsigned int *v15; // rdi
  unsigned int v16; // eax
  KIRQL v17; // r12
  unsigned int v18; // r10d
  unsigned int *v19; // r9
  char *v20; // r11
  _BYTE *v21; // rdx
  unsigned int i; // eax
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // r14
  __int64 v25; // rdi
  __int64 v26; // r8
  __int128 *v27; // r13
  char v28; // dl
  int v29; // r9d
  int v30; // r10d
  BOOL v31; // esi
  int v32; // edx
  unsigned int v33; // r12d
  __int64 v34; // r15
  int v35; // eax
  __int64 v36; // rdx
  char v37; // r14
  __int64 v38; // rax
  __int16 v39; // di
  UCHAR v40; // al
  char v41; // dl
  int v42; // ecx
  int v43; // r8d
  _DWORD *v44; // rcx
  UCHAR v46; // al
  char v47; // dl
  int v48; // ecx
  int v49; // r8d
  __int64 v50; // rsi
  int v51; // eax
  int v52; // ecx
  int v53; // eax
  __int64 v54; // r10
  __int64 v55; // rdx
  __int64 v56; // r11
  int v57; // edi
  const void *v58; // rax
  const void *v59; // rdx
  const void *v60; // rcx
  char v61; // r8
  char v62; // dl
  __int64 v63; // rax
  __int16 v64; // di
  _DWORD *v65; // rsi
  UCHAR v66; // al
  char v67; // dl
  int v68; // ecx
  int v69; // r8d
  UCHAR v70; // al
  char v71; // dl
  int v72; // ecx
  int v73; // r8d
  unsigned int v74; // eax
  unsigned int v75; // eax
  __int64 v76; // r11
  unsigned int v77; // r9d
  void *Hop; // rdi
  unsigned int v79; // ebx
  bool v81; // [rsp+70h] [rbp-98h]
  _DWORD *v82; // [rsp+80h] [rbp-88h]
  const void *v83; // [rsp+80h] [rbp-88h]
  __int128 v84; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v85; // [rsp+98h] [rbp-70h]
  unsigned int *v86; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v87; // [rsp+A8h] [rbp-60h]
  _DWORD *v88; // [rsp+B0h] [rbp-58h]
  __int64 v89; // [rsp+B8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v91[8]; // [rsp+E8h] [rbp-20h] BYREF
  _OWORD v92[8]; // [rsp+168h] [rbp+60h] BYREF
  _OWORD v93[8]; // [rsp+1E8h] [rbp+E0h] BYREF

  v11 = *(_DWORD *)(a1 + 104) < 3;
  v88 = a4;
  v86 = a3;
  v85 = a2;
  if ( v11 || (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v13 = 0LL;
  v89 = *(_QWORD *)(*(_QWORD *)a9 + 40LL);
  v14 = *(unsigned int ***)(a1 + 16);
  v84 = 0LL;
  v15 = *v14;
  if ( (_DWORD)Size != 16 )
  {
    v16 = *v15;
    v15 = (unsigned int *)&v84;
    *((_QWORD *)&v84 + 1) = __PAIR64__(v16, *(unsigned int *)&in6addr_v4mappedprefix.u.Word[4]);
    *(_QWORD *)&v84 = *(_QWORD *)in6addr_v4mappedprefix.u.Byte;
  }
  v17 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140232C68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_140232C68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_140232C68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v18 = 0;
  if ( !dword_140232C70 )
    goto LABEL_18;
  do
  {
    v19 = v15;
    v20 = (char *)Src + 28 * v18;
    v21 = v20;
    for ( i = *((_DWORD *)v20 + 4); i > 8; i -= 8 )
    {
      if ( *(_BYTE *)v19 != *v21 )
        goto LABEL_16;
      ++v21;
      v19 = (unsigned int *)((char *)v19 + 1);
    }
    if ( (!i || *(_BYTE *)v19 >> (8 - i) == *v21 >> (8 - i)) && (!v13 || *((_DWORD *)v13 + 4) < *((_DWORD *)v20 + 4)) )
      v13 = (char *)Src + 28 * v18;
LABEL_16:
    ++v18;
  }
  while ( v18 < dword_140232C70 );
  if ( !v13 )
LABEL_18:
    v13 = (char *)&NullPrefixPolicy;
  v23 = *(_QWORD *)(v13 + 20);
  _InterlockedDecrement(&dword_140232C68);
  v24 = HIDWORD(v23);
  v87 = v24;
  KeLowerIrql(v17);
  v25 = *(_QWORD *)(a1 + 16);
  v26 = 0LL;
  v27 = *(__int128 **)v25;
  while ( 1 )
  {
    if ( (_DWORD)v26 == (_DWORD)Size )
    {
      v33 = 8 * v26;
      v31 = 1;
      goto LABEL_26;
    }
    v28 = *((_BYTE *)v27 + v26);
    v29 = *((unsigned __int8 *)Buf1 + v26);
    if ( (_BYTE)v29 != v28 )
      break;
    v26 = (unsigned int)(v26 + 1);
  }
  v30 = 0;
  v31 = 1;
  if ( (v29 & 0x80) == (v28 & 0x80) )
  {
    do
      v32 = 1 << (6 - v30++);
    while ( (v32 & v29) == (unsigned __int8)(v32 & *((_BYTE *)v27 + v26)) );
  }
  v33 = v30 + 8 * v26;
LABEL_26:
  v34 = *v85;
  v35 = 8 * Size;
  if ( !*v85 )
  {
    v36 = a1;
    v37 = 0;
    v31 = v33 == v35;
    goto LABEL_28;
  }
  if ( v33 == v35 )
  {
    v36 = a1;
    v37 = 16;
    goto LABEL_28;
  }
  v50 = *(_QWORD *)(v34 + 16);
  v51 = *(_DWORD *)(v25 + 8) >> 28;
  v52 = *(_DWORD *)(v50 + 8) >> 28;
  if ( v52 != v51 )
  {
    v37 = 32;
    if ( v52 >= (unsigned int)v51 )
    {
      if ( a6 <= v51 )
      {
        v36 = a1;
        goto LABEL_63;
      }
    }
    else if ( v52 < a6 )
    {
      v36 = a1;
      goto LABEL_63;
    }
    goto LABEL_66;
  }
  v36 = a1;
  v53 = *(_DWORD *)(a1 + 104);
  if ( *(_DWORD *)(v34 + 104) != v53 )
  {
    v37 = 48;
    if ( *(_DWORD *)(v34 + 104) < v53 )
      goto LABEL_63;
    goto LABEL_66;
  }
  v54 = a9;
  v55 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v34 + 8) == a9) == (v55 == a9) )
  {
    v56 = (__int64)a10;
    if ( !a10 )
    {
LABEL_59:
      if ( (*v88 == a7) != ((_DWORD)v24 == a7) )
      {
        v37 = 96;
        if ( (_DWORD)v87 == a7 )
        {
          v36 = a1;
          goto LABEL_63;
        }
        goto LABEL_66;
      }
      v61 = *(_BYTE *)(v34 + 60);
      v62 = *(_BYTE *)(a1 + 60);
      if ( (v61 == 69) != (v62 == 69) )
      {
        v37 = 112;
        if ( v62 == 69 )
        {
          v36 = a1;
LABEL_63:
          v31 = 0;
          goto LABEL_28;
        }
        goto LABEL_66;
      }
      if ( (v61 == 69 || v61 == 21)
        && (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194)
        && (*(_BYTE *)(v54 + 393) & 8) == 0
        && !*(_DWORD *)(v89 + 19816) )
      {
        v37 = 112;
        if ( v62 == 21 )
        {
          v36 = a1;
          goto LABEL_63;
        }
        goto LABEL_66;
      }
      v36 = a1;
      v74 = *(_DWORD *)(a1 + 200);
      if ( *(_DWORD *)(v34 + 200) == v74 )
      {
        if ( v56 )
        {
          if ( *(int **)(**(_QWORD **)(v56 + 8) + 40LL) == &Ipv4Global
            && *(_DWORD *)Buf1 != *(_DWORD *)IppAddressFromNextHop(v56) )
          {
            Hop = IppAddressFromNextHop(v76);
            v37 = 114;
            v79 = CommonPrefixLength(Hop, v27, v77);
            if ( v79 > (unsigned int)CommonPrefixLength(Hop, *(_QWORD *)v50, (unsigned int)Size) )
            {
              v36 = a1;
              goto LABEL_63;
            }
            goto LABEL_66;
          }
          v36 = a1;
        }
        v75 = *(_DWORD *)(v36 + 188);
        v37 = 0x80;
        if ( v33 <= v75 )
          v75 = v33;
        v33 = v75;
        if ( *v86 < v75 )
          goto LABEL_63;
        goto LABEL_66;
      }
      v37 = 113;
      if ( *(_DWORD *)(v34 + 200) >= v74 )
        goto LABEL_66;
      v31 = 0;
LABEL_28:
      if ( (byte_140236825 & 0x20) != 0 )
      {
        memset(v93, 0, sizeof(v93));
        memset(v92, 0, sizeof(v92));
        memset(v91, 0, sizeof(v91));
        if ( v34 )
        {
          v38 = *(_QWORD *)(v36 + 8);
          v39 = 2;
          v82 = *(_DWORD **)v38;
          if ( *(int **)(*(_QWORD *)v38 + 40LL) != &Ipv4Global )
            v39 = 23;
          INETADDR_SETSOCKADDR(v39, (__int64)v93, v27, scopeid_unspecified.Value, 0);
          INETADDR_SETSOCKADDR(v39, (__int64)v92, **(__int128 ***)(v34 + 16), scopeid_unspecified.Value, 0);
          INETADDR_SETSOCKADDR(v39, (__int64)v91, Buf1, scopeid_unspecified.Value, 0);
          if ( a11 )
          {
            if ( (byte_140236825 & 0x20) != 0 )
            {
              v40 = SOCKADDR_SIZE(v39);
              McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
                v42,
                (unsigned int)&IP_SOURCE_ADDRESS_SELECTION_CONSTRAINT_COMPUTATION,
                v43,
                v40,
                (__int64)v93,
                (__int64)v92,
                (__int64)v91,
                *v82,
                v41,
                v43,
                v37);
            }
          }
          else if ( (byte_140236825 & 0x20) != 0 )
          {
            v46 = SOCKADDR_SIZE(v39);
            McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
              v48,
              (unsigned int)&IP_SOURCE_ADDRESS_SELECTION,
              v49,
              v46,
              (__int64)v93,
              (__int64)v92,
              (__int64)v91,
              *v82,
              v47,
              v49,
              v37);
          }
        }
      }
      *v85 = a1;
      v44 = v88;
      *v86 = v33;
      *v44 = v87;
      return v31;
    }
    v57 = *a10;
    v58 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
    v83 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
    if ( *a10 == 1634496585 )
    {
      v58 = (const void *)**((_QWORD **)a10 + 2);
    }
    else if ( v57 == 1701736521 )
    {
      v58 = a10 + 42;
    }
    if ( !memcmp(Buf1, v58, (unsigned int)Size) )
    {
LABEL_58:
      v56 = (__int64)a10;
      v54 = a9;
      goto LABEL_59;
    }
    if ( v57 == 1701736521 )
    {
      v59 = a10 + 42;
    }
    else if ( v57 == 1634496585 )
    {
      v59 = (const void *)**((_QWORD **)a10 + 2);
    }
    else
    {
      v59 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
    }
    v81 = memcmp((const void *)(a1 + 204), v59, (unsigned int)Size) == 0;
    if ( v57 == 1634496585 )
    {
      v60 = (const void *)**((_QWORD **)a10 + 2);
    }
    else
    {
      if ( v57 != 1701736521 )
        goto LABEL_57;
      v60 = a10 + 42;
    }
    v83 = v60;
LABEL_57:
    if ( v81 != (memcmp((const void *)(v34 + 204), v83, (unsigned int)Size) == 0) )
    {
      v37 = 81;
      if ( v81 )
      {
        v36 = a1;
        goto LABEL_63;
      }
      goto LABEL_66;
    }
    goto LABEL_58;
  }
  v37 = 80;
  if ( v55 == a9 )
  {
    v36 = a1;
    goto LABEL_63;
  }
LABEL_66:
  if ( (byte_140236825 & 0x20) != 0 )
  {
    memset(v91, 0, sizeof(v91));
    memset(v92, 0, sizeof(v92));
    memset(v93, 0, sizeof(v93));
    v63 = *(_QWORD *)(v34 + 8);
    v64 = 2;
    v65 = *(_DWORD **)v63;
    if ( *(int **)(*(_QWORD *)v63 + 40LL) != &Ipv4Global )
      v64 = 23;
    INETADDR_SETSOCKADDR(v64, (__int64)v91, **(__int128 ***)(v34 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v64, (__int64)v92, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v64, (__int64)v93, Buf1, scopeid_unspecified.Value, 0);
    if ( a11 )
    {
      if ( (byte_140236825 & 0x20) != 0 )
      {
        v66 = SOCKADDR_SIZE(v64);
        McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
          v68,
          (unsigned int)&IP_SOURCE_ADDRESS_SELECTION_CONSTRAINT_COMPUTATION,
          v69,
          v66,
          (__int64)v91,
          (__int64)v92,
          (__int64)v93,
          *v65,
          v67,
          v69,
          v37);
      }
    }
    else if ( (byte_140236825 & 0x20) != 0 )
    {
      v70 = SOCKADDR_SIZE(v64);
      McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
        v72,
        (unsigned int)&IP_SOURCE_ADDRESS_SELECTION,
        v73,
        v70,
        (__int64)v91,
        (__int64)v92,
        (__int64)v93,
        *v65,
        v71,
        v73,
        v37);
    }
  }
  return 0LL;
}
