/*
 * XREFs of IppModifyMulticastSessionState
 * Callers:
 *     IppProcessAddSource
 *     IppProcessBlockSource
 *     IppProcessDropSource
 *     IppProcessUnblockSource
 *     IppSetMulticastSessionState
 * Callees:
 *     IppCommitRemoveSourcesFromMulticastSessionState
 *     IppDereferenceLocalMulticastAddress
 *     IppDestroyMulticastSessionState
 *     IppFindSessionMulticastSource
 *     IppModifyMulticastGroup
 *     IppRemoveSourcesFromMulticastSessionState
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 */

__int64 __fastcall IppModifyMulticastSessionState(
        __int64 a1,
        __int64 a2,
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
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int128 **v22; // rax
  __int128 **v23; // rax
  __int128 *v24; // rcx
  __int128 **v25; // rax
  __int64 v26; // r14
  __int64 *v27; // rax
  _QWORD *v28; // rcx
  __int64 **v29; // rcx
  __int128 **v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rcx
  __int128 **v34; // rdx
  unsigned __int16 v35; // cx
  _QWORD *v36; // r15
  const void *v37; // rax
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  unsigned int v40; // eax
  __int128 ***Pool2; // rax
  __int64 v42; // r8
  _QWORD **v43; // r14
  void *Src; // [rsp+40h] [rbp-20h]
  __int128 ***v45; // [rsp+48h] [rbp-18h]
  __int128 v46; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v47; // [rsp+A0h] [rbp+40h]
  __int64 v48; // [rsp+A8h] [rbp+48h]
  const void *v49; // [rsp+A8h] [rbp+48h]
  __int64 v50; // [rsp+B8h] [rbp+58h]
  unsigned int v51; // [rsp+C0h] [rbp+60h]

  v50 = a4;
  v7 = *(_QWORD *)(a2 + 56);
  v8 = &v46;
  v46 = 0LL;
  v11 = 0;
  v48 = *(_QWORD *)(**(_QWORD **)(v7 + 8) + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v48 + 16) + 6LL);
  *(_QWORD *)&v46 = &v46;
  v47 = v12;
  for ( *((_QWORD *)&v46 + 1) = &v46; ; *((_QWORD *)&v46 + 1) = v14 )
  {
    v13 = (__int128 **)(a2 + 32);
    if ( v11 >= a3 )
    {
      break;
    }
    v14 = *v13;
    v15 = (const void *)(a4 + v12 * v11);
    while ( 1 )
    {
      if ( v14 == (__int128 *)v13 )
      {
        goto LABEL_5;
      }
      if ( !memcmp(v14 + 1, v15, (unsigned __int16)v12) )
      {
        break;
      }
      v14 = *(__int128 **)v14;
      v13 = (__int128 **)(a2 + 32);
      LOWORD(v12) = v47;
    }
    if ( !v14 )
    {
      v13 = (__int128 **)(a2 + 32);
LABEL_5:
      while ( (__int128 *)v46 != &v46 )
      {
        if ( *(__int128 **)v8 != &v46 )
        {
          goto LABEL_27;
        }
        v22 = (__int128 **)*((_QWORD *)v8 + 1);
        if ( *v22 != v8 )
        {
          goto LABEL_27;
        }
        *((_QWORD *)&v46 + 1) = *((_QWORD *)v8 + 1);
        *v22 = &v46;
        v23 = *(__int128 ***)(a2 + 40);
        if ( *v23 != (__int128 *)v13 )
        {
          goto LABEL_27;
        }
        *(_QWORD *)v8 = v13;
        *((_QWORD *)v8 + 1) = v23;
        *v23 = v8;
        *(_QWORD *)(a2 + 40) = v8;
        ++*(_DWORD *)(a2 + 48);
        v8 = (__int128 *)*((_QWORD *)&v46 + 1);
      }
      return 3221225793LL;
    }
    v24 = *(__int128 **)v14;
    if ( *(__int128 **)(*(_QWORD *)v14 + 8LL) != v14 )
    {
      goto LABEL_27;
    }
    v25 = (__int128 **)*((_QWORD *)v14 + 1);
    if ( *v25 != v14 )
    {
      goto LABEL_27;
    }
    *v25 = v24;
    *((_QWORD *)v24 + 1) = v25;
    v30 = (__int128 **)*((_QWORD *)&v46 + 1);
    --*(_DWORD *)(a2 + 48);
    if ( *v30 != &v46 )
    {
      goto LABEL_27;
    }
    a4 = v50;
    v12 = v47;
    v8 = v14;
    *(_QWORD *)v14 = &v46;
    ++v11;
    *((_QWORD *)v14 + 1) = v30;
    *v30 = v14;
  }
  v17 = *(_DWORD *)(a2 + 24);
  if ( v17 != a5 )
  {
    *(_DWORD *)(a2 + 24) = a5;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= a6 )
    {
      v19 = IppModifyMulticastGroup(*(_QWORD *)(a2 + 56), v17, a3, v50, a5, a6, a7, 0LL);
      if ( (v19 & 0x80000000) != 0 )
      {
        *(_DWORD *)(a2 + 24) = v17;
        IppRemoveSourcesFromMulticastSessionState(a2, a6, a7, v47, 0LL);
        v26 = a2 + 32;
        while ( (__int128 *)v46 != &v46 )
        {
          v27 = (__int64 *)*((_QWORD *)&v46 + 1);
          if ( **((__int128 ***)&v46 + 1) != &v46 )
          {
            goto LABEL_27;
          }
          v28 = *(_QWORD **)(*((_QWORD *)&v46 + 1) + 8LL);
          if ( *v28 != *((_QWORD *)&v46 + 1) )
          {
            goto LABEL_27;
          }
          *((_QWORD *)&v46 + 1) = *(_QWORD *)(*((_QWORD *)&v46 + 1) + 8LL);
          *v28 = &v46;
          v29 = *(__int64 ***)(a2 + 40);
          if ( *v29 != (__int64 *)v26 )
          {
            goto LABEL_27;
          }
          *v27 = v26;
          v27[1] = (__int64)v29;
          *v29 = v27;
          *(_QWORD *)(a2 + 40) = v27;
          ++*(_DWORD *)(a2 + 48);
        }
        return v19;
      }
      if ( !*(_DWORD *)(a2 + 24) && !*(_DWORD *)(a2 + 48) )
      {
        IppDereferenceLocalMulticastAddress(*(_QWORD **)(a2 + 56));
        v20 = *(_QWORD *)a2;
        if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || (v21 = *(_QWORD **)(a2 + 8), *v21 != a2) )
        {
LABEL_27:
          __fastfail(3u);
        }
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        IppDestroyMulticastSessionState((char *)a2);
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
    if ( *(_DWORD *)(a2 + 48) >= 0x1FFFFFDu )
    {
      goto LABEL_61;
    }
    Pool2 = (__int128 ***)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v48 + 54), 'ssPI');
    v45 = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    memmove(Pool2 + 2, Src, (unsigned __int16)v47);
    v34 = *(__int128 ***)(a2 + 40);
    v13 = (__int128 **)(a2 + 32);
    if ( *v34 != (__int128 *)(a2 + 32) )
    {
      goto LABEL_27;
    }
    v45[1] = v34;
    *v45 = v13;
    *v34 = (__int128 *)v45;
    v12 = v47;
    *(_QWORD *)(a2 + 40) = v45;
    ++*(_DWORD *)(a2 + 48);
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v42,
      L"multicast session source (IPNG)");
  }
