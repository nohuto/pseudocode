/*
 * XREFs of TcpGetConnectionObject @ 0x1400A6BF0
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x14011C2C0 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x14011DA40 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x140129E70 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x14012A260 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1401315B0 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x140135150 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x140160050 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x140160070 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x140160090 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1401600B0 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     TcpFindAndReferenceTcbHelper @ 0x140008228 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     IpNlpReferenceCompartment @ 0x1400A58F0 (IpNlpReferenceCompartment.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1400B52F8 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1400B5878 (IN6ADDR_ISUNSPECIFIED.c)
 *     INETADDR_ISV4MAPPED @ 0x1400B5A74 (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1400C9858 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x140129810 (TcpFindAndReferenceSynTcb.c)
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x14013CEE0 (TcpGetTimeWaitTcbConnectionObject.c)
 *     TcpGetSynTcbConnectionObject @ 0x140160678 (TcpGetSynTcbConnectionObject.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // eax
  const SOCKADDR_IN6 *v5; // rsi
  __int64 v6; // rdi
  int ThreadObjectCompartmentId; // eax
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64); // rax
  int v10; // eax
  unsigned int *v11; // r13
  ADDRESS_FAMILY sin6_family; // ax
  __int16 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rbp
  char v17; // al
  char v18; // r12
  __int64 v19; // rcx
  __int64 v20; // r13
  ADDRESS_FAMILY v21; // dx
  _QWORD *v22; // r12
  __int64 v23; // r14
  _LIST_ENTRY **v24; // r14
  KSPIN_LOCK *v25; // rax
  __int64 v26; // r14
  unsigned int TcbConnectionObject; // ebx
  ULONG v29; // eax
  int v30; // r9d
  ADDRESS_FAMILY v31; // dx
  __int64 v32; // r14
  bool v33; // zf
  __int64 v34; // r8
  ULONG sin6_scope_id; // eax
  __int64 v36; // rax
  __int64 (__fastcall *v37)(_QWORD *, __int64, __int64, __int64); // rax
  int v38; // eax
  int v39; // r14d
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // [rsp+30h] [rbp-88h]
  __int64 v45; // [rsp+38h] [rbp-80h] BYREF
  unsigned int *v46; // [rsp+40h] [rbp-78h]
  int v47; // [rsp+48h] [rbp-70h]
  int v48; // [rsp+4Ch] [rbp-6Ch]
  _QWORD v49[2]; // [rsp+50h] [rbp-68h] BYREF
  int v50; // [rsp+60h] [rbp-58h]
  _BYTE v51[12]; // [rsp+64h] [rbp-54h] BYREF
  ULONG v52; // [rsp+70h] [rbp-48h]
  int v53; // [rsp+74h] [rbp-44h]
  int *v54; // [rsp+78h] [rbp-40h]
  KIRQL v55; // [rsp+C8h] [rbp+10h]
  int v56; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v57; // [rsp+D8h] [rbp+20h]

  v2 = *(_DWORD *)(a2 + 32);
  if ( !v2 )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x38u )
      return 3221225507LL;
    v5 = *(const SOCKADDR_IN6 **)(a2 + 16);
    if ( v5->sin6_family != 2 && v5->sin6_family != 23 )
      return 3221225485LL;
    v6 = InetFindAndReferenceAf(&TcpInetTransport);
    if ( !v6 )
      return 3221225659LL;
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v45 = *(_QWORD *)(v6 + 40);
    v47 = ThreadObjectCompartmentId;
    v8 = *(_QWORD *)(v6 + 48);
    v46 = 0LL;
    v48 = 0;
    v9 = *(__int64 (__fastcall **)(__int64))(v8 + 216);
    if ( v9 == IpNlpReferenceCompartment )
      v10 = IpNlpReferenceCompartment((__int64)&v45);
    else
      v10 = v9((__int64)&v45);
    if ( v10 < 0 || (v11 = v46, (v44 = (__int64)v46) == 0) )
    {
      InetDereferenceAf((_QWORD *)v6);
      return 3221225732LL;
    }
    sin6_family = v5->sin6_family;
    v13 = *(_WORD *)(v6 + 24);
    if ( v13 != v5->sin6_family && sin6_family )
      goto LABEL_64;
    v14 = 20LL;
    v15 = 16LL;
    if ( v13 == 23 )
    {
      if ( !IN6_IS_ADDR_V4MAPPED(&v5->sin6_addr) )
      {
        v18 = 0;
        if ( IN6ADDR_ISUNSPECIFIED(v5) )
        {
          v13 = 0;
          v16 = v6;
LABEL_21:
          v20 = 0LL;
          goto LABEL_22;
        }
        v13 = 23;
        v16 = v6;
        goto LABEL_43;
      }
      v16 = InetFindAndReferenceAf(&TcpInetTransport);
      v14 = 20LL;
      v15 = 16LL;
      v19 = 20LL;
      if ( v5->sin6_family != 23 )
        v19 = 16LL;
      v17 = *(_DWORD *)((char *)&v5->sin6_family + v19) == 0;
      if ( !v16 )
        goto LABEL_64;
      v13 = 2;
      v18 = 1;
    }
    else if ( sin6_family == 23 )
    {
      v17 = IN6ADDR_ISUNSPECIFIED(v5);
      v18 = 0;
      v16 = v6;
    }
    else
    {
      v16 = v6;
      v17 = v5->sin6_flowinfo == 0;
      v18 = 0;
    }
    if ( v17 )
      goto LABEL_21;
    if ( v16 != v6 )
    {
      v33 = v5->sin6_family == 23;
      v34 = *v11;
      if ( v5->sin6_family != 23 )
        v14 = v15;
      v56 = *(_DWORD *)((char *)&v5->sin6_family + v14);
      if ( v33 )
        sin6_scope_id = v5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v49[0] = *(_QWORD *)(v16 + 40);
      v54 = &v56;
      v52 = sin6_scope_id;
      v36 = *(_QWORD *)(v16 + 48);
      v49[1] = 0LL;
      memset(v51, 0, sizeof(v51));
      v53 = 0;
      v50 = v34;
      v37 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(v36 + 144);
      if ( (char *)v37 == (char *)IpNlpReferenceLocalAddress )
        v38 = IpNlpReferenceLocalAddress(v49, v14, v34, v15);
      else
        v38 = v37(v49, v14, v34, v15);
      if ( v38 < 0 )
        goto LABEL_63;
      v20 = *(_QWORD *)&v51[4];
      if ( !*(_QWORD *)&v51[4] )
        goto LABEL_63;
LABEL_22:
      if ( !v20 )
      {
        if ( v16 == v6 )
          goto LABEL_64;
        goto LABEL_63;
      }
      if ( !v13 || v18 )
      {
        v31 = v5[1].sin6_family;
        if ( v31 != 23 || !IN6_IS_ADDR_V4MAPPED(&v5[1].sin6_addr) )
        {
          if ( !v18 && *(_WORD *)(v16 + 24) == v31 )
          {
            v32 = 36LL;
            v22 = (_QWORD *)v16;
            if ( v31 != 23 )
              v32 = 32LL;
            v24 = (_LIST_ENTRY **)((char *)v5 + v32);
            v57 = (__int64)v24;
            goto LABEL_31;
          }
LABEL_62:
          InetDereferenceLocalAddressAf(v16, v20);
          if ( v16 == v6 )
          {
LABEL_64:
            InetDereferenceCompartmentAf(v6, v44);
            InetDereferenceAf((_QWORD *)v6);
            return 3221225991LL;
          }
LABEL_63:
          InetDereferenceAf((_QWORD *)v16);
          goto LABEL_64;
        }
        if ( v18 )
          v22 = (_QWORD *)v16;
        else
          v22 = (_QWORD *)InetFindAndReferenceAf(&TcpInetTransport);
        v23 = 48LL;
        if ( v5[1].sin6_family != 23 )
          v23 = 44LL;
      }
      else
      {
        v21 = v5[1].sin6_family;
        if ( v13 != v21 || v13 == 23 && (unsigned __int8)INETADDR_ISV4MAPPED(&v5[1]) )
          v22 = 0LL;
        else
          v22 = (_QWORD *)v16;
        v23 = 36LL;
        if ( v21 != 23 )
          v23 = 32LL;
      }
      v24 = (_LIST_ENTRY **)((char *)v5 + v23);
      v57 = (__int64)v24;
      if ( v22 )
      {
LABEL_31:
        v55 = KfRaiseIrql(2u);
        v25 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper((__int64)v22, v20, v5->sin6_port, v24, v5[1].sin6_port);
        v26 = (__int64)v25;
        if ( v25 )
        {
          KeAcquireSpinLockAtDpcLevel(v25);
          if ( (*(_DWORD *)(v26 + 120) & 2) != 0 )
            TcbConnectionObject = TcpGetTcbConnectionObject(v26, a1, a2 + 40);
          else
            TcbConnectionObject = -1073741275;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v26);
          TcpDereferenceTcb(v26);
        }
        else
        {
          v39 = v57;
          v40 = TcpFindAndReferenceSynTcb((_DWORD)v22, v20, v5->sin6_port, v57, v5[1].sin6_port);
          v57 = v40;
          if ( v40 )
          {
            if ( (*(_BYTE *)(v40 + 138) & 1) != 0 )
            {
              TcbConnectionObject = TcpGetSynTcbConnectionObject(v40, a1, a2 + 40);
              v40 = v57;
            }
            else
            {
              TcbConnectionObject = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v40);
            TcpDereferenceSynTcb(v57);
          }
          else
          {
            v41 = TcpFindAndReferenceTimeWaitTcb((_DWORD)v22, v20, v5->sin6_port, v39, v5[1].sin6_port);
            v43 = v41;
            if ( v41 )
            {
              if ( *(_BYTE *)(v41 + 73) )
                TcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v42, a1, a2 + 40);
              else
                TcbConnectionObject = -1073741275;
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v43 + 56));
              TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v43);
            }
            else
            {
              *(_DWORD *)(a2 + 80) = 0;
              *(_DWORD *)(a2 + 64) = 0;
              TcbConnectionObject = -1073741275;
            }
          }
        }
        KeLowerIrql(v55);
        InetDereferenceLocalAddressAf(v16, v20);
        if ( v22 != (_QWORD *)v16 )
          InetDereferenceAf(v22);
        if ( v16 != v6 )
          InetDereferenceAf((_QWORD *)v16);
        InetDereferenceCompartmentAf(v6, v44);
        InetDereferenceAf((_QWORD *)v6);
        return TcbConnectionObject;
      }
      goto LABEL_62;
    }
LABEL_43:
    if ( v5->sin6_family == 23 )
      v29 = v5->sin6_scope_id;
    else
      v29 = 0;
    v30 = 8;
    if ( v5->sin6_family != 23 )
      v30 = 4;
    v20 = InetFindAndReferenceLocalAddressAf(v16, (_DWORD)v11, 0, (int)v5 + v30, v29);
    if ( !v20 )
      goto LABEL_64;
    goto LABEL_22;
  }
  if ( (unsigned int)(v2 - 1) >= 2 )
    return 3221225485LL;
  return 3221225474LL;
}
