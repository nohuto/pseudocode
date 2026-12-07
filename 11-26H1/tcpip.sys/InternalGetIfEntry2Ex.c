/*
 * XREFs of InternalGetIfEntry2Ex
 * Callers:
 *     IpsLbFindAndPopulateLoopbackIfInfo
 *     IpsLbHandleInitialInterfaceNotification
 *     IpsLbHandleInterfaceAddition
 *     WfpAleValidateISCSIEndPoint
 * Callees:
 *     __security_check_cookie
 *     ConvertInterfaceGuidToLuid
 *     ConvertInterfaceIndexToLuid
 *     FillIfEntryWithInterfaceInfo
 *     GetCurrentThreadCompartmentId
 *     GetModuleIdFromFamily
 */

__int64 __fastcall InternalGetIfEntry2Ex(__int64 a1, __int64 a2, __int64 a3)
{
  int AllParameters; // edi
  NET_IFINDEX v5; // ecx
  NTSTATUS v6; // eax
  PVOID Pool2; // rsi
  __int64 i; // rdi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v11; // [rsp+20h] [rbp-88h]
  __int64 v12; // [rsp+20h] [rbp-88h]
  __int64 v13; // [rsp+30h] [rbp-78h]
  __int64 v14; // [rsp+30h] [rbp-78h]
  __int64 v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+40h] [rbp-68h]
  __int64 v17; // [rsp+50h] [rbp-58h]
  __int64 v18; // [rsp+50h] [rbp-58h]
  NET_LUID v19; // [rsp+60h] [rbp-48h] BYREF
  _OWORD v20[2]; // [rsp+68h] [rbp-40h] BYREF

  v19.Value = 0LL;
  memset(v20, 0, sizeof(v20));
  if ( a3 )
  {
    if ( *(_QWORD *)a3
      || ((v5 = *(_DWORD *)(a3 + 8)) != 0
        ? (v6 = ConvertInterfaceIndexToLuid(v5, (PNET_LUID)a3))
        : (v6 = ConvertInterfaceGuidToLuid((const GUID *)(a3 + 12), (PNET_LUID)a3)),
          AllParameters = v6,
          v6 >= 0) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x930uLL, 'paLN');
      if ( Pool2 )
      {
        GetCurrentThreadCompartmentId();
        LODWORD(v17) = 600;
        LODWORD(v15) = 216;
        LODWORD(v13) = 1092;
        LODWORD(v11) = 8;
        v19.Value = *(ULONG64 *)a3;
        AllParameters = NsiGetAllParameters(
                          1LL,
                          (__int64)&NPI_MS_NDIS_MODULEID,
                          0LL,
                          (__int64)&v19,
                          v11,
                          (__int64)Pool2,
                          v13,
                          (__int64)Pool2 + 1096,
                          v15,
                          (__int64)Pool2 + 1752,
                          v17);
        if ( AllParameters >= 0 )
        {
          FillIfEntryWithInterfaceInfo(a3, (__int64)Pool2, (__int64)Pool2 + 1096, (__int64)Pool2 + 1752);
          if ( *(_DWORD *)(a3 + 1128) == 131 )
          {
            for ( i = 0LL; i != 2; ++i )
            {
              ModuleIdFromFamily = GetModuleIdFromFamily(FamilyTable[i]);
              LODWORD(v18) = 32;
              LODWORD(v16) = 0;
              LODWORD(v14) = 0;
              LODWORD(v12) = 8;
              if ( (int)NsiGetAllParameters(
                          1LL,
                          (__int64)ModuleIdFromFamily,
                          7LL,
                          a3,
                          v12,
                          0LL,
                          v14,
                          0LL,
                          v16,
                          (__int64)v20,
                          v18) >= 0 )
              {
                *(_DWORD *)(a3 + 1132) = DWORD2(v20[0]);
              }
            }
          }
          AllParameters = 0;
        }
        ExFreePoolWithTag(Pool2, 'paLN');
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)AllParameters;
}
