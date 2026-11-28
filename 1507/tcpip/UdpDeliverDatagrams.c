/*
 * XREFs of UdpDeliverDatagrams @ 0x1C002A040
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0029600 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpBeginMessageIndication @ 0x1C002A510 (UdpBeginMessageIndication.c)
 *     UdpBeginDelivery @ 0x1C002AD20 (UdpBeginDelivery.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0118748 (Template_qqqbqbqq.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C01329A8 (UdpEndpointSignalNotificationChannelEvent.c)
 */

__int64 __fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 *a5, __int64 *a6)
{
  __int64 v10; // r15
  __int64 v11; // rbp
  _QWORD *v12; // rcx
  bool v13; // r12
  _QWORD *v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // edx
  int v18; // r8d
  __int64 v19; // rax
  int v20; // r14d
  __int64 i; // rsi
  __int64 v22; // rax
  int v23; // edx
  int v24; // eax
  __int64 v25; // rax
  _QWORD *v26; // r15
  _QWORD *v27; // r13
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  __int64 result; // rax
  __int64 v31; // rax
  _WORD *v32; // rdx
  _QWORD *v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // [rsp+60h] [rbp-138h]
  __int16 v39; // [rsp+68h] [rbp-130h]
  __int64 v40; // [rsp+70h] [rbp-128h] BYREF
  int v41; // [rsp+78h] [rbp-120h] BYREF
  _QWORD *v42; // [rsp+80h] [rbp-118h]
  _QWORD v43[2]; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v44[3]; // [rsp+98h] [rbp-100h] BYREF
  char v45[120]; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v46; // [rsp+128h] [rbp-70h]
  unsigned int v47; // [rsp+1A0h] [rbp+8h]
  int v48; // [rsp+1A8h] [rbp+10h]
  int v49; // [rsp+1B0h] [rbp+18h]

  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v10 = *(_QWORD *)(a2 + 184);
    v48 = *(_DWORD *)(a2 + 192);
  }
  else if ( a1 == *(_QWORD *)(a2 + 208) )
  {
    v10 = *(_QWORD *)(a2 + 200);
    v48 = *(_DWORD *)(a2 + 216);
  }
  else
  {
    v48 = 0;
    v10 = 0LL;
  }
  if ( *(_QWORD *)(a2 + 240) && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 264) == a1 )
    {
      v31 = *(_QWORD *)(a1 + 48);
      v46 = *(_QWORD *)(a2 + 240);
      (*(void (__fastcall **)(_QWORD, char *))(v31 + 72))(*(_QWORD *)(a1 + 40), v45);
      LODWORD(v12) = *(unsigned __int16 *)(a2 + 232);
      v11 = v46;
      v39 = *(_WORD *)(a2 + 232);
    }
    else
    {
      LODWORD(v12) = 0;
      v11 = -1LL;
      v39 = 0;
    }
  }
  else
  {
    v11 = 0LL;
    v39 = 0;
    LODWORD(v12) = 0;
  }
  v13 = *(_QWORD *)(a2 + 136) != 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v14 = &v40;
  v38 = *(_QWORD *)(a3 + 32);
  if ( (*(_BYTE *)(a3 + 16) & 8) != 0 && v48 )
  {
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073700844;
    v35 = *(_QWORD *)a3;
    result = (__int64)a5;
    *a5 = *(_QWORD *)a3;
    if ( v35 )
    {
      result = UdpBeginDelivery(a1, v35);
      *a6 = result;
    }
    return result;
  }
  v15 = 5LL;
  if ( v11 )
  {
    if ( v11 != -1 && ((_WORD)v12 == *a4 || !(_WORD)v12) )
    {
      v12 = *(_QWORD **)(a3 + 24);
      v15 = *(_QWORD *)(v11 + 16);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( *(_QWORD *)(v15 + 8) == v12[1] && *(_QWORD *)v15 == *v12 )
          goto LABEL_7;
      }
      else if ( *(_DWORD *)v15 == *(_DWORD *)v12 )
      {
        goto LABEL_7;
      }
    }
    v20 = 0;
    v49 = 0;
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
      Template_qqqbqbqq((_DWORD)v12, 5, a3, *(_DWORD *)(a3 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
    goto LABEL_74;
  }
LABEL_7:
  v16 = *(_QWORD *)(a1 + 48);
  v44[0] = v10;
  v44[1] = a3;
  v49 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v16 + 56))(v44, v15);
  if ( !v49 )
  {
    v20 = 0;
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
      Template_qqqbqbqq(
        *(unsigned __int16 *)(a1 + 24),
        v17,
        v18,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
LABEL_74:
    v47 = 0;
    goto LABEL_10;
  }
  v19 = UdpBeginMessageIndication(a1, a2, v10, v48, a3, (__int64)a4);
  v40 = v19;
  if ( v19 )
  {
    v47 = 1;
    v20 = 0;
    v14 = (_QWORD *)v19;
  }
  else
  {
    v47 = 0;
    v20 = 1;
  }
LABEL_10:
  i = *(_QWORD *)a3;
  if ( i )
  {
    while ( 1 )
    {
      v32 = (_WORD *)UdpBeginDelivery(a1, i);
      *a6 = (__int64)v32;
      if ( !v32 )
      {
        for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
        {
          v37 = UdpBeginDelivery(a1, i);
          *a6 = v37;
          if ( v37 )
            break;
        }
        goto LABEL_11;
      }
      v22 = v38;
      if ( a4[1] != v32[1] || v38 != *(_QWORD *)(i + 32) )
        goto LABEL_12;
      if ( v11 )
      {
        if ( v11 == -1 || v39 != *v32 && v39 )
        {
LABEL_79:
          v49 = 0;
          if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
            Template_qqqbqbqq(
              0,
              (_DWORD)v32,
              (_DWORD)v33,
              *(_DWORD *)(i + 44),
              *(_WORD *)(a1 + 24),
              0,
              0LL,
              0,
              0LL,
              5,
              1);
          goto LABEL_44;
        }
        v36 = *(_QWORD **)(i + 24);
        v33 = *(_QWORD **)(v11 + 16);
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( v33[1] != v36[1] || *v33 != *v36 )
            goto LABEL_79;
        }
        else if ( *(_DWORD *)v33 != *(_DWORD *)v36 )
        {
          goto LABEL_79;
        }
        v22 = v38;
      }
      if ( (unsigned int)(*(_DWORD *)(v22 + 24) - 3) > 1 )
        break;
      if ( v49 )
        goto LABEL_42;
LABEL_44:
      i = *(_QWORD *)i;
      if ( !i )
        goto LABEL_11;
    }
    v49 = 1;
LABEL_42:
    v34 = UdpBeginMessageIndication(a1, a2, v10, v48, i, (__int64)v32);
    *v14 = v34;
    if ( v34 )
    {
      ++v47;
      v14 = (_QWORD *)v34;
    }
    else
    {
      ++v20;
    }
    goto LABEL_44;
  }
