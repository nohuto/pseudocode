/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140158978
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x140158698 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1401A3DC0 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     IppTicksToSeconds @ 0x14009B0F0 (IppTicksToSeconds.c)
 *     IppSendDirect @ 0x1400FABE8 (IppSendDirect.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1401A3F74 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, void *a3)
{
  __int64 *v3; // rbx
  unsigned int v4; // esi
  __int16 v6; // cx
  char v7; // dl
  int v8; // r15d
  unsigned int v9; // edi
  char v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // rax
  __int64 v13; // r13
  char v14; // dl
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // eax
  unsigned __int16 v18; // r15
  unsigned int v19; // eax
  int v20; // r8d
  __int16 v21; // r14
  __int16 v22; // r14
  __int64 v23; // rsi
  __int16 v24; // r15
  int NextAddress; // eax
  _DWORD *v26; // rdi
  unsigned __int16 v27; // di
  __int64 v28; // rcx
  int v29; // eax
  unsigned __int16 v30; // ax
  __int16 v31; // di
  __int64 v32; // rcx
  unsigned __int16 v33; // di
  __int64 v34; // rdx
  int v35; // eax
  int v36[2]; // [rsp+30h] [rbp-A1h]
  unsigned __int16 v37[2]; // [rsp+68h] [rbp-69h] BYREF
  __int16 v38; // [rsp+6Ch] [rbp-65h]
  int v39; // [rsp+70h] [rbp-61h] BYREF
  int v40; // [rsp+74h] [rbp-5Dh] BYREF
  unsigned int v41; // [rsp+78h] [rbp-59h]
  unsigned int v42; // [rsp+7Ch] [rbp-55h]
  unsigned int v43; // [rsp+80h] [rbp-51h] BYREF
  _DWORD *v44; // [rsp+88h] [rbp-49h] BYREF
  __int64 v45; // [rsp+90h] [rbp-41h] BYREF
  __int64 v46; // [rsp+98h] [rbp-39h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-29h]
  __int64 v49; // [rsp+B0h] [rbp-21h]
  __int64 v50; // [rsp+B8h] [rbp-19h] BYREF
  unsigned __int64 v51; // [rsp+C0h] [rbp-11h]
  __int128 v52; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v53; // [rsp+D8h] [rbp+7h]
  __int16 v57; // [rsp+150h] [rbp+7Fh] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v47 = 0LL;
  v53 = 0LL;
  v40 = 0;
  v52 = 0LL;
  v50 = 0LL;
  v37[0] = 0;
  v6 = *((_WORD *)v3 + 65);
  v7 = *((_BYTE *)v3 + 392);
  v46 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v38 = *(_WORD *)(a1 + 92);
  LOBYTE(v57) = 0;
  v43 = 0;
  v49 = (unsigned __int16)(v6 + 20);
  v51 = (unsigned __int16)(v6 + v38) - v49;
  if ( v51 <= 0x10 )
    v8 = 16;
  else
    v8 = (unsigned __int16)(v38 - 20);
  v39 = v8;
  if ( (v7 & 0x18) == 0x18 )
  {
    v9 = *((_DWORD *)v3 + 193);
    v10 = 1;
    v11 = 256;
  }
  else
  {
    v10 = 0;
    v9 = 0;
    v11 = -1;
  }
  v12 = *v3;
  v41 = v11;
  v48 = v12;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v12 + 256), &v43, (KIRQL *)&v57);
  v13 = v48;
  v53 = 0LL;
  v52 = 0LL;
  v40 = 1;
  do
  {
    LOWORD(v36[0]) = 0;
    v42 = PtEnumOverTable(*(_QWORD *)(v13 + 576), 0LL, 0LL, &v52, 0LL, v36[0], &v40, &v47);
    if ( !v40 )
      break;
    PtGetKey(v47, &v50, v37);
    v14 = 32;
    if ( v37[0] <= 0x20u )
      v14 = v37[0];
    v15 = v47;
    do
    {
      v16 = *(_QWORD *)(v15 + 8) - 8LL;
      if ( (*(_BYTE *)(v15 + 28) & 2) != 0 && !v14 && *(__int64 **)(v15 + 56) != v3 )
      {
        v17 = *(_DWORD *)(v15 + 112);
        v10 = 1;
        if ( v17 <= v4 )
          v17 = v4;
        v4 = v17;
        if ( *(_DWORD *)(v15 + 124) < v11 )
          v11 = *(_DWORD *)(v15 + 124);
      }
      v15 = *(_QWORD *)(v15 + 8) - 8LL;
    }
    while ( v16 != v47 );
    v41 = v11;
  }
  while ( v42 != -1073741197 );
  RtlReleaseScalableReadLock(v13 + 256, v43, v57);
  v18 = v39;
  if ( v10 )
  {
    if ( (v3[49] & 8) == 0 )
    {
      v9 = *((_DWORD *)v3 + 193);
      if ( v4 < v9 )
        v9 = v4;
    }
    v19 = IppTicksToSeconds(v9);
    v21 = v19;
    if ( v19 > 0xFFFF )
      v21 = -1;
    v22 = __ROR2__(v21, 8);
    v23 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader((unsigned int)&v44, (unsigned int)&v46, v20, v18, v22);
    if ( v23 )
    {
      v24 = v18 - 8;
      *((_DWORD *)v3 + 120) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (__int64)(v3 + 74), &v45);
      v26 = v44;
      v57 = v38 - 20;
      v42 = 0x7FFFFFFF - v41;
      while ( NextAddress >= 0 )
      {
        if ( (unsigned __int16)v24 < 8u )
        {
          v27 = (_WORD)v26 - v23;
          v28 = *(_QWORD *)(v46 + 8);
          v36[0] = 1;
          v29 = *(_DWORD *)(v28 + 24);
          *(_DWORD *)(v28 + 24) = v27;
          *(_DWORD *)(v28 + 88) += v29 - v27;
          IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, a3, *(_QWORD *)v36, v23);
          ++dword_140222CD8;
          ++dword_140222D04;
          if ( v51 <= 0x10 )
          {
            v30 = 16;
            v31 = 8;
          }
          else
          {
            v30 = v57;
            v31 = v38 - 28;
          }
          v23 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
                  (unsigned int)&v44,
                  (unsigned int)&v46,
                  (unsigned __int16)v49,
                  v30,
                  v22);
          if ( !v23 )
          {
            LogIcmpSendDrop(
              *(_QWORD *)(*v3 + 40),
              9,
              0,
              0x23u,
              -1073741670,
              *(_DWORD *)*v3,
              **(_QWORD **)(a2 + 16),
              a3,
              v3,
              0LL,
              0,
              -536854104);
            IppDereferenceLocalAddress(v45);
            return;
          }
          v24 = v31;
          v26 = v44;
        }
        v32 = v45;
        *v26 = ***(_DWORD ***)(v45 + 16);
        v26[1] = _byteswap_ulong(v42);
        v39 = ***(_DWORD ***)(v32 + 16);
        IppDereferenceLocalAddress(v32);
        ++*(_BYTE *)(v23 + 4);
        v45 = 0LL;
        v26 += 2;
        v24 -= 8;
        v44 = v26;
        NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, &v39, (__int64)(v3 + 74), &v45);
      }
      v33 = (_WORD)v26 - v23;
      v34 = *(_QWORD *)(v46 + 8);
      v36[0] = 1;
      v35 = *(_DWORD *)(v34 + 24);
      *(_DWORD *)(v34 + 24) = v33;
      *(_DWORD *)(v34 + 88) += v35 - v33;
      IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, a3, *(_QWORD *)v36, v23);
      ++dword_140222CD8;
      ++dword_140222D04;
    }
    else
    {
      LogIcmpSendDrop(
        *(_QWORD *)(*v3 + 40),
        9,
        0,
        0x23u,
        -1073741670,
        *(_DWORD *)*v3,
        **(_QWORD **)(a2 + 16),
        a3,
        v3,
        0LL,
        0,
        -536854105);
    }
  }
  else
  {
    LogIcmpSendDrop(
      *(_QWORD *)(*v3 + 40),
      9,
      0,
      0xDu,
      -1073741275,
      *(_DWORD *)*v3,
      **(_QWORD **)(a2 + 16),
      a3,
      v3,
      0LL,
      0,
      -536854106);
  }
}
