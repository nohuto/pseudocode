/*
 * XREFs of ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 * Callers:
 *     ndisHandleUModePnPOp
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfUpdatePersistedInterfaceInfo@@YAHPEAEKK0@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     __security_check_cookie
 *     memmove
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ZZ
 */

__int64 __fastcall ndisIfAliasChange(
        const struct _UNICODE_STRING *a1,
        const struct _UNICODE_STRING *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 Length; // dx
  NTSTATUS v7; // edi
  wchar_t *Buffer; // rax
  KIRQL v9; // bl
  struct _NDIS_IF_BLOCK *InterfaceByInterfaceGuid; // rax
  struct _NDIS_IF_BLOCK *v11; // rsi
  unsigned __int8 *p_ifAlias; // r15
  unsigned __int16 v13; // ax
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  KIRQL v15; // bl
  int MessageGuid; // [rsp+20h] [rbp-60h]
  char v18[8]; // [rsp+28h] [rbp-58h]
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-30h] BYREF
  int v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+64h] [rbp-1Ch]
  GUID Guid; // [rsp+68h] [rbp-18h] BYREF

  Guid = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ZZ(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, a3, a4, MessageGuid, &a1->Length, &a2->Length);
  }
  Length = a1->Length;
  if ( a1->Length < ndisDeviceStr.Length )
  {
    goto LABEL_4;
  }
  Buffer = a1->Buffer;
  GuidString.Length = Length - ndisDeviceStr.Length;
  GuidString.MaximumLength = Length - ndisDeviceStr.Length + 2;
  GuidString.Buffer = &Buffer[(unsigned __int64)ndisDeviceStr.Length >> 1];
  v7 = RtlGUIDFromString(&GuidString, &Guid);
  if ( v7 >= 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    InterfaceByInterfaceGuid = ndisIfFindInterfaceByInterfaceGuid(&Guid);
    v11 = InterfaceByInterfaceGuid;
    if ( !InterfaceByInterfaceGuid )
    {
      KeReleaseSpinLock(&ndisIfListLock, v9);
LABEL_4:
      v7 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_11;
    }
    p_ifAlias = (unsigned __int8 *)&InterfaceByInterfaceGuid->ifAlias;
    v13 = 512;
    if ( a2->Length <= 0x200u )
    {
      v13 = a2->Length;
    }
    *(_WORD *)p_ifAlias = v13;
    memmove(v11->ifAlias.String, a2->Buffer, v13);
    RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)v11->RefCountTracker;
    v21 = 516;
    v20[0] = 0LL;
    v20[1] = p_ifAlias;
    v22 = 20;
    NdisReferenceWithTag(RefCountTracker, 0xBu);
    ++v11->Ref;
    KeReleaseSpinLock(&ndisIfListLock, v9);
    ndisIfUpdatePersistedInterfaceInfo((unsigned __int8 *)&v11->NetLuid, 516, 4, p_ifAlias);
    ndisNsiNotifyClientInterfaceChange(v11, 0, (__int64)v20, 0);
    v15 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    IFBLOCK_DECREMENT_REF(v11, 0xBu);
    KeReleaseSpinLock(&ndisIfListLock, v15);
  }
LABEL_11:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v18 = v7;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x11u,
      (LPGUID)&WPP_ec7904e244ab3ff37c3c2f5002e64fc8_Traceguids,
      *(_QWORD *)v18);
  }
  return (unsigned int)v7;
}
