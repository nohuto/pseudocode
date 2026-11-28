/*
 * XREFs of PciIommuBusInterface_Constructor @ 0x1C003B000
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathFindPath @ 0x1C0007000 (PciWalkDevicePathFindPath.c)
 *     PciWalkDevicePathFindLength @ 0x1C0007098 (PciWalkDevicePathFindLength.c)
 *     memset @ 0x1C0008400 (memset.c)
 */

__int64 __fastcall PciIommuBusInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, _WORD *a5)
{
  __int64 result; // rax
  int v7; // esi
  unsigned int v8; // ebp
  GUID *PoolWithTag; // rax
  GUID *v10; // rdi
  unsigned __int64 v11; // rax
  int Path; // esi
  _QWORD *v13; // rax
  int v14; // [rsp+58h] [rbp+20h] BYREF

  if ( a4 < 0x40u || !a1 || *(_DWORD *)a1 != 1147757392 || !*(_QWORD *)(a1 + 136) )
    return 3221225485LL;
  v14 = 0;
  result = PciWalkDevicePathFindLength(a1, &v14);
  if ( (int)result >= 0 )
  {
    v7 = v14;
    v8 = 2 * v14 + 82;
    PoolWithTag = (GUID *)ExAllocatePoolWithTag(PagedPool, v8, 0x42696350u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v8);
      *(_QWORD *)&v10->Data1 = a1;
      v10->Data4[0] = 0;
      *(_DWORD *)v10[1].Data4 = 0;
      v10[3].Data1 = 0;
      v10[2] = GUID_BUS_TYPE_PCI;
      v11 = (*(_DWORD *)(a1 + 28) >> 5) & 7 | (unsigned __int64)(8
                                                               * ((32 * (unsigned __int8)*(_DWORD *)(a1 + 24)) | *(_DWORD *)(a1 + 28) & 0x1Fu));
      *(_QWORD *)&v10[4].Data1 = (char *)v10 + 72;
      *(_QWORD *)v10[3].Data4 = v11;
      *(_DWORD *)v10[4].Data4 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) + 8LL);
      Path = PciWalkDevicePathFindPath(*(_QWORD *)&v10->Data1, v7, &v10[4].Data4[4]);
      if ( Path < 0 )
      {
        ExFreePoolWithTag(v10, 0x42696350u);
        return (unsigned int)Path;
      }
      else
      {
        *(_DWORD *)&v10[3].Data2 = v10[4].Data4[5] + 4;
        v13 = a5;
        *a5 = 8;
        v13[2] = PciIommuBusInterface_Reference;
        v13[3] = PciIommuBusInterface_Dereference;
        v13[4] = PciIommuBusInterface_GetSvmCapabilities;
        v13[5] = PciIommuBusInterface_EnableSvmCapabilities;
        v13[6] = PciIommuBusInterface_DisableSvmCapabilities;
        v13[7] = PciIommuBusInterface_GetDevicePathInformation;
        v13[1] = v10;
        return 0LL;
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
