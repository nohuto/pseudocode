/*
 * XREFs of IppLoadOrCreateLocationTableForNetwork
 * Callers:
 *     IppUpdateNetworkStateWorker
 *     IpSetAllLocalityPrivateParameters
 * Callees:
 *     IppAddNetworkTableEntry
 *     IppGetNetworkTableEntry
 *     IppLocalityUpdateInterfaceAddressConfig
 */

void __fastcall IppLoadOrCreateLocationTableForNetwork(__int128 *a1, int a2, int *a3)
{
  KIRQL v6; // bp
  __int64 NetworkTableEntry; // rax
  __int64 v8; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rcx
  bool v10; // zf
  __int128 v11[3]; // [rsp+20h] [rbp-38h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
  v11[0] = *a1;
  NetworkTableEntry = IppGetNetworkTableEntry(v11);
  v9 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)NetworkTableEntry;
  if ( !NetworkTableEntry )
  {
    v11[0] = *a1;
    v9 = IppAddNetworkTableEntry(v11, a2, v8);
    if ( !v9 )
    {
      goto LABEL_8;
    }
    v9[2].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
    if ( !a3 )
    {
      goto LABEL_8;
    }
    v10 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(NetworkTableEntry + 40) != a2 )
  {
    *(_DWORD *)(NetworkTableEntry + 40) = a2;
  }
  *(_QWORD *)(NetworkTableEntry + 48) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_BYTE *)(NetworkTableEntry + 44) = 1;
  if ( a3 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
LABEL_6:
    if ( v10 )
    {
      IppLocalityUpdateInterfaceAddressConfig((__int64)v9, a3, (__int64)&Ipv6Global);
    }
  }
LABEL_8:
  KeReleaseSpinLock(&qword_140230A58, v6);
}
