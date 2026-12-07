/*
 * XREFs of MiMarkKernelImageCfgBits
 * Callers:
 *     MiInitializeKernelCfgImages
 *     MiProcessKernelCfgImage
 *     MiUnloadSystemImage
 * Callees:
 *     MiAcquireKernelCfgLock
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiCompleteSecureDriverLoad
 *     MiReleaseKernelCfgLock
 *     MiSnapDriverRange
 *     MmGetLoadedModuleDriverProxyEndpointTableAddress
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlLookupImageSectionByName
 *     VslUnloadSecureDriver
 */

__int64 __fastcall MiMarkKernelImageCfgBits(unsigned __int64 a1, int a2)
{
  bool v3; // bp
  PIMAGE_NT_HEADERS v4; // rax
  int KernelCfgBitmapPageTables; // ebx
  int v6; // ebx
  unsigned __int64 LoadedModuleDriverProxyEndpointTableAddress; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rbp
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  ULONG Size; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  Size = 0;
  if ( !a2 )
  {
    if ( (MiFlags & 0x10000) != 0 )
    {
      return (unsigned int)VslUnloadSecureDriver(*(_QWORD *)(a1 + 48));
    }
    else
    {
      return 0;
    }
  }
  v3 = 0;
  v4 = RtlImageNtHeader(*(PVOID *)(a1 + 48));
  if ( v4 )
  {
    v3 = RtlLookupImageSectionByName((__int64)v4, ".shsept") != 0LL;
  }
  MiAcquireKernelCfgLock();
  KernelCfgBitmapPageTables = MiAllocateKernelCfgBitmapPageTables(*(_QWORD *)(a1 + 48), *(_DWORD *)(a1 + 64), 1);
  if ( KernelCfgBitmapPageTables < 0 || !v3 )
  {
    goto LABEL_8;
  }
  if ( (dword_140E3693C & 2) != 0 )
  {
    v6 = dword_140E36938;
    LoadedModuleDriverProxyEndpointTableAddress = MmGetLoadedModuleDriverProxyEndpointTableAddress(a1);
    KernelCfgBitmapPageTables = MiAllocateKernelCfgBitmapPageTables(LoadedModuleDriverProxyEndpointTableAddress, v6, 1);
LABEL_8:
    MiReleaseKernelCfgLock();
    if ( KernelCfgBitmapPageTables < 0 )
    {
      return (unsigned int)KernelCfgBitmapPageTables;
    }
    goto LABEL_9;
  }
  MiReleaseKernelCfgLock();
LABEL_9:
  KernelCfgBitmapPageTables = MiCompleteSecureDriverLoad(a1);
  if ( KernelCfgBitmapPageTables >= 0 )
  {
    v8 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xAu, &Size);
    v9 = v8;
    if ( v8 && Size >= 0xB0 && v8[21] )
    {
      v10 = 0;
      while ( 1 )
      {
        v10 = MiSnapDriverRange(a1, v10, 2, 0LL, &v14, &v15);
        if ( v14 )
        {
          v11 = v9[20];
          if ( v11 >= (__int64)(v14 << 25) >> 16 && v11 <= (__int64)((v15 << 25) | 0xFFF0000) >> 16 )
          {
            break;
          }
        }
        if ( !v10 )
        {
          return (unsigned int)KernelCfgBitmapPageTables;
        }
      }
      *(_DWORD *)(a1 + 104) |= 0x800u;
    }
    else
    {
      *(_DWORD *)(a1 + 104) |= 0x100u;
    }
  }
  return (unsigned int)KernelCfgBitmapPageTables;
}
