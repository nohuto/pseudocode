/*
 * XREFs of TcpDequeueTcbInput @ 0x1400DD540
 * Callers:
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpDequeueTcbInput(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // r14
  __int64 v6; // rax
  void (__fastcall *v7)(__int64, __int128 *, __int64, _QWORD); // r15
  bool v8; // zf
  _QWORD *v9; // rax
  int *v10; // r13
  int **v11; // rcx
  __int64 v12; // rax
  int *v13; // r12
  struct _KPROCESS *v14; // rcx
  int v15; // ecx
  __int128 *v16; // rdx
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  struct _LOOKASIDE_LIST_EX *v21; // r15
  _QWORD *v22; // r14
  char v23; // al
  char v24; // cl
  char v25; // al
  unsigned __int64 v26; // r8
  struct _LOOKASIDE_LIST_EX *v27; // rbx
  unsigned int v28; // r12d
  __int64 v29; // [rsp+38h] [rbp-D0h]
  __int64 v30; // [rsp+48h] [rbp-C0h]
  int v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+80h] [rbp-88h]
  GUID v33; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v34[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-40h]
  _BYTE v37[20]; // [rsp+D8h] [rbp-30h] BYREF

  if ( !a2[6] )
  {
    v4 = a2 + 5;
    if ( a2[5] )
    {
      v5 = (_QWORD *)a2[1];
      if ( v5 && v5[6] )
      {
        v6 = v5[8];
        a2[1] = v6;
        if ( !v6 )
          a2[2] = 0LL;
        *((_DWORD *)SpinLock + 298) = 0;
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236822 & 8) != 0 )
        {
          *(_QWORD *)v33.Data4 = 0LL;
          *(_QWORD *)&v33.Data1 = SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_TCB_STOP_TIMER,
            &v33,
            (__int64)SpinLock,
            3,
            0);
        }
        KeReleaseSpinLock(SpinLock, 2u);
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 8) != 0 )
        {
          v30 = v5[5];
          v29 = v5[6];
          *(_QWORD *)v33.Data4 = 0LL;
          *(_QWORD *)&v33.Data1 = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_DELIVERY_COMPLETING,
            (__int64)&v33,
            SpinLock,
            a2,
            0LL,
            v29,
            0,
            v30,
            0,
            0,
            0,
            0);
        }
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))*v5)(v5[1], 0LL, v5[6], v5[7]);
        v7 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_140236468;
        if ( qword_140236468 )
        {
          memset(v34, 0, 28);
          v35 = 0LL;
          v36 = 0LL;
          memset(v37, 0, sizeof(v37));
          v8 = *((_WORD *)SpinLock + 409) == 2;
          v31 = *((_DWORD *)SpinLock + 29);
          v9 = (_QWORD *)SpinLock[4];
          v10 = (int *)v9[2];
          v11 = *(int ***)(*v9 + 16LL);
          v12 = v5[6];
          v32 = v12;
          v13 = *v11;
          v14 = (struct _KPROCESS *)SpinLock[106];
          *(_QWORD *)&v33.Data1 = v13;
          if ( v8 )
          {
            if ( v14 )
            {
              LODWORD(v34[0]) = (unsigned int)PsGetProcessId(v14);
              LODWORD(v12) = v32;
            }
            v15 = *v13;
            v16 = v34;
            DWORD1(v34[0]) = v12;
            v17 = 28LL;
            WORD1(v34[1]) = v31;
            HIDWORD(v34[0]) = v15;
            v18 = *v10;
            LOWORD(v34[1]) = HIWORD(v31);
            DWORD2(v34[0]) = v18;
            v19 = 1547LL;
            *(_QWORD *)((char *)&v34[1] + 4) = 0LL;
          }
          else
          {
            v28 = 1547;
            if ( dword_140236190 == 6 )
              v28 = 1563;
            if ( v14 )
            {
              LODWORD(v35) = (unsigned int)PsGetProcessId(v14);
              LODWORD(v12) = v32;
            }
            v16 = &v35;
            DWORD1(v35) = v12;
            v17 = 52LL;
            DWORD2(v36) = **(_DWORD **)&v33.Data1;
            DWORD2(v35) = *v10;
            HIDWORD(v36) = *(_DWORD *)(*(_QWORD *)&v33.Data1 + 4LL);
            HIDWORD(v35) = v10[1];
            *(_DWORD *)v37 = *(_DWORD *)(*(_QWORD *)&v33.Data1 + 8LL);
            LODWORD(v36) = v10[2];
            v19 = v28;
            *(_DWORD *)&v37[4] = *(_DWORD *)(*(_QWORD *)&v33.Data1 + 12LL);
            DWORD1(v36) = v10[3];
            *(_WORD *)&v37[8] = HIWORD(v31);
            *(_WORD *)&v37[10] = v31;
            *(_QWORD *)&v37[12] = 0LL;
          }
          v7(v19, v16, v17, 0LL);
        }
        v20 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
        v21 = (struct _LOOKASIDE_LIST_EX *)(TcpInputPool + (v20 | 0x40));
        if ( !*(_BYTE *)(v20 + TcpInputPool + 176) )
          PplpLazyInitializeLookasideList(TcpInputPool, (__int64)v21);
        ExFreeToLookasideListEx(v21, v5);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      v22 = (_QWORD *)*v4;
      *(_OWORD *)v4 = *(_OWORD *)*v4;
      v4[2] = v22[2];
      *((_BYTE *)SpinLock + 132) = *((_BYTE *)SpinLock + 132) == 0;
      if ( (_QWORD *)a2[8] == v22 )
        a2[8] = v4;
      v23 = *((_BYTE *)SpinLock + 795);
      v24 = v23 & 0xFE;
      v25 = v23 | 1;
      if ( *((_BYTE *)SpinLock + 132) != 1 )
        v24 = v25;
      *((_BYTE *)SpinLock + 795) = v24;
      v26 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v27 = (struct _LOOKASIDE_LIST_EX *)(TcpInputPool + (v26 | 0x40));
      if ( !*(_BYTE *)(v26 + TcpInputPool + 176) )
        PplpLazyInitializeLookasideList(TcpInputPool, (__int64)v27);
      ExFreeToLookasideListEx(v27, v22);
    }
  }
}
