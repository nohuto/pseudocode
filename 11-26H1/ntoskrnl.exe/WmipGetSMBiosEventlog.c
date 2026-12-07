/*
 * XREFs of WmipGetSMBiosEventlog
 * Callers:
 *     WmipQueryWmiDataBlock
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     RtlCopyDeviceMemory
 *     WmipFindSMBiosStructure
 */

__int64 __fastcall WmipGetSMBiosEventlog(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // r9d
  int v7; // edi
  char v8; // cl
  __int128 *v9; // rdx
  size_t v10; // r12
  unsigned int v11; // r14d
  int v12; // esi
  unsigned int v13; // r13d
  __int128 v14; // xmm0
  volatile void *v15; // rsi
  PVOID v16; // rax
  void *v17; // rbx
  __int64 v18; // [rsp+20h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp+50h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+58h] BYREF

  BaseAddress = 0LL;
  v18 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  result = WmipFindSMBiosStructure(15, &v18, &BaseAddress, &NumberOfBytes);
  if ( (int)result < 0 )
  {
    return result;
  }
  v5 = v18;
  v6 = *(unsigned __int8 *)(v18 + 1);
  if ( (unsigned __int8)v6 < 0x17u )
  {
    LOWORD(v7) = 0;
    v8 = 0;
  }
  else
  {
    v7 = (unsigned __int16)(*(unsigned __int8 *)(v18 + 21) * *(unsigned __int8 *)(v18 + 22));
    if ( v6 != v7 + 23 )
    {
      if ( BaseAddress )
      {
        MmUnmapIoSpace(BaseAddress, (unsigned int)NumberOfBytes);
      }
      ExReleaseResourceLite(&WmipSMBiosLock);
      KeLeaveCriticalRegion();
      return 3221225473LL;
    }
    v8 = 1;
  }
  v9 = (__int128 *)(v18 + 4);
  v10 = *(unsigned __int16 *)(v18 + 4);
  v11 = (unsigned __int16)v7 + v10 + 23;
  if ( *a2 < v11 )
  {
    if ( BaseAddress )
    {
      MmUnmapIoSpace(BaseAddress, (unsigned int)NumberOfBytes);
    }
    ExReleaseResourceLite(&WmipSMBiosLock);
    KeLeaveCriticalRegion();
    result = 3221225507LL;
  }
  else
  {
    v12 = *(unsigned __int8 *)(v18 + 10);
    v13 = *(_DWORD *)(v18 + 16);
    *(_WORD *)a1 = v7;
    *(_BYTE *)(a1 + 2) = v8;
    *(_BYTE *)(a1 + 3) = 0;
    if ( v8 == 1 )
    {
      memmove((void *)(a1 + 4), v9, *(unsigned __int8 *)(v5 + 1) - 4LL);
    }
    else
    {
      v14 = *v9;
      *(_WORD *)(a1 + 20) = 0;
      *(_OWORD *)(a1 + 4) = v14;
      *(_BYTE *)(a1 + 22) = 0;
    }
    if ( BaseAddress )
    {
      MmUnmapIoSpace(BaseAddress, (unsigned int)NumberOfBytes);
    }
    ExReleaseResourceLite(&WmipSMBiosLock);
    KeLeaveCriticalRegion();
    if ( (_BYTE)v12
      && v12 == 3
      && (NumberOfBytes = v13,
          v15 = (volatile void *)(a1 + 23 + (unsigned __int16)v7),
          v16 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)v13, v10, 4u),
          v17 = v16,
          v15)
      && v16 )
    {
      RtlCopyDeviceMemory(v15, v16, v10);
      MmUnmapIoSpace(v17, v10);
      result = 0LL;
    }
    else
    {
      result = 3221225473LL;
    }
  }
  *a2 = v11;
  return result;
}
