/*
 * XREFs of IppModifyMulticastSessionState @ 0x140020D00
 * Callers:
 *     IppSetMulticastSessionState @ 0x1400210C8 (IppSetMulticastSessionState.c)
 *     IppProcessAddSource @ 0x14018D95C (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14018DA94 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14018DB68 (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x14018DC38 (IppProcessUnblockSource.c)
 * Callees:
 *     IppModifyMulticastGroup @ 0x14001FF88 (IppModifyMulticastGroup.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140021270 (IppDereferenceLocalMulticastAddress.c)
 *     IppDestroyMulticastSessionState @ 0x1400219C8 (IppDestroyMulticastSessionState.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x140022DD0 (IppRemoveSourcesFromMulticastSessionState.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindSessionMulticastSource @ 0x140103A50 (IppFindSessionMulticastSource.c)
 *     IppCommitRemoveSourcesFromMulticastSessionState @ 0x14011EED8 (IppCommitRemoveSourcesFromMulticastSessionState.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppModifyMulticastSessionState(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v7; // rax
  __int128 *v8; // r12
  unsigned int v11; // edi
  unsigned int v12; // edx
  __int128 **v13; // rcx
  __int128 *v14; // rbx
  const void *v15; // r15
  int v17; // edi
  unsigned int i; // r12d
  unsigned int v19; // ebx
  __int64 *v20; // rcx
  __int64 **v21; // rax
  __int128 **v22; // rax
  __int128 **v23; // rax
  __int128 *v24; // rcx
  __int128 **v25; // rax
  __int64 *v26; // r14
  __int64 **v27; // rax
  _QWORD *v28; // rcx
  __int64 **v29; // rcx
  __int128 **v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rcx
  __int64 **v34; // rdx
  unsigned __int16 v35; // cx
  _QWORD *v36; // r15
  const void *v37; // rax
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  unsigned int v40; // eax
  __int64 Pool2; // rax
  __int64 v42; // r8
  _QWORD **v43; // r14
  void *Src; // [rsp+40h] [rbp-20h]
  __int64 *v45; // [rsp+48h] [rbp-18h]
  __int128 v46; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v47; // [rsp+A0h] [rbp+40h]
  __int64 v48; // [rsp+A8h] [rbp+48h]
  const void *v49; // [rsp+A8h] [rbp+48h]
  __int64 v50; // [rsp+B8h] [rbp+58h]
  unsigned int v51; // [rsp+C0h] [rbp+60h]

  v50 = a4;
  v7 = a2[7];
  v8 = &v46;
  v46 = 0LL;
  v11 = 0;
  v48 = *(_QWORD *)(**(_QWORD **)(v7 + 8) + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v48 + 16) + 6LL);
  *(_QWORD *)&v46 = &v46;
  v47 = v12;
  for ( *((_QWORD *)&v46 + 1) = &v46; ; *((_QWORD *)&v46 + 1) = v14 )
  {
    v13 = (__int128 **)(a2 + 4);
    if ( v11 >= a3 )
      break;
    v14 = *v13;
    v15 = (const void *)(a4 + v12 * v11);
    while ( 1 )
    {
      if ( v14 == (__int128 *)v13 )
        goto LABEL_5;
      if ( !memcmp(v14 + 1, v15, (unsigned __int16)v12) )
        break;
      v14 = *(__int128 **)v14;
      v13 = (__int128 **)(a2 + 4);
      LOWORD(v12) = v47;
    }
    if ( !v14 )
    {
      v13 = (__int128 **)(a2 + 4);
LABEL_5:
      while ( (__int128 *)v46 != &v46 )
      {
        if ( *(__int128 **)v8 != &v46 )
          goto LABEL_27;
        v22 = (__int128 **)*((_QWORD *)v8 + 1);
        if ( *v22 != v8 )
          goto LABEL_27;
        *((_QWORD *)&v46 + 1) = *((_QWORD *)v8 + 1);
        *v22 = &v46;
        v23 = (__int128 **)a2[5];
        if ( *v23 != (__int128 *)v13 )
          goto LABEL_27;
        *(_QWORD *)v8 = v13;
        *((_QWORD *)v8 + 1) = v23;
        *v23 = v8;
        a2[5] = (__int64)v8;
        ++*((_DWORD *)a2 + 12);
        v8 = (__int128 *)*((_QWORD *)&v46 + 1);
      }
      return 3221225793LL;
    }
    v24 = *(__int128 **)v14;
    if ( *(__int128 **)(*(_QWORD *)v14 + 8LL) != v14 )
      goto LABEL_27;
    v25 = (__int128 **)*((_QWORD *)v14 + 1);
    if ( *v25 != v14 )
      goto LABEL_27;
    *v25 = v24;
    *((_QWORD *)v24 + 1) = v25;
    v30 = (__int128 **)*((_QWORD *)&v46 + 1);
    --*((_DWORD *)a2 + 12);
    if ( *v30 != &v46 )
      goto LABEL_27;
    a4 = v50;
    v12 = v47;
    v8 = v14;
    *(_QWORD *)v14 = &v46;
    ++v11;
    *((_QWORD *)v14 + 1) = v30;
    *v30 = v14;
  }
  v17 = *((_DWORD *)a2 + 6);
  if ( v17 != a5 )
    *((_DWORD *)a2 + 6) = a5;
  for ( i = 0; ; ++i )
  {
    if ( i >= a6 )
    {
      v19 = IppModifyMulticastGroup(a2[7], v17, a3, v50, a5, a6, a7, 0LL);
      if ( (v19 & 0x80000000) != 0 )
      {
        *((_DWORD *)a2 + 6) = v17;
        IppRemoveSourcesFromMulticastSessionState(a2, a6, a7, v47, 0LL);
        v26 = a2 + 4;
        while ( (__int128 *)v46 != &v46 )
        {
          v27 = (__int64 **)*((_QWORD *)&v46 + 1);
          if ( **((__int128 ***)&v46 + 1) != &v46 )
            goto LABEL_27;
          v28 = *(_QWORD **)(*((_QWORD *)&v46 + 1) + 8LL);
          if ( *v28 != *((_QWORD *)&v46 + 1) )
            goto LABEL_27;
          *((_QWORD *)&v46 + 1) = *(_QWORD *)(*((_QWORD *)&v46 + 1) + 8LL);
          *v28 = &v46;
          v29 = (__int64 **)a2[5];
          if ( *v29 != v26 )
            goto LABEL_27;
          *v27 = v26;
          v27[1] = (__int64 *)v29;
          *v29 = (__int64 *)v27;
          a2[5] = (__int64)v27;
          ++*((_DWORD *)a2 + 12);
        }
        return v19;
      }
      if ( !*((_DWORD *)a2 + 6) && !*((_DWORD *)a2 + 12) )
      {
        IppDereferenceLocalMulticastAddress((PVOID)a2[7]);
        v20 = (__int64 *)*a2;
        if ( *(__int64 **)(*a2 + 8) != a2 || (v21 = (__int64 **)a2[1], *v21 != a2) )
LABEL_27:
          __fastfail(3u);
        *v21 = v20;
        v20[1] = (__int64)v21;
        IppDestroyMulticastSessionState(a2);
      }
      IppCommitRemoveSourcesFromMulticastSessionState(&v46);
      return v19;
    }
    Src = (void *)(a7 + v12 * i);
    if ( IppFindSessionMulticastSource(v13, Src, v12) )
    {
      v19 = -1073741302;
      goto LABEL_63;
    }
    if ( *((_DWORD *)a2 + 12) >= 0x1FFFFFDu )
      goto LABEL_61;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v48 + 54), 1936937033LL);
    v45 = (__int64 *)Pool2;
    if ( !Pool2 )
      break;
    memmove((void *)(Pool2 + 16), Src, (unsigned __int16)v47);
    v34 = (__int64 **)a2[5];
    v13 = (__int128 **)(a2 + 4);
    if ( *v34 != a2 + 4 )
      goto LABEL_27;
    v45[1] = (__int64)v34;
    *v45 = (__int64)v13;
    *v34 = v45;
    v12 = v47;
    a2[5] = (__int64)v45;
    ++*((_DWORD *)a2 + 12);
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v42,
      L"multicast session source (IPNG)");
LABEL_61:
  v19 = -1073741670;
LABEL_63:
  v40 = 0;
  v43 = (_QWORD **)(a2 + 4);
  while ( 1 )
  {
    v51 = v40;
    if ( v40 >= i )
      break;
    v35 = v47;
    v36 = *v43;
    v37 = (const void *)(a7 + v47 * v40);
    v49 = v37;
    while ( 1 )
    {
      if ( v36 == v43 )
        goto LABEL_38;
      if ( !memcmp(v36 + 2, v37, v35) )
        break;
      v36 = (_QWORD *)*v36;
      v37 = v49;
      v35 = v47;
    }
    if ( !v36 )
      break;
    v38 = (_QWORD *)*v36;
    if ( *(_QWORD **)(*v36 + 8LL) != v36 )
      goto LABEL_27;
    v39 = (_QWORD *)v36[1];
    if ( (_QWORD *)*v39 != v36 )
      goto LABEL_27;
    *v39 = v38;
    v38[1] = v39;
    --*((_DWORD *)a2 + 12);
    ExFreePoolWithTag(v36, 0);
    v40 = v51 + 1;
  }
LABEL_38:
  *((_DWORD *)a2 + 6) = v17;
  while ( (__int128 *)v46 != &v46 )
  {
    v31 = (_QWORD *)*((_QWORD *)&v46 + 1);
    if ( **((__int128 ***)&v46 + 1) != &v46 )
      goto LABEL_27;
    v32 = *(_QWORD **)(*((_QWORD *)&v46 + 1) + 8LL);
    if ( *v32 != *((_QWORD *)&v46 + 1) )
      goto LABEL_27;
    *((_QWORD *)&v46 + 1) = *(_QWORD *)(*((_QWORD *)&v46 + 1) + 8LL);
    *v32 = &v46;
    v33 = (_QWORD *)a2[5];
    if ( (_QWORD **)*v33 != v43 )
      goto LABEL_27;
    *v31 = v43;
    v31[1] = v33;
    *v33 = v31;
    a2[5] = (__int64)v31;
    ++*((_DWORD *)a2 + 12);
  }
  return v19;
}