LABEL_11:
  v22 = v38;
LABEL_12:
  *v14 = 0LL;
  if ( v40 )
  {
    v23 = *(_DWORD *)(v22 + 24);
    if ( v23 == 3 )
    {
      v41 = 6;
    }
    else
    {
      v24 = 4;
      if ( v23 == 4 )
        v24 = 5;
      v41 = v24;
    }
    v25 = *(_QWORD *)(a2 + 144);
    v42 = (_QWORD *)v40;
    (*(void (__fastcall **)(_QWORD, int *))(v25 + 8))(*(_QWORD *)(a2 + 152), &v41);
    v26 = v42;
    while ( v26 )
    {
      v27 = v26;
      v26 = (_QWORD *)*v26;
      NetioDereferenceNetBufferList(v27[9], 0LL);
      v28 = (_QWORD *)v27[4];
      if ( v28 && v28 != v27 + 18 )
        ExFreePoolWithTag(v28, 0);
      FsbFree(v27);
    }
  }
  if ( v13 )
  {
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)a2);
    if ( *(_QWORD *)(a2 + 136) )
      UdpEndpointSignalNotificationChannelEvent(a2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v43[0] = v11;
    v43[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v43);
  }
  if ( v20 || v47 )
  {
    v29 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v29) += v47;
    *(_DWORD *)(v29 + *(_QWORD *)(a1 + 128) + 12) += v20;
  }
  result = (__int64)a5;
  *a5 = i;
  return result;
}
