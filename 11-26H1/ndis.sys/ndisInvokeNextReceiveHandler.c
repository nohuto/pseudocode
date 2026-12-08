/*
 * XREFs of ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 * Callers:
 *     ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMIndicatePacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     _guard_dispatch_icall
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 */

void __fastcall ndisInvokeNextReceiveHandler(
        struct _NET_BUFFER_LIST *a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        struct _NDIS_FILTER_BLOCK *a5,
        void *a6,
        void (*a7)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))
{
  __int64 v7; // rax
  struct _NDIS_FILTER_BLOCK *v8; // rdi
  __int64 v10; // r14
  unsigned __int64 v13; // r13
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  void *v16; // rdx
  unsigned int v17; // r13d
  int v18; // ecx
  __int64 v19; // r8
  struct _NET_BUFFER_LIST *i; // rax
  struct _NET_BUFFER_LIST **v21; // r12
  unsigned __int64 Alignment; // rcx
  void (*NextIndicateReceiveNetBufferListsHandler)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // r10
  void *NextIndicateReceiveNetBufferListsContext; // r11
  struct _NET_BUFFER_LIST *v25; // rbx
  struct _NDIS_FILTER_BLOCK *v26; // rdx
  __int64 v27; // rax
  struct _NET_BUFFER_LIST *v28; // rbx
  struct _NET_BUFFER_LIST *v29; // rsi
  int v30; // r14d
  unsigned int v31; // r15d
  unsigned int v32; // r12d
  struct _NET_BUFFER_LIST *v33; // rbx
  struct _NET_BUFFER_LIST *v34; // rsi
  int v35; // r15d
  unsigned int v36; // r12d
  unsigned int v37; // r14d
  unsigned int NdisReserved2; // ecx
  struct _NET_BUFFER_LIST *Scratch; // rsi
  int ChildRefCount; // r15d
  unsigned int v41; // r14d
  _PKTMON_COMPONENT_CONTEXT *v42; // rax
  bool v43; // zf
  void *EdgeHandle; // rdx
  _PKTMON_COMPONENT_CONTEXT *v45; // rax
  _PKTMON_PACKET_TYPE v46; // r12d
  void *v47; // rdx
  _PKTMON_COMPONENT_CONTEXT *v48; // rax
  void *v49; // rdx
  _PKTMON_COMPONENT_CONTEXT *CompContext; // rax
  void *v51; // rcx
  void *v52; // rdx
  void *VerifierContext; // rdx
  void *v54; // [rsp+40h] [rbp-61h]
  void (*v55)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // [rsp+48h] [rbp-59h]
  unsigned __int128 Parameter; // [rsp+50h] [rbp-51h] BYREF
  __int128 v57; // [rsp+60h] [rbp-41h]
  unsigned __int64 v58; // [rsp+70h] [rbp-31h]
  int v59; // [rsp+78h] [rbp-29h]
  int v60; // [rsp+7Ch] [rbp-25h]
  _PKTMON_PACKET_TYPE PacketType; // [rsp+80h] [rbp-21h]
  unsigned __int64 LowLimit; // [rsp+88h] [rbp-19h] BYREF
  unsigned __int64 HighLimit; // [rsp+90h] [rbp-11h] BYREF
  __int64 v64; // [rsp+98h] [rbp-9h]
  _QWORD v65[4]; // [rsp+A0h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+47h] BYREF
  unsigned int v67; // [rsp+110h] [rbp+6Fh]
  unsigned int v68; // [rsp+110h] [rbp+6Fh]
  _PKTMON_PACKET_TYPE v69; // [rsp+110h] [rbp+6Fh]

  v8 = a5;
  v10 = (unsigned int)a3;
  if ( a5->Header.Type == 17 )
  {
LABEL_2:
    ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int))a7)(a6, a1, a2, (unsigned int)v10, a4);
    return;
  }
  if ( (a4 & 2) == 0 && ((a4 & 1) != 0 || KeGetCurrentIrql() == 2) )
  {
    LODWORD(v7) = KeGetPcr()->Prcb.Number;
    v21 = (struct _NET_BUFFER_LIST **)v65;
    Alignment = a1->Link.Alignment;
    NextIndicateReceiveNetBufferListsHandler = a7;
    NextIndicateReceiveNetBufferListsContext = a6;
    v55 = a7;
    v54 = a6;
    v67 = v7;
    v65[2] = 0LL;
    v65[0] = a1;
    v65[1] = a1;
    a1->Scratch = 0LL;
    a1->ChildRefCount = a4;
    a1->Status = a2;
    if ( Alignment )
    {
      *(_QWORD *)(Alignment + 112) = v10;
    }
    while ( v8->Header.Type == 5 )
    {
      v25 = *v21;
      if ( !*v21 )
      {
        break;
      }
      v26 = v8;
      v27 = (__int64)&(*v8->IterativeDataPathTracker)[4 * v7 + 2];
      v64 = v27;
      if ( *(_BYTE *)(v27 + 16) )
      {
        *v21 = 0LL;
        do
        {
          NdisReserved2 = v25->NdisReserved2;
          Scratch = (struct _NET_BUFFER_LIST *)v25->Scratch;
          ChildRefCount = v25->ChildRefCount;
          v68 = NdisReserved2;
          if ( v25->Link.Alignment )
          {
            v41 = *(_DWORD *)(v25->Link.Alignment + 112);
          }
          else
          {
            v41 = 1;
          }
          v25->ChildRefCount = 0;
          if ( byte_1401257C0 )
          {
            if ( v8->Header.Type == 5 )
            {
              CompContext = v8->PktMonEdgeLower.CompContext;
              if ( CompContext )
              {
                if ( (*((_DWORD *)CompContext + 14) & 1) != 0 )
                {
                  PktMonClientNblLogNdis((__int64)&v8->PktMonEdgeLower, v25, a3, 1);
                  NextIndicateReceiveNetBufferListsHandler = v55;
                  NextIndicateReceiveNetBufferListsContext = v54;
                  NdisReserved2 = v68;
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && v8->Header.Type == 5 && (VerifierContext = v8->VerifierContext) != 0LL )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, void *, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 14))(
              NextIndicateReceiveNetBufferListsContext,
              v25,
              NdisReserved2,
              v41,
              ChildRefCount,
              VerifierContext,
              NextIndicateReceiveNetBufferListsHandler);
          }
          else
          {
            ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int))NextIndicateReceiveNetBufferListsHandler)(
              NextIndicateReceiveNetBufferListsContext,
              v25,
              NdisReserved2,
              v41,
              ChildRefCount);
          }
          NextIndicateReceiveNetBufferListsHandler = v55;
          v25 = Scratch;
          NextIndicateReceiveNetBufferListsContext = v54;
        }
        while ( Scratch );
        break;
      }
      *(_BYTE *)(v27 + 16) = 1;
      v28 = *v21;
      *v21 = 0LL;
      if ( v28 )
      {
        do
        {
          v29 = (struct _NET_BUFFER_LIST *)v28->Scratch;
          v30 = v28->ChildRefCount;
          v31 = v28->NdisReserved2;
          if ( v28->Link.Alignment )
          {
            v32 = *(_DWORD *)(v28->Link.Alignment + 112);
          }
          else
          {
            v32 = 1;
          }
          v28->ChildRefCount = 0;
          if ( byte_1401257C0 )
          {
            if ( v8->Header.Type == 5 )
            {
              v42 = v8->PktMonEdgeLower.CompContext;
              if ( v42 )
              {
                if ( (*((_DWORD *)v42 + 14) & 1) != 0 )
                {
                  PacketType = v8->PktMonEdgeLower.PacketType;
                  v43 = (v28->NblFlags & 0x8000) == 0;
                  Parameter = 0LL;
                  LODWORD(v58) = 0;
                  v57 = 0LL;
                  if ( v43 )
                  {
                    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                    {
                      EdgeHandle = v8->PktMonEdgeLower.EdgeHandle;
                      LOWORD(Parameter) = 40;
                      *(_QWORD *)((char *)&v57 + 4) = (unsigned int)PacketType | 0x100000000LL;
                      *((_QWORD *)&Parameter + 1) = v28;
                      LODWORD(v57) = 1;
                      v58 = 0LL;
                      (*(void (__fastcall **)(_QWORD, void *, unsigned __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0
                                                                                            + 1)
                                                                                          + 40LL))(
                        xmmword_1401257E0,
                        EdgeHandle,
                        &Parameter,
                        0LL);
                      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                    }
                    NextIndicateReceiveNetBufferListsContext = v54;
                    NextIndicateReceiveNetBufferListsHandler = v55;
                  }
                }
              }
            }
          }
          if ( ndisVerifierNdisDispatch && v8->Header.Type == 5 && (v51 = v8->VerifierContext) != 0LL )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, void *, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 14))(
              NextIndicateReceiveNetBufferListsContext,
              v28,
              v31,
              v32,
              v30,
              v51,
              NextIndicateReceiveNetBufferListsHandler);
          }
          else
          {
            ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int))NextIndicateReceiveNetBufferListsHandler)(
              NextIndicateReceiveNetBufferListsContext,
              v28,
              v31,
              v32,
              v30);
          }
          NextIndicateReceiveNetBufferListsHandler = v55;
          v28 = v29;
          NextIndicateReceiveNetBufferListsContext = v54;
        }
        while ( v29 );
        v27 = v64;
        v26 = v8;
      }
      *(_BYTE *)(v27 + 16) = 0;
      v21 = (struct _NET_BUFFER_LIST **)v27;
      NextIndicateReceiveNetBufferListsHandler = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))v26->NextIndicateReceiveNetBufferListsHandler;
      NextIndicateReceiveNetBufferListsContext = v26->NextIndicateReceiveNetBufferListsContext;
      v8 = (struct _NDIS_FILTER_BLOCK *)v8->NextIndicateReceiveNetBufferListsObject;
      v7 = v67;
      v55 = NextIndicateReceiveNetBufferListsHandler;
      v54 = NextIndicateReceiveNetBufferListsContext;
    }
    v33 = *v21;
    if ( *v21 )
    {
      *v21 = 0LL;
      do
      {
        v34 = (struct _NET_BUFFER_LIST *)v33->Scratch;
        v35 = v33->ChildRefCount;
        v36 = v33->NdisReserved2;
        if ( v33->Link.Alignment )
        {
          v37 = *(_DWORD *)(v33->Link.Alignment + 112);
        }
        else
        {
          v37 = 1;
        }
        v33->ChildRefCount = 0;
        if ( byte_1401257C0 )
        {
          if ( v8->Header.Type == 5 )
          {
            v48 = v8->PktMonEdgeLower.CompContext;
            if ( v48 )
            {
              if ( (*((_DWORD *)v48 + 14) & 1) != 0 )
              {
                v69 = v8->PktMonEdgeLower.PacketType;
                v43 = (v33->NblFlags & 0x8000) == 0;
                Parameter = 0LL;
                LODWORD(v58) = 0;
                v57 = 0LL;
                if ( v43 )
                {
                  if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                  {
                    v49 = v8->PktMonEdgeLower.EdgeHandle;
                    LOWORD(Parameter) = 40;
                    *(_QWORD *)((char *)&v57 + 4) = (unsigned int)v69 | 0x100000000LL;
                    *((_QWORD *)&Parameter + 1) = v33;
                    LODWORD(v57) = 1;
                    v58 = 0LL;
                    (*(void (__fastcall **)(_QWORD, void *, unsigned __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0
                                                                                          + 1)
                                                                                        + 40LL))(
                      xmmword_1401257E0,
                      v49,
                      &Parameter,
                      0LL);
                    ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                  }
                }
              }
            }
          }
        }
        if ( ndisVerifierNdisDispatch && v8->Header.Type == 5 && (v52 = v8->VerifierContext) != 0LL )
        {
          (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, void *, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
           + 14))(
            v54,
            v33,
            v36,
            v37,
            v35,
            v52,
            v55);
        }
        else
        {
          ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int))v55)(v54, v33, v36, v37, v35);
        }
        v33 = v34;
      }
      while ( v34 );
    }
  }
  else
  {
    v13 = (unsigned int)Size;
    v14 = KeGetPcr()->Prcb.Number << 12;
    v15 = *(_QWORD *)(v14 + qword_140125010);
    LowLimit = v15;
    HighLimit = *(_QWORD *)(v14 + qword_140125008);
    if ( (unsigned __int64)&retaddr >= HighLimit || v15 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v15 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v15 >= v13 )
    {
      if ( byte_1401257C0 )
      {
        if ( a5->Header.Type == 5 )
        {
          v45 = a5->PktMonEdgeLower.CompContext;
          if ( v45 )
          {
            if ( (*((_DWORD *)v45 + 14) & 1) != 0 )
            {
              v46 = a5->PktMonEdgeLower.PacketType;
              v43 = (a1->NblFlags & 0x8000) == 0;
              Parameter = 0LL;
              LODWORD(v58) = 0;
              v57 = 0LL;
              if ( v43 )
              {
                if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                {
                  v47 = a5->PktMonEdgeLower.EdgeHandle;
                  LOWORD(Parameter) = 40;
                  *((_QWORD *)&Parameter + 1) = a1;
                  LODWORD(v57) = 1;
                  *(_QWORD *)((char *)&v57 + 4) = (unsigned int)v46 | 0x100000000LL;
                  v58 = 0LL;
                  (*(void (__fastcall **)(_QWORD, void *, unsigned __int128 *, _QWORD))(*((_QWORD *)&xmmword_1401257E0
                                                                                        + 1)
                                                                                      + 40LL))(
                    xmmword_1401257E0,
                    v47,
                    &Parameter,
                    0LL);
                  ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                }
              }
            }
          }
        }
      }
      if ( ndisVerifierNdisDispatch )
      {
        if ( a5->Header.Type == 5 )
        {
          v16 = a5->VerifierContext;
          if ( v16 )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, void *, void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 14))(
              a6,
              a1,
              a2,
              (unsigned int)v10,
              a4,
              v16,
              a7);
            return;
          }
        }
      }
      goto LABEL_2;
    }
    v17 = 0;
    v18 = 24576;
    *(_QWORD *)&v57 = a7;
    v60 = 0;
    Parameter = __PAIR128__((unsigned __int64)a6, (unsigned __int64)a5);
    *((_QWORD *)&v57 + 1) = a1;
    v58 = __PAIR64__(v10, a2);
    v59 = a4;
    if ( (unsigned int)Size > 0x6000 )
    {
      v18 = Size;
    }
    if ( KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>,
           &Parameter,
           v18,
           0,
           0LL) < 0 )
    {
      if ( byte_1401257C0 && (*((_DWORD *)&a5->PktMonComp + 14) & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)&a5->PktMonComp, (__int64)a1, v19, 1LL, -1073741670, -536866813);
      }
      NdisSetStatusInNblChain(a1, -1073741670);
      for ( i = a1; i; ++v17 )
      {
        i = (struct _NET_BUFFER_LIST *)i->Link.Alignment;
      }
      _InterlockedAdd(&a5->DroppedReceiveNbls, v17);
      if ( (a4 & 2) == 0 )
      {
        ndisQueueStackExpansionFallbackNbls(a5, a1, 0);
      }
    }
  }
}
