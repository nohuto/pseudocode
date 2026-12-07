/*
 * XREFs of ?ndisOidPreSupportedList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisPreProcessOid@@YAEPEAXPEAU_NDIS_OID_REQUEST@@IPEAH@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisOidPreSupportedList(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rdi
  KIRQL v6; // r14
  unsigned int v7; // r12d
  KIRQL v8; // dl
  unsigned __int8 v9; // di
  KIRQL v11; // dl
  KIRQL v12; // r12
  unsigned int v13; // r14d

  v1 = *((_QWORD *)a1 + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x2Au,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v1);
  }
  v3 = *(_DWORD *)(v1 + 4);
  if ( v3 && v3 != 2 )
  {
    v9 = 1;
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_13;
  }
  v4 = *((_QWORD *)a1 + 3);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 16);
LABEL_8:
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
    *(_QWORD *)(v5 + 520) = KeGetCurrentThread();
    if ( *(_QWORD *)(v5 + 3088) )
    {
      v7 = *(_DWORD *)(v5 + 3096) + *(_DWORD *)(v5 + 3408);
      *((_DWORD *)a1 + 10) = 0;
      if ( *(_DWORD *)(v1 + 48) >= v7 )
      {
        memmove(*(void **)(v1 + 40), *(const void **)(v5 + 3088), *(unsigned int *)(v5 + 3096));
        memmove(
          (void *)(*(_QWORD *)(v1 + 40) + *(unsigned int *)(v5 + 3096)),
          *(const void **)(v5 + 3400),
          *(unsigned int *)(v5 + 3408));
        *(_QWORD *)(v5 + 520) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), v6);
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 52LL) = v7;
        goto LABEL_12;
      }
      *(_DWORD *)(v1 + 56) = v7;
      v8 = v6;
      goto LABEL_11;
    }
    v11 = v6;
    goto LABEL_18;
  }
  if ( !*((_QWORD *)a1 + 1) )
  {
    v5 = *(_QWORD *)a1;
    if ( !*(_QWORD *)a1 )
    {
      v5 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 32LL);
    }
    goto LABEL_8;
  }
  if ( !*((_QWORD *)a1 + 2) )
  {
    v5 = *(_QWORD *)a1;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)a1 + 96LL));
    *(_QWORD *)(v5 + 520) = KeGetCurrentThread();
    if ( *(_QWORD *)(v5 + 496) )
    {
      v13 = *(_DWORD *)(v5 + 200) + *(_DWORD *)(v5 + 3408);
      *((_DWORD *)a1 + 10) = 0;
      if ( *(_DWORD *)(v1 + 48) >= v13 )
      {
        memmove(*(void **)(v1 + 40), *(const void **)(v5 + 496), *(unsigned int *)(v5 + 200));
        memmove(
          (void *)(*(_QWORD *)(v1 + 40) + *(unsigned int *)(v5 + 200)),
          *(const void **)(v5 + 3400),
          *(unsigned int *)(v5 + 3408));
        *(_QWORD *)(v5 + 520) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), v12);
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 52LL) = v13;
        goto LABEL_12;
      }
      *(_DWORD *)(v1 + 56) = v13;
      v8 = v12;
LABEL_11:
      *((_DWORD *)a1 + 10) = -1073676268;
      *(_QWORD *)(v5 + 520) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), v8);
LABEL_12:
      v9 = 1;
      goto LABEL_13;
    }
    v11 = v12;
LABEL_18:
    *(_QWORD *)(v5 + 520) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), v11);
    v9 = 0;
    goto LABEL_13;
  }
  v9 = 0;
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x2Bu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v1);
  }
  return v9;
}
