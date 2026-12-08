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
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rcx
  bool v9; // zf
  __int128 v10[3]; // [rsp+20h] [rbp-38h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
  v10[0] = *a1;
  NetworkTableEntry = IppGetNetworkTableEntry(v10);
  v8 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)NetworkTableEntry;
  if ( !NetworkTableEntry )
  {
    v10[0] = *a1;
    v8 = IppAddNetworkTableEntry(v10, a2);
    if ( !v8 )
    {
      goto LABEL_8;
    }
    v8[2].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
    if ( !a3 )
    {
      goto LABEL_8;
    }
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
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
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
LABEL_6:
    if ( v9 )
    {
      IppLocalityUpdateInterfaceAddressConfig((__int64)v8, a3, (__int64)&Ipv6Global);
    }
  }
LABEL_8:
  KeReleaseSpinLock(&qword_140230A58, v6);
}
