/*
 * XREFs of TcpGetConnectionObject
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters
 *     TcpGetAllConnectionEstatsDataParameters
 *     TcpGetAllConnectionEstatsFineRttParameters
 *     TcpGetAllConnectionEstatsObsRecParameters
 *     TcpGetAllConnectionEstatsPathParameters
 *     TcpGetAllConnectionEstatsRecParameters
 *     TcpGetAllConnectionEstatsSendBuffParameters
 *     TcpGetAllConnectionEstatsSndCongParameters
 *     TcpGetAllConnectionEstatsSynOptsParameters
 *     TcpGetAllConnectionStateParameters
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_ISUNSPECIFIED
 *     INETADDR_ISV4MAPPED
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetFindAndReferenceLocalAddressAf
 *     IpNlpReferenceCompartment
 *     IpNlpReferenceLocalAddress
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpFindAndReferenceSynTcb
 *     TcpFindAndReferenceTcbHelper
 *     TcpFindAndReferenceTimeWaitTcb
 *     TcpGetSynTcbConnectionObject
 *     TcpGetTcbConnectionObject
 *     TcpGetTimeWaitTcbConnectionObject
 */

__int64 __fastcall TcpGetConnectionObject(int a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rsi
  unsigned __int16 v6; // dx
  __int64 v7; // rdi
  int ThreadObjectCompartmentId; // eax
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64); // rax
  int v11; // eax
  unsigned int *v12; // r13
  unsigned __int16 v13; // ax
  __int16 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rbp
  char v18; // al
  char v19; // r12
  __int64 v20; // rcx
  __int64 v21; // r13
  __int16 v22; // dx
  __int64 v23; // r12
  __int64 v24; // r14
  KSPIN_LOCK *v25; // r14
  KSPIN_LOCK *v26; // rax
  __int64 v27; // r14
  unsigned int TcbConnectionObject; // ebx
  __int64 v29; // rdx
  int v31; // eax
  __int64 v32; // r9
  __int16 v33; // dx
  __int64 v34; // r14
  bool v35; // zf
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rax
  __int64 (__fastcall *v39)(__int64); // rax
  int v40; // eax
  KSPIN_LOCK *v41; // r14
  KSPIN_LOCK *v42; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rsi
  __int64 v46; // [rsp+30h] [rbp-88h]
  __int64 v47; // [rsp+38h] [rbp-80h] BYREF
  unsigned int *v48; // [rsp+40h] [rbp-78h]
  int v49; // [rsp+48h] [rbp-70h]
  int v50; // [rsp+4Ch] [rbp-6Ch]
  _QWORD v51[2]; // [rsp+50h] [rbp-68h] BYREF
  int v52; // [rsp+60h] [rbp-58h]
  _BYTE v53[12]; // [rsp+64h] [rbp-54h] BYREF
  int v54; // [rsp+70h] [rbp-48h]
  int v55; // [rsp+74h] [rbp-44h]
  int *v56; // [rsp+78h] [rbp-40h]
  KIRQL v57; // [rsp+C8h] [rbp+10h]
  int v58; // [rsp+D0h] [rbp+18h] BYREF
  KSPIN_LOCK *v59; // [rsp+D8h] [rbp+20h]

  v2 = *(_DWORD *)(a2 + 32);
  if ( !v2 )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x38u )
    {
      return 3221225507LL;
    }
    v5 = *(_QWORD *)(a2 + 16);
    v6 = *(_WORD *)v5;
    if ( *(_WORD *)v5 != 2 && v6 != 23 )
    {
      return 3221225485LL;
    }
    v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v6);
    if ( !v7 )
    {
      return 3221225659LL;
    }
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    v47 = *(_QWORD *)(v7 + 40);
    v49 = ThreadObjectCompartmentId;
    v9 = *(_QWORD *)(v7 + 48);
    v48 = 0LL;
    v50 = 0;
    v10 = *(__int64 (__fastcall **)(__int64))(v9 + 216);
    if ( v10 == IpNlpReferenceCompartment )
    {
      v11 = IpNlpReferenceCompartment((__int64)&v47);
    }
    else
    {
      v11 = v10((__int64)&v47);
    }
    if ( v11 < 0 || (v12 = v48, (v46 = (__int64)v48) == 0) )
    {
      InetDereferenceAf(v7);
      return 3221225732LL;
    }
    v13 = *(_WORD *)v5;
    v14 = *(_WORD *)(v7 + 24);
    if ( v14 != *(_WORD *)v5 && v13 )
    {
      goto LABEL_64;
    }
    v15 = 20LL;
    v16 = 16LL;
    if ( v14 == 23 )
    {
      if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 8)) )
      {
        v19 = 0;
        if ( IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)v5) )
        {
          v14 = 0;
          v17 = v7;
LABEL_21:
          v21 = 0LL;
          goto LABEL_22;
        }
        v14 = 23;
        v17 = v7;
        goto LABEL_43;
      }
      v17 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v15 = 20LL;
      v16 = 16LL;
      v20 = 20LL;
      if ( *(_WORD *)v5 != 23 )
      {
        v20 = 16LL;
      }
      v18 = *(_DWORD *)(v5 + v20) == 0;
      if ( !v17 )
      {
        goto LABEL_64;
      }
      v14 = 2;
      v19 = 1;
    }
    else if ( v13 == 23 )
    {
      v18 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)v5);
      v19 = 0;
      v17 = v7;
    }
    else
    {
      v17 = v7;
      v18 = *(_DWORD *)(v5 + 4) == 0;
      v19 = 0;
    }
    if ( v18 )
    {
      goto LABEL_21;
    }
    if ( v17 != v7 )
    {
      v35 = *(_WORD *)v5 == 23;
      v36 = *v12;
      if ( *(_WORD *)v5 != 23 )
      {
        v15 = v16;
      }
      v58 = *(_DWORD *)(v5 + v15);
      if ( v35 )
      {
        v37 = *(_DWORD *)(v5 + 24);
      }
      else
      {
        v37 = 0;
      }
      v51[0] = *(_QWORD *)(v17 + 40);
      v56 = &v58;
      v54 = v37;
      v38 = *(_QWORD *)(v17 + 48);
      v51[1] = 0LL;
      memset(v53, 0, sizeof(v53));
      v55 = 0;
      v52 = v36;
      v39 = *(__int64 (__fastcall **)(__int64))(v38 + 144);
      if ( v39 == IpNlpReferenceLocalAddress )
      {
        v40 = IpNlpReferenceLocalAddress((__int64)v51);
      }
      else
      {
        v40 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64))v39)(v51, v15, v36, v16);
      }
      if ( v40 < 0 )
      {
        goto LABEL_63;
      }
      v21 = *(_QWORD *)&v53[4];
      if ( !*(_QWORD *)&v53[4] )
      {
        goto LABEL_63;
      }
