/*
 * XREFs of ?ndisIfSetIfDescr@@YAHPEAU_NDIS_IF_DESCR_INFORMATION@@@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfFindInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     ?ndisIfUpdatePersistedInterfaceInfo@@YAHPEAEKK0@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     memmove
 *     memset
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisIfSetIfDescr(const WCHAR *a1)
{
  unsigned int updated; // esi
  bool v3; // r15
  unsigned __int64 v4; // rbx
  KIRQL v5; // r12
  struct _NDIS_IF_BLOCK *InterfaceByNetLuid; // rax
  __int64 v7; // rdi
  _IF_COUNTED_STRING_LH *p_ifDescr; // rbx
  unsigned __int16 v9; // ax
  KIRQL v10; // bl
  UNICODE_STRING String2; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v14[2]; // [rsp+60h] [rbp-20h] BYREF
  int v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+74h] [rbp-Ch]

  updated = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v3 = 0;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_ec7904e244ab3ff37c3c2f5002e64fc8_Traceguids,
      a1);
  }
  if ( a1 )
  {
    v4 = (*(_DWORD *)a1 & 0xFFFFFF | ((unsigned __int64)a1[2] << 24)) << 24;
    v5 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    InterfaceByNetLuid = ndisIfFindInterfaceByNetLuid((union _NET_LUID_LH)v4);
    v7 = (__int64)InterfaceByNetLuid;
    p_ifDescr = &InterfaceByNetLuid->ifDescr;
    if ( InterfaceByNetLuid )
    {
      NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)InterfaceByNetLuid->RefCountTracker, 0xDu);
      ++*(_DWORD *)(v7 + 1304);
      KeReleaseSpinLock(&ndisIfListLock, v5);
      if ( p_ifDescr->Length )
      {
        RtlInitUnicodeString(&DestinationString, p_ifDescr->String);
        RtlInitUnicodeString(&String2, a1 + 5);
        v3 = RtlCompareUnicodeString(&DestinationString, &String2, 1u) != 0;
      }
      else
      {
        v3 = 1;
      }
      v5 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      if ( v3 )
      {
        memset(p_ifDescr, 0, sizeof(_IF_COUNTED_STRING_LH));
        v9 = 512;
        if ( a1[4] <= 0x200u )
        {
          v9 = a1[4];
        }
        p_ifDescr->Length = v9;
        if ( a1[4] )
        {
          memmove(p_ifDescr->String, a1 + 5, v9);
        }
      }
    }
    else
    {
      updated = -1073741772;
    }
    KeReleaseSpinLock(&ndisIfListLock, v5);
    if ( !updated && v3 )
    {
      if ( *(_BYTE *)(v7 + 1393) )
      {
        updated = ndisIfUpdatePersistedInterfaceInfo(
                    (unsigned __int8 *)(v7 + 1312),
                    516,
                    520,
                    (unsigned __int8 *)p_ifDescr);
      }
      v14[0] = 2LL;
      v14[1] = p_ifDescr;
      v15 = 516;
      v16 = 4;
      ndisNsiNotifyClientInterfaceChange(v7, 0, (__int64)v14, 1);
    }
    if ( v7 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      IFBLOCK_DECREMENT_REF((struct _NDIS_IF_BLOCK *)v7, 0xDu);
      KeReleaseSpinLock(&ndisIfListLock, v10);
    }
  }
  else
  {
    updated = -1073741811;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xFu,
      (LPGUID)&WPP_ec7904e244ab3ff37c3c2f5002e64fc8_Traceguids,
      a1,
      updated);
  }
  return updated;
}