LABEL_61:
  v19 = -1073741670;
LABEL_63:
  v40 = 0;
  v43 = (_QWORD **)(a2 + 32);
  while ( 1 )
  {
    v51 = v40;
    if ( v40 >= i )
    {
      break;
    }
    v35 = v47;
    v36 = *v43;
    v37 = (const void *)(a7 + v47 * v40);
    v49 = v37;
    while ( 1 )
    {
      if ( v36 == v43 )
      {
        goto LABEL_38;
      }
      if ( !memcmp(v36 + 2, v37, v35) )
      {
        break;
      }
      v36 = (_QWORD *)*v36;
      v37 = v49;
      v35 = v47;
    }
    if ( !v36 )
    {
      break;
    }
    v38 = (_QWORD *)*v36;
    if ( *(_QWORD **)(*v36 + 8LL) != v36 )
    {
      goto LABEL_27;
    }
    v39 = (_QWORD *)v36[1];
    if ( (_QWORD *)*v39 != v36 )
    {
      goto LABEL_27;
    }
    *v39 = v38;
    v38[1] = v39;
    --*(_DWORD *)(a2 + 48);
    ExFreePoolWithTag(v36, 0);
    v40 = v51 + 1;
  }
LABEL_38:
  *(_DWORD *)(a2 + 24) = v17;
  while ( (__int128 *)v46 != &v46 )
  {
    v31 = (_QWORD *)*((_QWORD *)&v46 + 1);
    if ( **((__int128 ***)&v46 + 1) != &v46 )
    {
      goto LABEL_27;
    }
    v32 = *(_QWORD **)(*((_QWORD *)&v46 + 1) + 8LL);
    if ( *v32 != *((_QWORD *)&v46 + 1) )
    {
      goto LABEL_27;
    }
    *((_QWORD *)&v46 + 1) = *(_QWORD *)(*((_QWORD *)&v46 + 1) + 8LL);
    *v32 = &v46;
    v33 = *(_QWORD **)(a2 + 40);
    if ( (_QWORD **)*v33 != v43 )
    {
      goto LABEL_27;
    }
    *v31 = v43;
    v31[1] = v33;
    *v33 = v31;
    *(_QWORD *)(a2 + 40) = v31;
    ++*(_DWORD *)(a2 + 48);
  }
  return v19;
}