LABEL_22:
      if ( !v21 )
      {
        if ( v17 == v7 )
        {
          goto LABEL_64;
        }
        goto LABEL_63;
      }
      if ( !v14 || v19 )
      {
        v33 = *(_WORD *)(v5 + 28);
        if ( v33 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 36)) )
        {
          if ( !v19 && *(_WORD *)(v17 + 24) == v33 )
          {
            v34 = 36LL;
            v23 = v17;
            if ( v33 != 23 )
            {
              v34 = 32LL;
            }
            v25 = (KSPIN_LOCK *)(v5 + v34);
            v59 = v25;
            goto LABEL_31;
          }
LABEL_62:
          InetDereferenceLocalAddressAf(v17, v21);
          if ( v17 == v7 )
          {
LABEL_64:
            InetDereferenceCompartmentAf(v7, v46);
            InetDereferenceAf(v7);
            return 3221225991LL;
          }
LABEL_63:
          InetDereferenceAf(v17);
          goto LABEL_64;
        }
        if ( v19 )
        {
          v23 = v17;
        }
        else
        {
          v23 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
        }
        v24 = 48LL;
        if ( *(_WORD *)(v5 + 28) != 23 )
        {
          v24 = 44LL;
        }
      }
      else
      {
        v22 = *(_WORD *)(v5 + 28);
        if ( v14 != v22 || v14 == 23 && INETADDR_ISV4MAPPED((const SOCKADDR *)(v5 + 28)) )
        {
          v23 = 0LL;
        }
        else
        {
          v23 = v17;
        }
        v24 = 36LL;
        if ( v22 != 23 )
        {
          v24 = 32LL;
        }
      }
      v25 = (KSPIN_LOCK *)(v5 + v24);
      v59 = v25;
      if ( v23 )
      {
LABEL_31:
        v57 = KfRaiseIrql(2u);
        v26 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(
                              v23,
                              v21,
                              *(_WORD *)(v5 + 2),
                              (_LIST_ENTRY **)v25,
                              *(_WORD *)(v5 + 30));
        v27 = (__int64)v26;
        if ( v26 )
        {
          KeAcquireSpinLockAtDpcLevel(v26);
          if ( (*(_DWORD *)(v27 + 120) & 2) != 0 )
          {
            TcbConnectionObject = TcpGetTcbConnectionObject(v27, a1, a2 + 40);
          }
          else
          {
            TcbConnectionObject = -1073741275;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v27);
          TcpDereferenceTcb(v27, v29);
        }
        else
        {
          v41 = v59;
          v42 = TcpFindAndReferenceSynTcb(v23, v21, *(_WORD *)(v5 + 2), v59, *(_WORD *)(v5 + 30));
          v59 = v42;
          if ( v42 )
          {
            if ( (*((_BYTE *)v42 + 138) & 1) != 0 )
            {
              TcbConnectionObject = TcpGetSynTcbConnectionObject((__int64)v42, a1, a2 + 40);
              v42 = v59;
            }
            else
            {
              TcbConnectionObject = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel(v42);
            TcpDereferenceSynTcb((__int64)v59);
          }
          else
          {
            v43 = TcpFindAndReferenceTimeWaitTcb(v23, v21, *(_WORD *)(v5 + 2), v41, *(_WORD *)(v5 + 30));
            v45 = (__int64)v43;
            if ( v43 )
            {
              if ( BYTE1(v43[3].Linkage.Flink) )
              {
                TcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v44, a1, a2 + 40);
              }
              else
              {
                TcbConnectionObject = -1073741275;
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v45 + 56));
              TcpDereferenceTimeWaitTcb(v45);
            }
            else
            {
              *(_DWORD *)(a2 + 80) = 0;
              *(_DWORD *)(a2 + 64) = 0;
              TcbConnectionObject = -1073741275;
            }
          }
        }
        KeLowerIrql(v57);
        InetDereferenceLocalAddressAf(v17, v21);
        if ( v23 != v17 )
        {
          InetDereferenceAf(v23);
        }
        if ( v17 != v7 )
        {
          InetDereferenceAf(v17);
        }
        InetDereferenceCompartmentAf(v7, v46);
        InetDereferenceAf(v7);
        return TcbConnectionObject;
      }
      goto LABEL_62;
    }
LABEL_43:
    if ( *(_WORD *)v5 == 23 )
    {
      v31 = *(_DWORD *)(v5 + 24);
    }
    else
    {
      v31 = 0;
    }
    v32 = 8LL;
    if ( *(_WORD *)v5 != 23 )
    {
      v32 = 4LL;
    }
    v21 = InetFindAndReferenceLocalAddressAf(v17, (__int64)v12, 0, v5 + v32, v31);
    if ( !v21 )
    {
      goto LABEL_64;
    }
    goto LABEL_22;
  }
  if ( (unsigned int)(v2 - 1) >= 2 )
  {
    return 3221225485LL;
  }
  return 3221225474LL;
}
