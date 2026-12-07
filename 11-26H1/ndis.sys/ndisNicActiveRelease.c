/*
 * XREFs of ?ndisNicActiveRelease@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisAoAcIsTempRefNeededAfterDeref@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisSetTempRefTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_DDL
 *     WPP_RECORDER_SF_DDLqdL
 */

__int64 __fastcall ndisNicActiveRelease(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *a2,
        struct _NDIS_PM_NIC_ACTIVE *a3)
{
  unsigned int v3; // esi
  char *v7; // rdi
  int *v8; // rbx
  struct _NDIS_MINIPORT_AOAC *AoAc; // r14
  KIRQL v10; // r12
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rcx
  char *v14; // r15
  __int64 v16; // [rsp+20h] [rbp-88h]
  unsigned __int8 IsTempRefNeededAfterDeref; // [rsp+B0h] [rbp+8h]
  int active; // [rsp+B8h] [rbp+10h]

  v3 = 0;
  v7 = (char *)a3 + 8;
  v8 = (int *)((char *)a3 + 16);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDL(WPP_GLOBAL_Control->AutoLogContext, HIWORD(*(_QWORD *)v7), (__int64)a3, 0x1Au, v16);
  }
  AoAc = a1->AoAc;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  v11 = *((_DWORD *)a2 + 7);
  if ( v11 )
  {
    *((_DWORD *)a2 + 7) = v11 - 1;
    active = ndisAoAcActiveRefSubtract((__int64)AoAc, *v8, 1);
    IsTempRefNeededAfterDeref = ndisAoAcIsTempRefNeededAfterDeref(AoAc);
    if ( (byte_140123043 & 4) != 0 )
    {
      LODWORD(v16) = *((_DWORD *)a2 + 6);
      McTemplateK0xqqq_EtwWriteTransfer(
        v13,
        (const EVENT_DESCRIPTOR *)"@(",
        &a1->InterfaceGuid,
        *(_QWORD *)v7,
        v16,
        *((_DWORD *)a2 + 7),
        active);
      v14 = (char *)a3 + 8;
    }
    else
    {
      v14 = v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v10);
    if ( IsTempRefNeededAfterDeref )
    {
      ndisSetTempRefTimer(a1, *((_DWORD *)AoAc + 71));
      v7 = v14;
    }
  }
  else
  {
    v3 = -1073741675;
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v10);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLqdL(
      WPP_GLOBAL_Control->AutoLogContext,
      (*(_QWORD *)v7 >> 24) & 0xFFFFFFLL,
      HIWORD(*(_QWORD *)v7),
      v12,
      v16,
      BYTE6(*(_QWORD *)v7),
      BYTE3(*(_QWORD *)v7));
  }
  return v3;
}
