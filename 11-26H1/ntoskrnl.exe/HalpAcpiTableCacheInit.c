/*
 * XREFs of HalpAcpiTableCacheInit
 * Callers:
 *     HalpAcpiGetTable
 *     HalpSetupAcpiPhase0
 * Callees:
 *     DbgPrint
 *     HalpAcpiAllocateMemory
 *     HalpAcpiCacheOverrideTables
 *     HalpAcpiCacheTable
 *     HalpAcpiCalculateCacheSizeForOverrideTables
 *     HalpAcpiCopyBiosTable
 *     HalpAcpiFindRsdp
 *     HalpAcpiGetCachedTable
 *     HalpMap
 *     HalpUnmapVirtualAddress
 *     memset_0
 */

__int64 __fastcall HalpAcpiTableCacheInit(__int64 a1)
{
  unsigned int Rsdp; // esi
  __int64 v3; // rbp
  unsigned int *v4; // rdi
  unsigned int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ebx
  void *Memory; // rax
  __int64 v9; // r15
  char v10; // bp
  __int64 v11; // rbx
  int *v12; // rax
  unsigned __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // r15
  unsigned int *v17; // rax
  unsigned __int64 v18; // rdi
  char *v19; // rbx
  __int64 *v21; // [rsp+78h] [rbp+10h] BYREF

  Rsdp = 0;
  v21 = 0LL;
  if ( HalpAcpiTableCacheList )
  {
    return Rsdp;
  }
  HalpAcpiTableCacheLock.Count = 1;
  HalpAcpiTableCacheLock.Event.Header.WaitListHead.Blink = &HalpAcpiTableCacheLock.Event.Header.WaitListHead;
  HalpAcpiTableCacheLock.Event.Header.WaitListHead.Flink = &HalpAcpiTableCacheLock.Event.Header.WaitListHead;
  qword_140E0F8E0 = (__int64)&HalpAcpiTableCacheList;
  HalpAcpiTableCacheList = (__int64)&HalpAcpiTableCacheList;
  HalpAcpiTableCacheLock.Owner = 0LL;
  HalpAcpiTableCacheLock.Contention = 0;
  LOWORD(HalpAcpiTableCacheLock.Event.Header.Lock) = 1;
  HalpAcpiTableCacheLock.Event.Header.Size = 6;
  HalpAcpiTableCacheLock.Event.Header.SignalState = 0;
  Rsdp = HalpAcpiFindRsdp(a1, (__int64 *)&v21);
  if ( (Rsdp & 0x80000000) != 0 )
  {
    return Rsdp;
  }
  v3 = *(_QWORD *)(a1 + 240);
  v4 = *(unsigned int **)(v3 + 120);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v3 + 128);
    if ( v5 )
    {
      v6 = HalpAcpiCalculateCacheSizeForOverrideTables((__int64)v4, v5);
      v7 = v6;
      if ( v6 )
      {
        Memory = (void *)HalpAcpiAllocateMemory(a1, v6);
        v9 = (__int64)Memory;
        if ( Memory )
        {
          memset_0(Memory, 0, v7);
          HalpAcpiCacheOverrideTables(a1, v9, v7, v4, v5);
        }
      }
    }
  }
  if ( HalpAcpiGetCachedTable(1413763922, 0LL, 0LL) || (v10 = 0, HalpAcpiGetCachedTable(1413763928, 0LL, 0LL)) )
  {
    v10 = 1;
  }
  v11 = *v21;
  if ( *v21 == -1
    || (v12 = (int *)HalpMap(*v21, ((*v21 & 0xFFFuLL) + 4131) >> 12, 1u, 0, 4u, 0LL), (v13 = (unsigned __int64)v12) == 0) )
  {
    if ( v10 )
    {
      return Rsdp;
    }
    DbgPrint("**** HalpAcpiTableCacheInit: Unable to map RSDT\n");
    return (unsigned int)-1073741670;
  }
  v14 = *v12;
  if ( v14 != 1413763922 && v14 != 1413763928 )
  {
    if ( !v10 )
    {
      DbgPrint("**** HalpAcpiTableCacheInit: The RSDT pointer is invalid.\n");
      KeBugCheckEx(0xA5u, 0x1000AuLL, 0LL, 0LL, 0LL);
    }
    return Rsdp;
  }
  v15 = *(unsigned int *)(v13 + 4);
  HalpUnmapVirtualAddress(v13, ((v13 & 0xFFF) + 4131) >> 12, 0);
  v16 = (unsigned int)v15;
  v17 = (unsigned int *)HalpMap(v11, (v15 + (unsigned __int64)(v11 & 0xFFF) + 4095) >> 12, 1u, 0, 4u, 0LL);
  v18 = (unsigned __int64)v17;
  if ( !v17 )
  {
    if ( v10 )
    {
      return Rsdp;
    }
    DbgPrint("**** HalpAcpiTableCacheInit: Unable to remap RSDT.\n");
    return (unsigned int)-1073741670;
  }
  v19 = HalpAcpiCopyBiosTable(a1, v17, v11);
  if ( v19 )
  {
    HalpUnmapVirtualAddress(v18, (v16 + (v18 & 0xFFF) + 4095) >> 12, 0);
    HalpAcpiCacheTable(a1, (__int64)v19);
  }
  else
  {
    if ( !v10 )
    {
      DbgPrint("**** HalpAcpiTableCacheInit: Unable to cache RSDT.\n");
      Rsdp = -1073741670;
    }
    HalpUnmapVirtualAddress(v18, (v16 + (v18 & 0xFFF) + 4095) >> 12, 0);
  }
  return Rsdp;
}
