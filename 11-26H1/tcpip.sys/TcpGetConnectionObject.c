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
  int v30; // eax
  __int64 v31; // r9
  __int16 v32; // dx
  __int64 v33; // r14
  bool v34; // zf
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rax
  __int64 (__fastcall *v38)(__int64); // rax
  int v39; // eax
  KSPIN_LOCK *v40; // r14
  KSPIN_LOCK *v41; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rsi
  __int64 v45; // [rsp+30h] [rbp-88h]
  __int64 v46; // [rsp+38h] [rbp-80h] BYREF
  unsigned int *v47; // [rsp+40h] [rbp-78h]
  int v48; // [rsp+48h] [rbp-70h]
  int v49; // [rsp+4Ch] [rbp-6Ch]
  _QWORD v50[2]; // [rsp+50h] [rbp-68h] BYREF
  int v51; // [rsp+60h] [rbp-58h]
  _BYTE v52[12]; // [rsp+64h] [rbp-54h] BYREF
  int v53; // [rsp+70h] [rbp-48h]
  int v54; // [rsp+74h] [rbp-44h]
  int *v55; // [rsp+78h] [rbp-40h]
  KIRQL v56; // [rsp+C8h] [rbp+10h]
  int v57; // [rsp+D0h] [rbp+18h] BYREF
  KSPIN_LOCK *v58; // [rsp+D8h] [rbp+20h]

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
    v46 = *(_QWORD *)(v7 + 40);
    v48 = ThreadObjectCompartmentId;
    v9 = *(_QWORD *)(v7 + 48);
    v47 = 0LL;
    v49 = 0;
    v10 = *(__int64 (__fastcall **)(__int64))(v9 + 216);
    if ( v10 == IpNlpReferenceCompartment )
    {
      v11 = IpNlpReferenceCompartment((__int64)&v46);
    }
    else
    {
      v11 = v10((__int64)&v46);
    }
    if ( v11 < 0 || (v12 = v47, (v45 = (__int64)v47) == 0) )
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
      v34 = *(_WORD *)v5 == 23;
      v35 = *v12;
      if ( *(_WORD *)v5 != 23 )
      {
        v15 = v16;
      }
      v57 = *(_DWORD *)(v5 + v15);
      if ( v34 )
      {
        v36 = *(_DWORD *)(v5 + 24);
      }
      else
      {
        v36 = 0;
      }
      v50[0] = *(_QWORD *)(v17 + 40);
      v55 = &v57;
      v53 = v36;
      v37 = *(_QWORD *)(v17 + 48);
      v50[1] = 0LL;
      memset(v52, 0, sizeof(v52));
      v54 = 0;
      v51 = v35;
      v38 = *(__int64 (__fastcall **)(__int64))(v37 + 144);
      if ( v38 == IpNlpReferenceLocalAddress )
      {
        v39 = IpNlpReferenceLocalAddress((__int64)v50);
      }
      else
      {
        v39 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64))v38)(v50, v15, v35, v16);
      }
      if ( v39 < 0 )
      {
        goto LABEL_63;
      }
      v21 = *(_QWORD *)&v52[4];
      if ( !*(_QWORD *)&v52[4] )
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
        v32 = *(_WORD *)(v5 + 28);
        if ( v32 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 36)) )
        {
          if ( !v19 && *(_WORD *)(v17 + 24) == v32 )
          {
            v33 = 36LL;
            v23 = v17;
            if ( v32 != 23 )
            {
              v33 = 32LL;
            }
            v25 = (KSPIN_LOCK *)(v5 + v33);
            v58 = v25;
            goto LABEL_31;
          }
LABEL_62:
          InetDereferenceLocalAddressAf(v17, v21);
          if ( v17 == v7 )
          {
LABEL_64:
            InetDereferenceCompartmentAf(v7, v45);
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
      v58 = v25;
      if ( v23 )
      {
LABEL_31:
        v56 = KfRaiseIrql(2u);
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
          TcpDereferenceTcb(v27);
        }
        else
        {
          v40 = v58;
          v41 = TcpFindAndReferenceSynTcb(v23, v21, *(_WORD *)(v5 + 2), v58, *(_WORD *)(v5 + 30));
          v58 = v41;
          if ( v41 )
          {
            if ( (*((_BYTE *)v41 + 138) & 1) != 0 )
            {
              TcbConnectionObject = TcpGetSynTcbConnectionObject((__int64)v41, a1, a2 + 40);
              v41 = v58;
            }
            else
            {
              TcbConnectionObject = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel(v41);
            TcpDereferenceSynTcb((__int64)v58);
          }
          else
          {
            v42 = TcpFindAndReferenceTimeWaitTcb(v23, v21, *(_WORD *)(v5 + 2), v40, *(_WORD *)(v5 + 30));
            v44 = (__int64)v42;
            if ( v42 )
            {
              if ( BYTE1(v42[3].Linkage.Flink) )
              {
                TcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v43, a1, a2 + 40);
              }
              else
              {
                TcbConnectionObject = -1073741275;
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v44 + 56));
              TcpDereferenceTimeWaitTcb(v44);
            }
            else
            {
              *(_DWORD *)(a2 + 80) = 0;
              *(_DWORD *)(a2 + 64) = 0;
              TcbConnectionObject = -1073741275;
            }
          }
        }
        KeLowerIrql(v56);
        InetDereferenceLocalAddressAf(v17, v21);
        if ( v23 != v17 )
        {
          InetDereferenceAf(v23);
        }
        if ( v17 != v7 )
        {
          InetDereferenceAf(v17);
        }
        InetDereferenceCompartmentAf(v7, v45);
        InetDereferenceAf(v7);
        return TcbConnectionObject;
      }
      goto LABEL_62;
    }
LABEL_43:
    if ( *(_WORD *)v5 == 23 )
    {
      v30 = *(_DWORD *)(v5 + 24);
    }
    else
    {
      v30 = 0;
    }
    v31 = 8LL;
    if ( *(_WORD *)v5 != 23 )
    {
      v31 = 4LL;
    }
    v21 = InetFindAndReferenceLocalAddressAf(v17, (__int64)v12, 0, v5 + v31, v30);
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
