/*
 * XREFs of ?ndisDoOidRequests@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     NdisFreeRefCount
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisDoOidRequests(_QWORD *a1)
{
  __int64 v1; // rbx
  KIRQL v3; // bp
  bool v4; // zf
  KIRQL v5; // al
  ULONG_PTR v6; // r8
  KIRQL v7; // bp
  KIRQL v8; // al
  ULONG_PTR v9; // r8
  KIRQL v10; // r14
  __int64 v11; // r9
  unsigned __int8 j; // cl
  _BYTE *v13; // rdx
  char v14; // al
  ULONG_PTR v15; // r14
  unsigned int v16; // edx
  int v17; // ecx
  __int64 v18; // r9
  unsigned __int8 i; // cl
  _BYTE *v20; // rdx
  char v21; // al
  int v22; // edi
  _KEVENT *v23; // rcx
  ULONG_PTR v24; // rdi
  unsigned int v25; // edx
  int v26; // ecx
  char v27[8]; // [rsp+30h] [rbp-38h]
  int v28; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1[7];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x12u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      a1[7]);
  }
  if ( *(_BYTE *)v1 == 17 )
  {
    ndisMDoOidRequest((struct _NDIS_MINIPORT_BLOCK *)v1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
        v1);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4432));
    v9 = *(_QWORD *)(v1 + 4896);
    v10 = v8;
    if ( v9 && v9 - 2 > 1 )
    {
      if ( v9 == 1 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
      }
      if ( *(_BYTE *)(v9 + 2) <= 0x47u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v9, 0x47uLL);
      }
      if ( *(_BYTE *)(v9 + 1) )
      {
        if ( *(_BYTE *)(v9 + 1) == 1 )
        {
          v24 = v9 + 4552;
          v25 = *(_DWORD *)(v9 + 4608);
          v26 = (unsigned __int16)v25 >> 1;
          if ( v25 >> 17 < 0x3FFE && v26 == (v25 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v9 + 4552));
            *(_DWORD *)(v24 + 56) &= 0x10001u;
          }
          else
          {
            if ( v26 == 0 && (v25 & 1) == 0 )
            {
              ndisReportRefcountImbalance(*(_QWORD *)(v1 + 4896), 0x47u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v9 + 4552), 0);
          }
        }
      }
      else
      {
        v18 = *(_QWORD *)(v9 + 8);
        if ( v18 )
        {
          for ( i = 0; i < *(_BYTE *)(v9 + 3); ++i )
          {
            v20 = (_BYTE *)(v18 + 2LL * i);
            if ( *v20 == 71 )
            {
              v21 = v20[1];
              if ( v21 )
              {
                v20[1] = v21 - 1;
                goto LABEL_50;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)(v9 + 24), 7u) )
        {
          ndisReportRefcountImbalance(v9, 0x47u);
        }
      }
    }
LABEL_50:
    v22 = *(_DWORD *)(v1 + 4440) - 1;
    *(_DWORD *)(v1 + 4440) = v22;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v27 = v22;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
        v1,
        *(_QWORD *)v27);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4432), v10);
    if ( !v22 )
    {
      v23 = *(_KEVENT **)(v1 + 1608);
      if ( v23 )
      {
        KeSetEvent(v23, 0, 0);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x1Au,
        (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
        v1);
    }
  }
  else if ( *(_BYTE *)v1 == 5 )
  {
    if ( KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)ndisFDoOidRequestInternal,
           (PVOID)v1,
           (unsigned int)Size,
           0,
           0LL) < 0 )
    {
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 144));
      v4 = *(_BYTE *)(v1 + 224) == 0;
      *(_QWORD *)(v1 + 152) = KeGetCurrentThread();
      *(_BYTE *)(v1 + 232) = 1;
      if ( v4 )
      {
        v28 = 0;
        ndisReferenceRefEx((PKSPIN_LOCK)(v1 + 72), 1u, (enum _NDIS_REFERENCE_STATUS *)&v28);
        *(_BYTE *)(v1 + 224) = 1;
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v1 + 192), NormalWorkQueue);
      }
      *(_QWORD *)(v1 + 152) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 144), v3);
    }
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 312));
    v6 = *(_QWORD *)(v1 + 328);
    v7 = v5;
    if ( v6 != 2 && v6 != 3 )
    {
      if ( v6 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v6, 0LL);
      }
      if ( *(_BYTE *)(v6 + 2) <= 0xCu )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v6, 0xCuLL);
      }
      if ( *(_BYTE *)(v6 + 1) )
      {
        if ( *(_BYTE *)(v6 + 1) == 1 )
        {
          v15 = v6 + 776;
          v16 = *(_DWORD *)(v6 + 832);
          v17 = (unsigned __int16)v16 >> 1;
          if ( v16 >> 17 < 0x3FFE && v17 == (v16 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v6 + 776));
            *(_DWORD *)(v15 + 56) &= 0x10001u;
          }
          else
          {
            if ( v17 == 0 && (v16 & 1) == 0 )
            {
              ndisReportRefcountImbalance(*(_QWORD *)(v1 + 328), 0xCu);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v6 + 776), 0);
          }
        }
      }
      else
      {
        v11 = *(_QWORD *)(v6 + 8);
        if ( v11 )
        {
          for ( j = 0; j < *(_BYTE *)(v6 + 3); ++j )
          {
            v13 = (_BYTE *)(v11 + 2LL * j);
            if ( *v13 == 12 )
            {
              v14 = v13[1];
              if ( v14 )
              {
                v13[1] = v14 - 1;
                goto LABEL_14;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)(v6 + 16), 0xCu) )
        {
          ndisReportRefcountImbalance(v6, 0xCu);
        }
      }
    }
LABEL_14:
    v4 = (*(_WORD *)(v1 + 320))-- == 1;
    if ( v4 && !*(_BYTE *)(v1 + 323) )
    {
      NdisFreeRefCount(*(struct NDIS_REFCOUNT_HANDLE__ **)(v1 + 328));
      *(_QWORD *)(v1 + 328) = 1LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 312), v7);
  }
  ExFreePoolWithTag(a1, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x13u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      0LL,
      v1);
  }
}
