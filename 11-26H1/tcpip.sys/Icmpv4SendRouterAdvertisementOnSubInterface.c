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
  __int64 v18; // rdx
  unsigned __int16 v19; // r15
  unsigned int v20; // eax
  unsigned int v21; // r8d
  __int16 v22; // r14
  __int16 v23; // r14
  _WORD *v24; // rsi
  __int16 v25; // r15
  int NextAddress; // eax
  _DWORD *v27; // rdi
  unsigned __int16 v28; // di
  __int64 v29; // rcx
  int v30; // eax
  unsigned __int16 v31; // ax
  __int16 v32; // di
  PVOID *v33; // rcx
  unsigned __int16 v34; // di
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // [rsp+30h] [rbp-A1h]
  unsigned __int16 v38[2]; // [rsp+68h] [rbp-69h] BYREF
  __int16 v39; // [rsp+6Ch] [rbp-65h]
  int v40; // [rsp+70h] [rbp-61h] BYREF
  int v41; // [rsp+74h] [rbp-5Dh] BYREF
  unsigned int v42; // [rsp+78h] [rbp-59h]
  unsigned int v43; // [rsp+7Ch] [rbp-55h]
  unsigned int v44; // [rsp+80h] [rbp-51h] BYREF
  _DWORD *v45; // [rsp+88h] [rbp-49h] BYREF
  PVOID *v46; // [rsp+90h] [rbp-41h] BYREF
  __int64 v47; // [rsp+98h] [rbp-39h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-29h]
  __int64 v50; // [rsp+B0h] [rbp-21h]
  __int64 v51; // [rsp+B8h] [rbp-19h] BYREF
  unsigned __int64 v52; // [rsp+C0h] [rbp-11h]
  __int128 v53; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v54; // [rsp+D8h] [rbp+7h]
  __int16 v58; // [rsp+150h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v48 = 0LL;
  v54 = 0LL;
  v41 = 0;
  v53 = 0LL;
  v51 = 0LL;
  v38[0] = 0;
  v6 = *(_WORD *)(v3 + 130);
  v7 = *(_BYTE *)(v3 + 392);
  v47 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v39 = *(_WORD *)(a1 + 92);
  LOBYTE(v58) = 0;
  v44 = 0;
  v50 = (unsigned __int16)(v6 + 20);
  v52 = (unsigned __int16)(v6 + v39) - v50;
  if ( v52 <= 0x10 )
  {
    v8 = 16;
  }
  else
  {
    v8 = (unsigned __int16)(v39 - 20);
  }
  v40 = v8;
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
  v42 = v11;
  v49 = v12;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v12 + 256), &v44, (KIRQL *)&v58);
  v13 = v49;
  v54 = 0LL;
  v53 = 0LL;
  v41 = 1;
  do
  {
    LOWORD(v37) = 0;
    v43 = PtEnumOverTable(*(_QWORD *)(v13 + 576), 0LL, 0LL, (__int64)&v53, 0LL, v37, (__int64)&v41, (__int64)&v48);
    if ( !v41 )
    {
      break;
    }
    PtGetKey(v48, (__int64)&v51, (__int64)v38);
    v14 = 32;
    if ( v38[0] <= 0x20u )
    {
      v14 = v38[0];
    }
    v15 = v48;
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
    while ( v16 != v48 );
    v42 = v11;
  }
  while ( v43 != -1073741197 );
  RtlReleaseScalableReadLock(v13 + 256, v44, v58);
  v19 = v40;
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
    v20 = IppTicksToSeconds(v9, v18, (unsigned __int16)v50);
    v22 = v20;
    if ( v20 > 0xFFFF )
    {
      v22 = -1;
    }
    v23 = __ROR2__(v22, 8);
    v24 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(&v45, &v47, v21, v19, v23);
    if ( v24 )
    {
      v25 = v19 - 8;
      *(_DWORD *)(v3 + 480) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (PVOID **)(v3 + 592), &v46);
      v27 = v45;
      v58 = v39 - 20;
      v43 = 0x7FFFFFFF - v42;
      while ( NextAddress >= 0 )
      {
        if ( (unsigned __int16)v25 < 8u )
        {
          v28 = (_WORD)v27 - (_WORD)v24;
          v29 = *(_QWORD *)(v47 + 8);
          LODWORD(v37) = 1;
          v30 = *(_DWORD *)(v29 + 24);
          *(_DWORD *)(v29 + 24) = v28;
          *(_DWORD *)(v29 + 88) += v30 - v28;
          IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, v37, v24);
          ++dword_140222CD8;
          ++dword_140222D04;
          if ( v52 <= 0x10 )
          {
            v31 = 16;
            v32 = 8;
          }
          else
          {
            v31 = v58;
            v32 = v39 - 28;
          }
          v24 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(&v45, &v47, (unsigned __int16)v50, v31, v23);
          if ( !v24 )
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
            IppDereferenceLocalAddress((__int64)v46);
            return;
          }
          v25 = v32;
          v27 = v45;
        }
        v33 = v46;
        *v27 = **(_DWORD **)v46[2];
        v27[1] = _byteswap_ulong(v43);
        v40 = **(_DWORD **)v33[2];
        IppDereferenceLocalAddress((__int64)v33);
        ++*((_BYTE *)v24 + 4);
        v46 = 0LL;
        v27 += 2;
        v25 -= 8;
        v45 = v27;
        NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, &v40, (PVOID **)(v3 + 592), &v46);
      }
      v34 = (_WORD)v27 - (_WORD)v24;
      v35 = *(_QWORD *)(v47 + 8);
      LODWORD(v37) = 1;
      v36 = *(_DWORD *)(v35 + 24);
      *(_DWORD *)(v35 + 24) = v34;
      *(_DWORD *)(v35 + 88) += v36 - v34;
      IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, v37, v24);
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
