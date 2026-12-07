/*
 * XREFs of ?ndisMRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callers:
 *     ?ndisMpHookDefaultOidRequestComplete@@YAXPEAXPEAUNDIS_MINIPORT_HOOK_ADAPTER_HANDLE__@@PEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callees:
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDisarmWatchdogAsync@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidNeedArmWatchDog@@YAEPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

void __fastcall ndisMRawOidRequestComplete(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int a3)
{
  struct _NDIS_OID_REQUEST *v3; // rdi
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  struct NDISWATCHDOG__ *m_ptr; // rcx
  struct _NDIS_OID_REQUEST *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  v10 = a2;
  if ( ndisOidNeedArmWatchDog(a2, a1) )
  {
    v7 = *(_QWORD *)(v6 + 3760);
    v8 = *(_QWORD *)(v7 + 352);
    if ( !v8 || *(_QWORD *)(v8 + 64) == *(_QWORD *)(v7 + 176) )
    {
      m_ptr = a1->PendingOidWatchdog.m_ptr;
    }
    else
    {
      m_ptr = *(struct NDISWATCHDOG__ **)(v6 + 5472);
    }
    ndisDisarmWatchdogAsync(m_ptr);
  }
  if ( (*(_DWORD *)&v3->NdisReserved[16] & 0x8000000) != 0 )
  {
    ndisOidFreeInternalCloneRequest(&a1->Header, v3, 1, &v10);
    v3 = v10;
  }
  if ( (*(_DWORD *)&v3->NdisReserved[16] & 0x400) != 0 )
  {
    *(_DWORD *)&v3->NdisReserved[8] = a3;
    KeSetEvent((PRKEVENT)&v3->NdisReserved[40], 0, 0);
  }
  else
  {
    if ( (a1->Flags & 0x80u) == 0 )
    {
      if ( a1->SelectiveSuspend )
      {
        ndisClearBusy(a1, 1, 33);
      }
    }
    ndisMOidRequestCompleteInternal(a1, v3, a3, 0LL);
  }
}
