/*
 * XREFs of IppDeliverListToProtocol @ 0x1C00123B0
 * Callers:
 *     IppProcessDeliverList @ 0x1C0011FA0 (IppProcessDeliverList.c)
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C0006CF4 (IppInspectLocalDatagramsIn.c)
 *     IppDereferenceNlClient @ 0x1C005C078 (IppDereferenceNlClient.c)
 *     IppPopGenericList @ 0x1C009CB3C (IppPopGenericList.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00A33E0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d_IPV4__IPV4_ @ 0x1C01624E4 (WPP_SF_d_IPV4__IPV4_.c)
 */

void __fastcall IppDeliverListToProtocol(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  __int64 v5; // r8
  void (__fastcall *v6)(__int64 *); // rax
  __int64 v7; // rax
  __int64 *v8; // rbp
  int v9; // r10d
  __int64 v10; // rax
  __int64 v11; // rcx
  void (__fastcall *v12)(__int64 *); // rax
  int v13; // [rsp+48h] [rbp-60h]
  __int64 v14; // [rsp+70h] [rbp-38h] BYREF
  __int64 *v15; // [rsp+78h] [rbp-30h]
  __int64 v16; // [rsp+80h] [rbp-28h] BYREF
  __int64 *v17; // [rsp+88h] [rbp-20h]
  __int64 v18; // [rsp+90h] [rbp-18h] BYREF
  __int64 v19; // [rsp+98h] [rbp-10h]

  v2 = a2;
  v3 = *(_QWORD **)(a1 + 48);
  v5 = *(_QWORD *)a2;
  if ( *(_QWORD *)a1 )
  {
    (*(void (__fastcall **)(_QWORD))a1)(*(_QWORD *)a2);
  }
  else if ( (*(_BYTE *)(v3[5] + 8LL) & 8) != 0 )
  {
    v17 = &v16;
    v15 = &v14;
    v16 = 0LL;
    v14 = 0LL;
    while ( 1 )
    {
      v7 = IppPopGenericList(v2, a2, v5);
      v8 = (__int64 *)v7;
      if ( !v7 )
        break;
      if ( (*(_BYTE *)(v7 + 176) & 0x10) != 0 )
        v9 = 0;
      else
        v9 = *(_DWORD *)(*(_QWORD *)(v7 + 216) + 24LL);
      v10 = IppInspectLocalDatagramsIn(
              *(_DWORD *)(*v3 + 24LL),
              *(_QWORD *)(v7 + 32),
              *(_QWORD *)(v7 + 24),
              *(_QWORD *)(*(_QWORD *)(v7 + 216) + 8LL),
              v9,
              *(_BYTE *)(v7 + 16) & 1,
              *(unsigned __int16 *)(v3[5] + 4LL),
              0LL,
              *(_DWORD *)(v7 + 48),
              v13,
              *(_QWORD *)(a1 + 56),
              v7,
              *(_QWORD *)(v7 + 8));
      if ( (int)v10 < 1 )
      {
        *v15 = (__int64)v8;
        v15 = v8;
      }
      else
      {
        if ( (_DWORD)v10 == 1 )
        {
          LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
          a2 = 192 * v10;
          ++*(_DWORD *)(192 * v10 + *(_QWORD *)(*v3 + 20232LL) + 176);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_d_IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *(_QWORD *)(v8[4] + 16),
              v5,
              *(unsigned __int16 *)(v3[5] + 4LL),
              v8[3],
              **(_QWORD **)(v8[4] + 16));
          }
          *(_DWORD *)(v8[1] + 140) = -1071513340;
        }
        else if ( (_DWORD)v10 == 2 )
        {
          *(_DWORD *)(v8[1] + 140) = -1073741790;
        }
        *v17 = (__int64)v8;
        v17 = v8;
      }
    }
    v11 = v14;
    if ( v14 )
    {
      v18 = v3[4];
      v19 = v14;
      v12 = *(void (__fastcall **)(__int64 *))(v3[5] + 16LL);
      if ( v12 )
      {
        v12(&v18);
        v11 = v14;
      }
    }
    if ( v16 )
    {
      **(_QWORD **)(v2 + 8) = v16;
      v11 = v14;
      *(_QWORD *)(v2 + 8) = v17;
    }
    if ( v11 )
    {
      **(_QWORD **)(v2 + 8) = v11;
      *(_QWORD *)(v2 + 8) = v15;
    }
    IppDereferenceNlClient(v3);
  }
  else
  {
    v18 = v3[4];
    v19 = v5;
    v6 = *(void (__fastcall **)(__int64 *))(v3[5] + 16LL);
    if ( v6 )
      v6(&v18);
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v3 + ((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4LL) << 6) + 540),
           0xFFFFFFFE) == 3 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem((PIO_WORKITEM)v3[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v3);
      else
        IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v3);
    }
  }
}
