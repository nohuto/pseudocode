/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0073210
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C0184ED0 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     FlpValidateNetBufferListChain @ 0x1C0073390 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0073A10 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpDestroyInterface @ 0x1C00986DC (FlpDestroyInterface.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C018EF30 (FlpSplitNetBufferListChainByIsolationId.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  struct _NET_BUFFER_LIST *Alignment; // r15
  __int64 v6; // rdi
  _DWORD *v7; // r13
  int v8; // ebx
  int v9; // esi
  unsigned __int8 CurrentIrql; // al
  ULONG v11; // eax
  int v12; // r9d
  ULONG v13; // esi
  ULONG v14; // r12d
  __int64 v15; // rdx
  int v16; // r8d
  int v17; // r12d
  SLIST_HEADER *v18; // rsi
  __int64 v19; // rdx
  _BYTE *DataBuffer; // rax
  __int64 v21; // rdx
  struct _NET_BUFFER_LIST **v22; // rax
  struct _NET_BUFFER_LIST **v23; // rax
  SLIST_HEADER *v24; // rax
  __int64 v25; // rax
  PVOID v26; // rcx
  __int64 v27; // r15
  __int64 v28; // rdx
  __int64 v29; // r15
  char v30; // [rsp+40h] [rbp-89h]
  __int64 v31; // [rsp+48h] [rbp-81h] BYREF
  ULONG Count; // [rsp+50h] [rbp-79h] BYREF
  struct _NET_BUFFER_LIST *v33; // [rsp+58h] [rbp-71h] BYREF
  PNET_BUFFER_LIST NetBufferLists; // [rsp+60h] [rbp-69h] BYREF
  struct _NET_BUFFER_LIST *v35; // [rsp+68h] [rbp-61h] BYREF
  _QWORD *v36; // [rsp+70h] [rbp-59h]
  _QWORD v37[2]; // [rsp+78h] [rbp-51h] BYREF
  __int64 v38; // [rsp+88h] [rbp-41h] BYREF
  char Storage[96]; // [rsp+90h] [rbp-39h] BYREF

  v4 = Parameter[5];
  Alignment = (struct _NET_BUFFER_LIST *)Parameter[1];
  v6 = *Parameter;
  v7 = (_DWORD *)Parameter[3];
  v8 = *((_DWORD *)Parameter + 8);
  v9 = *((_DWORD *)Parameter + 5);
  NetBufferLists = Alignment;
  v31 = v4;
  CurrentIrql = KeGetCurrentIrql();
  if ( (v8 & 2) != 0 || CurrentIrql != 2 || *(_DWORD *)(v6 + 216) )
  {
    FlpReceiveNonPreValidatedNetBufferListChain(v6, (_DWORD)Alignment, v4, a4);
    return;
  }
  v33 = Alignment;
  v11 = FlpValidateNetBufferListChain(v6, &NetBufferLists);
  v13 = v9 - v11;
  v14 = v11;
  if ( !v11 )
    goto LABEL_5;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 72), v11) )
  {
    *v7 += v14;
    v17 = 0;
    if ( Fl6tTeredoShuntReadWrite )
    {
      v37[0] = 0LL;
      v37[1] = v37;
      v36 = &v35;
      v35 = 0LL;
      if ( Alignment )
      {
        do
        {
          v30 = 0;
          DataBuffer = NdisGetDataBuffer(Alignment->FirstNetBuffer, 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v30 = 1;
            v22 = (struct _NET_BUFFER_LIST **)v37;
            ++v17;
          }
          else
          {
            v22 = &v35;
          }
          v22[1]->Link.Alignment = (ULONGLONG)Alignment;
          v23 = (struct _NET_BUFFER_LIST **)v37;
          if ( !v30 )
            v23 = &v35;
          v23[1] = Alignment;
          v24 = (SLIST_HEADER *)Alignment;
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v24->Alignment = 0LL;
        }
        while ( Alignment );
        LODWORD(v4) = v31;
        if ( v17 )
        {
          if ( FlTeredoInterface )
          {
            _InterlockedIncrement((volatile signed __int32 *)FlTeredoInterface + 14);
            v25 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD, _QWORD, int, int))(*((_QWORD *)FlTeredoInterface + 4)
                                                                                      + 520LL))(
                    v6,
                    FlTeredoInterface,
                    v37[0],
                    0LL,
                    v17,
                    v8);
            v26 = FlTeredoInterface;
            v27 = v25;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface(v26);
            *v36 = v27;
          }
          else
          {
            LOBYTE(v21) = 1;
            NetioDereferenceNetBufferListChain(v37[0], v21);
          }
        }
      }
      Alignment = v35;
      v33 = v35;
    }
    if ( Alignment )
    {
      if ( *(_DWORD *)(v6 + 844) )
      {
        do
        {
          LOBYTE(v16) = 1;
          FlpSplitNetBufferListChainByIsolationId(
            v6,
            (unsigned int)&v33,
            v16,
            (unsigned int)&v31,
            (__int64)&Count,
            (__int64)&v38);
          v29 = v38;
          if ( v38 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 304LL) + 8LL) + 72LL))(
              *(_QWORD *)(v38 + 80),
              v31);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v29 + 32), Count);
          }
          else
          {
            LOBYTE(v28) = 1;
            NetioDereferenceNetBufferListChain(v31, v28);
          }
        }
        while ( v33 );
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct _NET_BUFFER_LIST *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 304LL)
                                                                              + 8LL)
                                                                  + 72LL))(
          *(_QWORD *)(v6 + 208),
          Alignment);
      }
    }
LABEL_5:
    if ( v13 )
      FlpReceiveNonPreValidatedNetBufferListChain(v6, (_DWORD)NetBufferLists, v4, v12);
    return;
  }
  v18 = (SLIST_HEADER *)Alignment;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_1586f482275c7965218a94f37cce0c1a_Traceguids,
      *(unsigned int *)(v6 + 936));
  }
  if ( Alignment )
  {
    do
    {
      if ( v4 )
        NetioUpdateNetBufferListContext(v18, FlpCompleteNdisNetBufferListChain, v6);
      WfpNblInfoClearFlags(v18, 1LL);
      v18 = (SLIST_HEADER *)v18->Alignment;
    }
    while ( v18 );
  }
  LOBYTE(v15) = 1;
  NetioDereferenceNetBufferListChain(Alignment, v15);
  if ( NetBufferLists )
  {
    if ( v4 )
    {
      NdisReturnNetBufferLists(*(NDIS_HANDLE *)(v6 + 1024), NetBufferLists, 1u);
    }
    else
    {
      LOBYTE(v19) = 1;
      NetioDereferenceNetBufferListChain(NetBufferLists, v19);
    }
  }
}
