/*
 * XREFs of UdpDeliverDatagrams @ 0x1400092C4
 * Callers:
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     InetReferencePathAf @ 0x140056470 (InetReferencePathAf.c)
 *     InetLeavePathAf @ 0x1400594C0 (InetLeavePathAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1400A2900 (InetFilterDatagramBySessionInformationAf.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1400CA4A0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     UdpDeleteMessageIndication @ 0x1400EF240 (UdpDeleteMessageIndication.c)
 *     InetResolveSessionStateSs @ 0x140100980 (InetResolveSessionStateSs.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x14012830C (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpCreateMessageIndications @ 0x14013024C (UdpCreateMessageIndications.c)
 *     Feature_1546882363__private_IsEnabledDeviceUsageNoInline @ 0x14016DA30 (Feature_1546882363__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5, __int64 *a6)
{
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v11; // rax
  __int64 *v12; // r10
  _WORD *v13; // r11
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r15
  __int64 v17; // rax
  __int16 v18; // r12
  int v19; // edx
  int v20; // eax
  void *v21; // rax
  char v22; // al
  __int64 result; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // r10d
  __int64 v27; // rcx
  int v28; // r13d
  int v29; // r14d
  void *v30; // r10
  int IsEnabledDeviceUsageNoInline; // eax
  _WORD *v32; // rdx
  __int64 *v33; // rax
  __int64 v34; // r9
  __int64 v35; // r9
  __int64 v36; // r8
  int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 *v42; // r14
  __int64 v43; // rax
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // r9
  unsigned __int64 v47; // r10
  __int64 v48; // rcx
  char v49; // [rsp+60h] [rbp-89h]
  unsigned int v50; // [rsp+64h] [rbp-85h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-81h] BYREF
  unsigned int v52; // [rsp+6Ch] [rbp-7Dh] BYREF
  int v53; // [rsp+70h] [rbp-79h] BYREF
  unsigned int v54; // [rsp+74h] [rbp-75h] BYREF
  __int64 v55; // [rsp+78h] [rbp-71h]
  __int64 v56; // [rsp+80h] [rbp-69h]
  __int64 v57; // [rsp+88h] [rbp-61h]
  int v58; // [rsp+90h] [rbp-59h]
  int v59; // [rsp+94h] [rbp-55h]
  void **v60; // [rsp+98h] [rbp-51h] BYREF
  PVOID Entry; // [rsp+A0h] [rbp-49h]
  _WORD *v62; // [rsp+A8h] [rbp-41h]
  __int64 *v63; // [rsp+B0h] [rbp-39h]
  void *v64; // [rsp+B8h] [rbp-31h] BYREF
  __int64 *v65; // [rsp+C0h] [rbp-29h]
  void *v66; // [rsp+C8h] [rbp-21h]
  __int128 v67; // [rsp+D0h] [rbp-19h] BYREF

  v60 = &v64;
  v62 = (_WORD *)a4;
  v8 = a2 + 232;
  v65 = a5;
  v9 = *(_QWORD *)(a2 + 40);
  v63 = a6;
  v50 = 0;
  v51 = 0;
  v54 = 0;
  v67 = 0LL;
  v64 = 0LL;
  v11 = InetResolveSessionStateSs(v8, v9, a1, (unsigned int)&v50, (__int64)&v51);
  v14 = *(_QWORD *)(a2 + 296);
  v15 = v11;
  v56 = v11;
  if ( v14 && (*(_DWORD *)(a2 + 24) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 312) == a1 )
    {
      v17 = InetReferencePathAf(a1);
      v15 = v56;
      v16 = v17;
      v12 = v65;
      v13 = v62;
      v18 = *(_WORD *)(a2 + 280);
      goto LABEL_8;
    }
    v16 = -1LL;
  }
  else
  {
    v16 = 0LL;
  }
  v18 = 0;
LABEL_8:
  v19 = (*(_DWORD *)(a2 + 24) & 0x40000) != 0 ? 0x18 : 0;
  if ( (*(_DWORD *)(a2 + 24) & 0x80000) != 0 )
    v19 = (*(_DWORD *)(a2 + 24) & 0x40000) != 0 ? 48 : 24;
  v20 = v19 + 24;
  if ( !*(_DWORD *)(a2 + 384) )
    v20 = v19;
  v59 = v20;
  v21 = *(void **)(a2 + 184);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v66 = v21;
  v22 = *(_BYTE *)(a3 + 16);
  if ( (v22 & 8) != 0 && (v50 = v51, v51 == -2) )
  {
    result = *(_QWORD *)(a3 + 8);
    *(_DWORD *)(result + 140) = -1073700844;
    v24 = *(_QWORD *)a3;
    *v12 = *(_QWORD *)a3;
    if ( v24 )
    {
      result = UdpBeginDelivery(a1, v24);
      *a6 = result;
    }
  }
  else
  {
    v25 = *(_QWORD *)(a3 + 32);
    v26 = 0;
    v27 = *(_QWORD *)(a3 + 24);
    v49 = 0;
    v28 = 1;
    v58 = 0;
    v57 = v25;
    v55 = v27;
    if ( (v22 & 1) != 0 && (unsigned int)(*(_DWORD *)(v25 + 24) - 1) <= 1 )
    {
      v49 = 1;
      v58 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL);
    }
    if ( v16
      && (v16 == -1
       || v18 != *v13 && v18
       || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), *(_QWORD *)(v16 + 16), v27, v15)) )
    {
      v29 = v26;
      UdpLogPacketDiscard(a1, a3, 5LL, 3758114305LL);
      v30 = 0LL;
    }
    else
    {
      v29 = InetFilterDatagramBySessionInformationAf(a1, v15, a3);
      if ( !v29 )
        UdpLogPacketDiscard(a1, a3, 6LL, 3758114306LL);
      if ( (Feature_1546882363__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_1546882363__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_1546882363__private_IsEnabledDeviceUsageNoInline();
      v30 = 0LL;
      if ( IsEnabledDeviceUsageNoInline )
        v28 = v29;
    }
    v52 = 0;
    v53 = 0;
    v51 = 0;
    if ( v29 )
    {
      UdpCreateMessageIndications(
        a1,
        a2,
        v56,
        v50,
        v59,
        a3,
        (__int64)v62,
        (__int64)&v60,
        (__int64)&v52,
        (__int64)&v53,
        (__int64)&v51,
        (__int64)&v54);
      goto LABEL_55;
    }
    while ( 1 )
    {
      a3 = *(_QWORD *)a3;
      if ( !a3 )
        goto LABEL_79;
      v32 = (_WORD *)UdpBeginDelivery(a1, a3);
      v30 = 0LL;
      v33 = v63;
      *v63 = (__int64)v32;
      if ( !v32 )
        break;
      v34 = v57;
      if ( v62[1] != v32[1] || v57 != *(_QWORD *)(a3 + 32) || v49 && *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL) != v58 )
        goto LABEL_80;
      if ( v16
        && (v16 == -1
         || v18 != *v32 && v18
         || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                                *(unsigned __int16 *)(a1 + 24),
                                *(_QWORD *)(v16 + 16),
                                *(_QWORD *)(a3 + 24),
                                v57)) )
      {
        v29 = (int)v30;
        v35 = 3758114307LL;
        v36 = 5LL;
        goto LABEL_45;
      }
      v37 = *(_DWORD *)(v34 + 24);
      if ( v37 == 3 )
      {
        if ( (Feature_1546882363__private_featureState & 0x10) != 0 )
          v39 = Feature_1546882363__private_featureState & 1;
        else
          v39 = Feature_1546882363__private_IsEnabledDeviceUsageNoInline();
        v40 = *(_QWORD *)(a3 + 24);
        v41 = *(unsigned __int16 *)(a1 + 24);
        if ( v39 )
        {
          if ( !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(v41, v55, v40, v34) )
          {
            v28 = InetFilterDatagramBySessionInformationAf(a1, v56, a3);
            v55 = *(_QWORD *)(a3 + 24);
          }
          v29 = v28;
        }
        else if ( !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(v41, v55, v40, v34) )
        {
          v29 = InetFilterDatagramBySessionInformationAf(a1, v56, a3);
          v55 = *(_QWORD *)(a3 + 24);
        }
        if ( !v29 )
        {
          v35 = 3758114308LL;
          goto LABEL_63;
        }
LABEL_54:
        UdpCreateMessageIndications(
          a1,
          a2,
          v56,
          v50,
          v59,
          a3,
          *v63,
          (__int64)&v60,
          (__int64)&v52,
          (__int64)&v53,
          (__int64)&v51,
          (__int64)&v54);
LABEL_55:
        v30 = 0LL;
        continue;
      }
      if ( v37 != 4 )
      {
        if ( (Feature_1546882363__private_featureState & 0x10) != 0 )
        {
          v38 = Feature_1546882363__private_featureState & 1;
        }
        else
        {
          v38 = Feature_1546882363__private_IsEnabledDeviceUsageNoInline();
          v30 = 0LL;
        }
        if ( v38 )
        {
          if ( *(_WORD *)(a1 + 24) == 23
            && !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(23LL, v55, *(_QWORD *)(a3 + 24), v34) )
          {
            v28 = InetFilterDatagramBySessionInformationAf(a1, v56, a3);
            v55 = *(_QWORD *)(a3 + 24);
          }
          v29 = v28;
          if ( v28 )
            goto LABEL_54;
          v35 = 3758114317LL;
LABEL_63:
          v36 = 6LL;
LABEL_45:
          UdpLogPacketDiscard(a1, a3, v36, v35);
          goto LABEL_55;
        }
        v29 = 1;
      }
      if ( v29 )
        goto LABEL_54;
    }
    a3 = *(_QWORD *)a3;
    if ( a3 )
    {
      v42 = v33;
      do
      {
        v43 = UdpBeginDelivery(a1, a3);
        v30 = 0LL;
        *v42 = v43;
        if ( v43 )
          break;
        a3 = *(_QWORD *)a3;
      }
      while ( a3 );
    }
LABEL_79:
    v34 = v57;
LABEL_80:
    *v60 = v30;
    if ( v64 )
    {
      v44 = *(_DWORD *)(v34 + 24);
      HIDWORD(v60) = (_DWORD)v30;
      LODWORD(v60) = v44 == 3 ? 6 : 5 - (v44 != 4);
      v45 = *(_QWORD *)(a2 + 192);
      Entry = v64;
      (*(void (__fastcall **)(_QWORD, void ***))(v45 + 8))(*(_QWORD *)(a2 + 200), &v60);
      v30 = 0LL;
      if ( Entry )
      {
        UdpDeleteMessageIndication(Entry);
        v30 = 0LL;
      }
    }
    if ( v66 != v30 )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)a2);
      if ( *(_QWORD *)(a2 + 184) )
        UdpEndpointSignalNotificationChannelEvent(a2, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
    }
    if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      InetLeavePathAf(a1);
    if ( v53 || v52 )
    {
      v46 = v51;
      v47 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      *(_QWORD *)(v47 + *(_QWORD *)(a1 + 128)) += v52;
      *(_QWORD *)(v47 + *(_QWORD *)(a1 + 128) + 8) += v54;
      *(_QWORD *)(v47 + *(_QWORD *)(a1 + 128) + 16) += v46;
      *(_DWORD *)(v47 + *(_QWORD *)(a1 + 128) + 28) += v53;
      v48 = *(_QWORD *)(a2 + 48);
      *(_QWORD *)&v67 = v46;
      PsUpdateNetworkCounters(v48, &v67, 16LL);
    }
    result = (__int64)v65;
    *v65 = a3;
  }
  return result;
}
