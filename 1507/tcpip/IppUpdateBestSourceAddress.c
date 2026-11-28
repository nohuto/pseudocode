/*
 * XREFs of IppUpdateBestSourceAddress @ 0x1C004F9E0
 * Callers:
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0052DE0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C0071FBC (CommonPrefixLength.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     IppAddressFromNextHop @ 0x1C016C87C (IppAddressFromNextHop.c)
 *     IppTraceSourceAddressSelection @ 0x1C016CD40 (IppTraceSourceAddressSelection.c)
 */

__int64 __fastcall IppUpdateBestSourceAddress(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _DWORD *a4,
        _BYTE *Buf1,
        int a6,
        int a7,
        size_t Size,
        __int64 a9,
        int *a10)
{
  unsigned int v10; // esi
  unsigned int v12; // r14d
  char *v13; // rbx
  IN6_ADDR *v14; // r12
  char *v15; // r9
  unsigned int v16; // r15d
  char *v17; // r10
  unsigned int v18; // edx
  IN6_ADDR *v19; // r11
  UCHAR v20; // cl
  char v21; // al
  __int64 v22; // rax
  __int64 *v23; // r11
  unsigned int v24; // r15d
  __int64 v25; // r9
  __int64 v26; // r10
  unsigned int v27; // r15d
  int v28; // r8d
  int v29; // r9d
  int v30; // eax
  __int64 v31; // r12
  bool v32; // di
  int v33; // ebx
  unsigned int v35; // ecx
  int v36; // ecx
  int v37; // eax
  bool v38; // cc
  int v39; // eax
  int v40; // ecx
  int v41; // eax
  int v42; // ecx
  __int64 v43; // r8
  int v44; // ebx
  const void *v45; // r14
  const void *v46; // rdx
  const void *v47; // rdx
  char v48; // dl
  bool v49; // zf
  unsigned int v50; // eax
  unsigned int v51; // ecx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned int v57; // r9d
  __int64 Hop; // rdi
  unsigned int v59; // ebx
  KIRQL NewIrql; // [rsp+21h] [rbp-70h]
  __int64 v61; // [rsp+28h] [rbp-69h]
  int v62; // [rsp+2Ch] [rbp-65h]
  bool v63; // [rsp+30h] [rbp-61h]
  __int64 v67; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-39h] BYREF
  IN6_ADDR v69; // [rsp+70h] [rbp-21h] BYREF

  v10 = 0;
  v12 = 0;
  if ( *(int *)(a1 + 104) < 3 || (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v13 = 0LL;
  v14 = **(IN6_ADDR ***)(a1 + 16);
  if ( (_DWORD)Size != 16 )
  {
    v39 = *(_DWORD *)v14->u.Byte;
    v40 = *(_DWORD *)v14->u.Byte >> 8;
    v14 = &v69;
    v69 = in6addr_v4mappedprefix;
    v69.u.Byte[13] = v40;
    v69.u.Byte[12] = v39;
    v69.u.Byte[15] = HIBYTE(v39);
    v69.u.Byte[14] = BYTE2(v39);
  }
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01C2DA8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01C2DA8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01C2DA8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01C2DB0 )
    goto LABEL_61;
  v15 = (char *)qword_1C01C2DB8;
  v61 = (unsigned int)dword_1C01C2DB0;
  do
  {
    v16 = *((_DWORD *)v15 + 4);
    v17 = v15;
    v18 = v16;
    v19 = v14;
    if ( v16 <= 8 )
    {
LABEL_12:
      if ( (!v18 || v19->u.Byte[0] >> (8 - v18) == (unsigned __int8)*v17 >> (8 - v18))
        && (!v13 || *((_DWORD *)v13 + 4) < v16) )
      {
        v13 = v15;
      }
    }
    else
    {
      while ( 1 )
      {
        v20 = v19->u.Byte[0];
        v19 = (IN6_ADDR *)((char *)v19 + 1);
        v21 = *v17++;
        if ( v20 != v21 )
          break;
        v18 -= 8;
        if ( v18 <= 8 )
          goto LABEL_12;
      }
    }
    v15 += 28;
    --v61;
  }
  while ( v61 );
  if ( !v13 )
LABEL_61:
    v13 = (char *)&NullPrefixPolicy;
  v22 = *(_QWORD *)(v13 + 20);
  _InterlockedDecrement(&dword_1C01C2DA8);
  v62 = HIDWORD(v22);
  KeLowerIrql(NewIrql);
  v23 = *(__int64 **)(a1 + 16);
  v24 = 0;
  v25 = (unsigned int)Size;
  v26 = *v23;
  v67 = *v23;
  if ( (_DWORD)Size )
  {
    while ( Buf1[v24] == *(_BYTE *)(v24 + v26) )
    {
      if ( ++v24 == (_DWORD)Size )
        goto LABEL_19;
    }
    v28 = 0;
    v29 = *(unsigned __int8 *)(v24 + v26);
    if ( ((v29 ^ Buf1[v24]) & 0x80u) == 0 )
    {
      do
        ++v28;
      while ( ((1 << (7 - v28)) & (unsigned __int8)Buf1[v24]) == ((1 << (7 - v28)) & v29) );
    }
    v25 = (unsigned int)Size;
    v27 = v28 + 8 * v24;
  }
  else
  {
LABEL_19:
    v27 = 8 * v24;
  }
  v30 = 8 * v25;
  v31 = *a2;
  if ( !*a2 )
  {
    v32 = v27 == v30;
LABEL_27:
    v33 = v62;
LABEL_28:
    if ( (dword_1C01C6D34 & 0x200) != 0 )
      IppTraceSourceAddressSelection(a1, v31, Buf1, v12);
    LOBYTE(v10) = v32;
    *a2 = a1;
    *a3 = v27;
    *a4 = v33;
    return v10;
  }
  if ( v27 == v30 )
  {
    v32 = 1;
    v12 = 16;
    goto LABEL_27;
  }
  v35 = *((_DWORD *)v23 + 2);
  *(_QWORD *)v69.u.Byte = *(_QWORD *)(v31 + 16);
  v36 = v35 >> 28;
  v37 = *(_DWORD *)(*(_QWORD *)v69.u.Byte + 8LL) >> 28;
  if ( v37 != v36 )
  {
    v12 = 32;
    if ( v37 >= (unsigned int)v36 )
    {
      if ( a6 <= v36 )
        goto LABEL_36;
      goto LABEL_57;
    }
    v38 = v37 < a6;
    goto LABEL_35;
  }
  v41 = *(_DWORD *)(v31 + 104);
  v42 = *(_DWORD *)(a1 + 104);
  v38 = v41 < v42;
  if ( v41 != v42 )
  {
    v12 = 48;
LABEL_35:
    if ( v38 )
    {
LABEL_36:
      v33 = v62;
LABEL_37:
      v32 = 0;
      goto LABEL_28;
    }
    goto LABEL_57;
  }
  v43 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v31 + 8) == a9) == (v43 == a9) )
  {
    if ( a10 )
    {
      v44 = *a10;
      v45 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
      if ( *a10 == 1701736521 )
      {
        v46 = a10 + 52;
      }
      else if ( v44 == 1634496585 )
      {
        v46 = (const void *)**((_QWORD **)a10 + 2);
      }
      else
      {
        v46 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
      }
      if ( memcmp(Buf1, v46, (unsigned int)Size) )
      {
        if ( v44 == 1701736521 )
          v47 = a10 + 52;
        else
          v47 = v44 == 1634496585 ? (const void *)**((_QWORD **)a10 + 2) : &`IppAddressFromNextHop'::`2'::ZeroAddress;
        v63 = memcmp((const void *)(a1 + 172), v47, (unsigned int)Size) == 0;
        if ( v44 == 1634496585 )
        {
          v45 = (const void *)**((_QWORD **)a10 + 2);
        }
        else if ( v44 == 1701736521 )
        {
          v45 = a10 + 52;
        }
        if ( v63 != (memcmp((const void *)(v31 + 172), v45, (unsigned int)Size) == 0) )
        {
          v12 = 81;
          if ( v63 )
            goto LABEL_36;
          goto LABEL_57;
        }
      }
      v25 = (unsigned int)Size;
    }
    v33 = v62;
    if ( (*a4 == a7) == (v62 == a7) )
    {
      v48 = *(_BYTE *)(a1 + 60);
      LOBYTE(v43) = 69;
      if ( (*(_BYTE *)(v31 + 60) == 69) == (v48 == 69) )
      {
        v50 = *(_DWORD *)(v31 + 168);
        v51 = *(_DWORD *)(a1 + 168);
        if ( v50 == v51 )
        {
          if ( a10
            && (v52 = **((_QWORD **)a10 + 1), *(int **)(v52 + 120) == &Ipv4Global)
            && (v53 = *(unsigned int *)IppAddressFromNextHop(a10, v52, v43, v25), *(_DWORD *)Buf1 != (_DWORD)v53) )
          {
            Hop = IppAddressFromNextHop(v54, v53, v55, v56);
            v12 = 114;
            v59 = CommonPrefixLength(Hop, v67, v57);
            if ( v59 > (unsigned int)CommonPrefixLength(Hop, **(_QWORD **)v69.u.Byte, (unsigned int)Size) )
              goto LABEL_36;
          }
          else
          {
            v12 = 128;
            if ( v27 > *(_DWORD *)(a1 + 156) )
              v27 = *(_DWORD *)(a1 + 156);
            if ( *a3 < v27 )
              goto LABEL_37;
          }
        }
        else
        {
          v12 = 113;
          if ( v50 < v51 )
            goto LABEL_37;
        }
        goto LABEL_57;
      }
      v12 = 112;
      v49 = v48 == 69;
    }
    else
    {
      v12 = 96;
      v49 = v62 == a7;
    }
    if ( v49 )
      goto LABEL_37;
    goto LABEL_57;
  }
  v12 = 80;
  if ( v43 == a9 )
    goto LABEL_36;
LABEL_57:
  if ( (dword_1C01C6D34 & 0x200) != 0 )
    IppTraceSourceAddressSelection(v31, a1, Buf1, v12);
  return 0LL;
}
