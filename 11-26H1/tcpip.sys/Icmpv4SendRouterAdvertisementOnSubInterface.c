/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface
 * Callers:
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppGetNextAddress
 *     IppSendDirect
 *     IppTicksToSeconds
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader
 *     LogIcmpSendDrop
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rbx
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
  unsigned int v20; // r8d
  __int16 v21; // r14
  __int16 v22; // r14
  _WORD *v23; // rsi
  __int16 v24; // r15
  int NextAddress; // eax
  _DWORD *v26; // rdi
  unsigned __int16 v27; // di
  __int64 v28; // rcx
  int v29; // eax
  unsigned __int16 v30; // ax
  __int16 v31; // di
  PVOID *v32; // rcx
  unsigned __int16 v33; // di
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // [rsp+30h] [rbp-A1h]
  unsigned __int16 v37[2]; // [rsp+68h] [rbp-69h] BYREF
  __int16 v38; // [rsp+6Ch] [rbp-65h]
  int v39; // [rsp+70h] [rbp-61h] BYREF
  int v40; // [rsp+74h] [rbp-5Dh] BYREF
  unsigned int v41; // [rsp+78h] [rbp-59h]
  unsigned int v42; // [rsp+7Ch] [rbp-55h]
  unsigned int v43; // [rsp+80h] [rbp-51h] BYREF
  _DWORD *v44; // [rsp+88h] [rbp-49h] BYREF
  PVOID *v45; // [rsp+90h] [rbp-41h] BYREF
  __int64 v46; // [rsp+98h] [rbp-39h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-29h]
  __int64 v49; // [rsp+B0h] [rbp-21h]
  __int64 v50; // [rsp+B8h] [rbp-19h] BYREF
  unsigned __int64 v51; // [rsp+C0h] [rbp-11h]
  __int128 v52; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v53; // [rsp+D8h] [rbp+7h]
  __int16 v57; // [rsp+150h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v47 = 0LL;
  v53 = 0LL;
  v40 = 0;
  v52 = 0LL;
  v50 = 0LL;
  v37[0] = 0;
  v6 = *(_WORD *)(v3 + 130);
  v7 = *(_BYTE *)(v3 + 392);
  v46 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v38 = *(_WORD *)(a1 + 92);
  LOBYTE(v57) = 0;
  v43 = 0;
  v49 = (unsigned __int16)(v6 + 20);
  v51 = (unsigned __int16)(v6 + v38) - v49;
  if ( v51 <= 0x10 )
  {
    v8 = 16;
  }
  else
  {
    v8 = (unsigned __int16)(v38 - 20);
  }
  v39 = v8;
  if ( (v7 & 0x18) == 0x18 )
  {
    v9 = *(_DWORD *)(v3 + 772);
    v10 = 1;
    v11 = 256;
  }
  else
  {
    v10 = 0;
    v9 = 0;
    v11 = -1;
  }
  v12 = *(_QWORD *)v3;
  v41 = v11;
  v48 = v12;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v12 + 256), &v43, (KIRQL *)&v57);
  v13 = v48;
  v53 = 0LL;
  v52 = 0LL;
  v40 = 1;
  do
  {
    LOWORD(v36) = 0;
    v42 = PtEnumOverTable(*(_QWORD *)(v13 + 576), 0LL, 0LL, (__int64)&v52, 0LL, v36, (__int64)&v40, (__int64)&v47);
    if ( !v40 )
    {
      break;
    }
    PtGetKey(v47, (__int64)&v50, (__int64)v37);
    v14 = 32;
    if ( v37[0] <= 0x20u )
    {
      v14 = v37[0];
    }
    v15 = v47;
    do
    {
      v16 = *(_QWORD *)(v15 + 8) - 8LL;
      if ( (*(_BYTE *)(v15 + 28) & 2) != 0 && !v14 && *(_QWORD *)(v15 + 56) != v3 )
      {
        v17 = *(_DWORD *)(v15 + 112);
        v10 = 1;
        if ( v17 <= v4 )
        {
          v17 = v4;
        }
        v4 = v17;
        if ( *(_DWORD *)(v15 + 124) < v11 )
        {
          v11 = *(_DWORD *)(v15 + 124);
        }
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
    if ( (*(_BYTE *)(v3 + 392) & 8) == 0 )
    {
      v9 = *(_DWORD *)(v3 + 772);
      if ( v4 < v9 )
      {
        v9 = v4;
      }
    }
    v19 = IppTicksToSeconds(v9);
    v21 = v19;
    if ( v19 > 0xFFFF )
    {
      v21 = -1;
    }
    v22 = __ROR2__(v21, 8);
    v23 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(&v44, &v46, v20, v18, v22);
    if ( v23 )
    {
      v24 = v18 - 8;
      *(_DWORD *)(v3 + 480) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (PVOID **)(v3 + 592), &v45);
      v26 = v44;
      v57 = v38 - 20;
      v42 = 0x7FFFFFFF - v41;
      while ( NextAddress >= 0 )
      {
        if ( (unsigned __int16)v24 < 8u )
        {
          v27 = (_WORD)v26 - (_WORD)v23;
          v28 = *(_QWORD *)(v46 + 8);
          LODWORD(v36) = 1;
          v29 = *(_DWORD *)(v28 + 24);
          *(_DWORD *)(v28 + 24) = v27;
          *(_DWORD *)(v28 + 88) += v29 - v27;
          IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, v36, v23);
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
          v23 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(&v44, &v46, (unsigned __int16)v49, v30, v22);
          if ( !v23 )
          {
            LogIcmpSendDrop(
              *(_QWORD *)(*(_QWORD *)v3 + 40LL),
              9,
              0,
              35,
              154,
              **(_DWORD **)v3,
              **(_QWORD **)(a2 + 16),
              a3,
              (_DWORD *)v3,
              0LL,
              0,
              -536854104);
            IppDereferenceLocalAddress((__int64)v45);
            return;
          }
          v24 = v31;
          v26 = v44;
        }
        v32 = v45;
        *v26 = **(_DWORD **)v45[2];
        v26[1] = _byteswap_ulong(v42);
        v39 = **(_DWORD **)v32[2];
        IppDereferenceLocalAddress((__int64)v32);
        ++*((_BYTE *)v23 + 4);
        v45 = 0LL;
        v26 += 2;
        v24 -= 8;
        v44 = v26;
        NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, &v39, (PVOID **)(v3 + 592), &v45);
      }
      v33 = (_WORD)v26 - (_WORD)v23;
      v34 = *(_QWORD *)(v46 + 8);
      LODWORD(v36) = 1;
      v35 = *(_DWORD *)(v34 + 24);
      *(_DWORD *)(v34 + 24) = v33;
      *(_DWORD *)(v34 + 88) += v35 - v33;
      IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, v36, v23);
      ++dword_140222CD8;
      ++dword_140222D04;
    }
    else
    {
      LogIcmpSendDrop(
        *(_QWORD *)(*(_QWORD *)v3 + 40LL),
        9,
        0,
        35,
        154,
        **(_DWORD **)v3,
        **(_QWORD **)(a2 + 16),
        a3,
        (_DWORD *)v3,
        0LL,
        0,
        -536854105);
    }
  }
  else
  {
    LogIcmpSendDrop(
      *(_QWORD *)(*(_QWORD *)v3 + 40LL),
      9,
      0,
      13,
      37,
      **(_DWORD **)v3,
      **(_QWORD **)(a2 + 16),
      a3,
      (_DWORD *)v3,
      0LL,
      0,
      -536854106);
  }
}
