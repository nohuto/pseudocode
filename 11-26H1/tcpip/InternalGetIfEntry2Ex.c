/*
 * XREFs of InternalGetIfEntry2Ex @ 0x1401B95E0
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x140175D24 (WfpAleValidateISCSIEndPoint.c)
 *     IpsLbFindAndPopulateLoopbackIfInfo @ 0x1401C22DC (IpsLbFindAndPopulateLoopbackIfInfo.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401C2524 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1401C27C0 (IpsLbHandleInterfaceAddition.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1400934C0 (GetCurrentThreadCompartmentId.c)
 *     GetModuleIdFromFamily @ 0x140093524 (GetModuleIdFromFamily.c)
 *     ConvertInterfaceIndexToLuid @ 0x14012D434 (ConvertInterfaceIndexToLuid.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1401B906C (FillIfEntryWithInterfaceInfo.c)
 *     ConvertInterfaceGuidToLuid @ 0x1401B9E90 (ConvertInterfaceGuidToLuid.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InternalGetIfEntry2Ex(__int64 a1, __int64 a2, __int64 a3)
{
  int AllParameters; // edi
  NET_IFINDEX v5; // ecx
  NTSTATUS v6; // eax
  char *Pool2; // rsi
  __int64 i; // rdi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  NET_LUID v11; // [rsp+60h] [rbp-48h] BYREF
  _OWORD v12[2]; // [rsp+68h] [rbp-40h] BYREF

  v11.Value = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( a3 )
  {
    if ( *(_QWORD *)a3
      || ((v5 = *(_DWORD *)(a3 + 8)) != 0
        ? (v6 = ConvertInterfaceIndexToLuid(v5, (PNET_LUID)a3))
        : (v6 = ConvertInterfaceGuidToLuid((const GUID *)(a3 + 12), (PNET_LUID)a3)),
          AllParameters = v6,
          v6 >= 0) )
    {
      Pool2 = (char *)ExAllocatePool2(64LL, 2352LL, 1885424718LL);
      if ( Pool2 )
      {
        GetCurrentThreadCompartmentId();
        v11.Value = *(ULONG64 *)a3;
        AllParameters = NsiGetAllParameters(
                          1LL,
                          &NPI_MS_NDIS_MODULEID,
                          0LL,
                          &v11,
                          8,
                          Pool2,
                          1092,
                          Pool2 + 1096,
                          216,
                          Pool2 + 1752,
                          600);
        if ( AllParameters >= 0 )
        {
          FillIfEntryWithInterfaceInfo(a3, (__int64)Pool2, (__int64)(Pool2 + 1096), (__int64)(Pool2 + 1752));
          if ( *(_DWORD *)(a3 + 1128) == 131 )
          {
            for ( i = 0LL; i != 2; ++i )
            {
              ModuleIdFromFamily = GetModuleIdFromFamily(FamilyTable[i]);
              if ( (int)NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, a3, 8, 0LL, 0, 0LL, 0, v12, 32) >= 0 )
                *(_DWORD *)(a3 + 1132) = DWORD2(v12[0]);
            }
          }
          AllParameters = 0;
        }
        ExFreePoolWithTag(Pool2, 0x70614C4Eu);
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
