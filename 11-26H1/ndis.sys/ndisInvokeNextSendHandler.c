/*
 * XREFs of ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 * Callers:
 *     ?ndisFilterSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisSendNBLToFilter@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     NdisFSendNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     _guard_dispatch_icall
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 */

void __fastcall ndisInvokeNextSendHandler(
        struct _NET_BUFFER_LIST *a1,
        unsigned int a2,
        __int64 a3,
        struct _NDIS_OBJECT_HEADER *a4,
        void *a5,
        void (*a6)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))
{
  __int64 v6; // rax
  struct _NDIS_OBJECT_HEADER *v7; // rbx
  unsigned int v8; // esi
  struct _NET_BUFFER_LIST **v11; // r15
  void *v12; // r10
  void (*v13)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int); // r13
  struct _NET_BUFFER_LIST *v14; // rsi
  struct _NDIS_OBJECT_HEADER *v15; // r14
  __int64 v16; // rdi
  struct _NET_BUFFER_LIST *v17; // rsi
  unsigned int ChildRefCount; // r14d
  unsigned int NdisReserved2; // ecx
  struct _NET_BUFFER_LIST *Scratch; // rdi
  struct _NET_BUFFER_LIST *v21; // rdi
  unsigned int v22; // r15d
  unsigned int v23; // ecx
  struct _NET_BUFFER_LIST *v24; // r14
  void *v25; // r14
  unsigned int v26; // ecx
  unsigned int v27; // edx
  struct _NET_BUFFER_LIST *v28; // r15
  unsigned __int64 v29; // r12
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // r8
  __int64 v33; // rdx
  unsigned int v34; // r12d
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rax
  bool v38; // zf
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rdx
  struct _NET_BUFFER_LIST *i; // rax
  void *v47; // [rsp+40h] [rbp-49h]
  struct _NDIS_OBJECT_HEADER v48; // [rsp+40h] [rbp-49h]
  unsigned int v49; // [rsp+48h] [rbp-41h]
  unsigned int v50; // [rsp+4Ch] [rbp-3Dh]
  unsigned __int64 LowLimit; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 HighLimit; // [rsp+58h] [rbp-31h] BYREF
  __int128 Parameter; // [rsp+60h] [rbp-29h] BYREF
  __int128 v54; // [rsp+70h] [rbp-19h]
  __int64 v55; // [rsp+80h] [rbp-9h]
  unsigned int v56; // [rsp+88h] [rbp-1h]
  int v57; // [rsp+8Ch] [rbp+3h]
  __int64 v58; // [rsp+90h] [rbp+7h]
  _QWORD v59[3]; // [rsp+98h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+4Fh] BYREF
  unsigned int v61; // [rsp+F8h] [rbp+6Fh]
  unsigned int v62; // [rsp+F8h] [rbp+6Fh]
  unsigned int v63; // [rsp+F8h] [rbp+6Fh]

  v7 = a4;
  v8 = a3;
  if ( a4->Type == 17 )
  {
LABEL_2:
    ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD))a6)(a5, a1, a2, v8);
    return;
  }
  if ( (a3 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    LODWORD(v6) = KeGetPcr()->Prcb.Number;
    v11 = (struct _NET_BUFFER_LIST **)v59;
    v12 = a5;
    v13 = a6;
    v50 = v6;
    v59[2] = 0LL;
    a1->Scratch = 0LL;
    v59[0] = a1;
    v59[1] = a1;
    a1->ChildRefCount = v8;
    a1->Status = a2;
    while ( 1 )
    {
      v47 = v12;
      if ( v7->Type != 5 )
      {
        break;
      }
      v14 = *v11;
      if ( !*v11 )
      {
        break;
      }
      v15 = v7;
      v16 = *(_QWORD *)&v7[106].Type + 96 * v6;
      v58 = v16;
      if ( *(_BYTE *)(v16 + 16) )
      {
        *v11 = 0LL;
        do
        {
          ChildRefCount = v14->ChildRefCount;
          NdisReserved2 = v14->NdisReserved2;
          Scratch = (struct _NET_BUFFER_LIST *)v14->Scratch;
          v14->ChildRefCount = 0;
          v61 = NdisReserved2;
          if ( byte_1401257C0 )
          {
            if ( v7->Type == 5 )
            {
              v42 = *(_QWORD *)&v7[228].Type;
              if ( v42 )
              {
                if ( (*(_DWORD *)(v42 + 56) & 1) != 0 )
                {
                  PktMonClientNblLogNdis((__int64)&v7[222], v14, a3, 2);
                  v12 = v47;
                  NdisReserved2 = v61;
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && v7->Type == 5 && (v45 = *(_QWORD *)&v7[194].Type) != 0 )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, __int64, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 10))(
              v12,
              v14,
              NdisReserved2,
              ChildRefCount,
              v45,
              v13);
          }
          else
          {
            ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD))v13)(
              v12,
              v14,
              NdisReserved2,
              ChildRefCount);
          }
          v12 = v47;
          v14 = Scratch;
        }
        while ( Scratch );
        break;
      }
      *(_BYTE *)(v16 + 16) = 1;
      v17 = *v11;
      *v11 = 0LL;
      if ( v17 )
      {
        v25 = v12;
        do
        {
          v26 = v17->ChildRefCount;
          v27 = v17->NdisReserved2;
          v28 = (struct _NET_BUFFER_LIST *)v17->Scratch;
          v17->ChildRefCount = 0;
          v63 = v26;
          v49 = v27;
          if ( byte_1401257C0 )
          {
            if ( v7->Type == 5 )
            {
              v37 = *(_QWORD *)&v7[228].Type;
              if ( v37 )
              {
                if ( (*(_DWORD *)(v37 + 56) & 1) != 0 )
                {
                  v48 = v7[230];
                  v38 = (v17->NblFlags & 0x8000) == 0;
                  Parameter = 0LL;
                  LODWORD(v55) = 0;
                  v54 = 0LL;
                  if ( v38 )
                  {
                    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                    {
                      v39 = *(_QWORD *)&v7[226].Type;
                      *(_QWORD *)((char *)&v54 + 4) = *(unsigned int *)&v48 | 0x200000000LL;
                      LOWORD(Parameter) = 40;
                      *((_QWORD *)&Parameter + 1) = v17;
                      LODWORD(v54) = 1;
                      v55 = 0LL;
                      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1)
                                                                                  + 40LL))(
                        xmmword_1401257E0,
                        v39,
                        &Parameter,
                        0LL);
                      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                    }
                    v27 = v49;
                    v26 = v63;
                  }
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && v7->Type == 5 && (v43 = *(_QWORD *)&v7[194].Type) != 0 )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, __int64, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 10))(
              v25,
              v17,
              v27,
              v26,
              v43,
              v13);
          }
          else
          {
            ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD))v13)(v25, v17, v27, v26);
          }
          v17 = v28;
        }
        while ( v28 );
        v16 = v58;
        v15 = v7;
      }
      v6 = v50;
      v11 = (struct _NET_BUFFER_LIST **)v16;
      *(_BYTE *)(v16 + 16) = 0;
      v7 = *(struct _NDIS_OBJECT_HEADER **)&v7[114].Type;
      v13 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))&v15[108].Type;
      v12 = *(void **)&v15[110].Type;
    }
    v21 = *v11;
    if ( *v11 )
    {
      *v11 = 0LL;
      do
      {
        v22 = v21->ChildRefCount;
        v23 = v21->NdisReserved2;
        v24 = (struct _NET_BUFFER_LIST *)v21->Scratch;
        v21->ChildRefCount = 0;
        v62 = v23;
        if ( byte_1401257C0 )
        {
          if ( v7->Type == 5 )
          {
            v40 = *(_QWORD *)&v7[228].Type;
            if ( v40 )
            {
              if ( (*(_DWORD *)(v40 + 56) & 1) != 0 )
              {
                PktMonClientNblLogNdis((__int64)&v7[222], v21, a3, 2);
                v23 = v62;
              }
            }
          }
        }
        if ( ndisVerifierNdisDispatch && v7->Type == 5 && (v44 = *(_QWORD *)&v7[194].Type) != 0 )
        {
          (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, __int64, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int)))ndisVerifierNdisDispatch
           + 10))(
            v47,
            v21,
            v23,
            v22,
            v44,
            v13);
        }
        else
        {
          ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD))v13)(v47, v21, v23, v22);
        }
        v21 = v24;
      }
      while ( v24 );
    }
  }
  else
  {
    v29 = (unsigned int)Size;
    v30 = KeGetPcr()->Prcb.Number << 12;
    v31 = *(_QWORD *)(v30 + qword_140125010);
    LowLimit = v31;
    v32 = *(_QWORD *)(v30 + qword_140125008);
    HighLimit = v32;
    if ( (unsigned __int64)&retaddr >= v32 || v31 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v31 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v31 >= v29 )
    {
      if ( byte_1401257C0 )
      {
        if ( v7->Type == 5 )
        {
          v41 = *(_QWORD *)&v7[228].Type;
          if ( v41 )
          {
            if ( (*(_DWORD *)(v41 + 56) & 1) != 0 )
            {
              PktMonClientNblLogNdis((__int64)&v7[222], a1, v32, 2);
            }
          }
        }
      }
      if ( ndisVerifierNdisDispatch )
      {
        if ( v7->Type == 5 )
        {
          v33 = *(_QWORD *)&v7[194].Type;
          if ( v33 )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, __int64, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 10))(
              a5,
              a1,
              a2,
              v8,
              v33,
              a6);
            return;
          }
        }
      }
      goto LABEL_2;
    }
    v34 = 0;
    *((_QWORD *)&Parameter + 1) = a5;
    v35 = 24576;
    *(_QWORD *)&v54 = a6;
    v57 = 0;
    *(_QWORD *)&Parameter = v7;
    *((_QWORD *)&v54 + 1) = a1;
    v55 = a2;
    v56 = v8;
    if ( (unsigned int)Size > 0x6000 )
    {
      v35 = Size;
    }
    if ( KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<0,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long)>,
           &Parameter,
           v35,
           0,
           0LL) < 0 )
    {
      if ( byte_1401257C0 && (*(_DWORD *)&v7[210] & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)&v7[196], (__int64)a1, v36, 2LL, -1073741670, -536866812);
      }
      NdisSetStatusInNblChain(a1, -1073741670);
      for ( i = a1; i; ++v34 )
      {
        i = (struct _NET_BUFFER_LIST *)i->Link.Alignment;
      }
      _InterlockedAdd((volatile signed __int32 *)&v7[74], v34);
      ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)v7, a1, 1);
    }
  }
}
