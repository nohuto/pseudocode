/*
 * XREFs of MiDbgCopyMemoryInternal
 * Callers:
 *     MiDbgCopyMemory
 *     MiDbgCopyMemoryTarget
 * Callees:
 *     MiDbgAllocatePatches
 *     MiDbgCopyFromMemory
 *     MiDbgCopyToMemory
 *     MiDbgFillPatches
 *     MiDbgMapPhysicalAddress
 *     MiDbgPteWriteInProgress
 *     MiDbgUnmapPhysicalAddress
 *     MiDbgWriteCheck
 *     MiGetVirtualAddressState
 *     MmIsAddressValidEx
 */

__int64 __fastcall MiDbgCopyMemoryInternal(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // r15d
  unsigned __int64 v4; // rsi
  int Patches; // ebx
  int VirtualAddressState; // eax
  _BYTE *v7; // rbp
  _QWORD *v8; // rsi
  int v9; // r14d
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-48h]

  v1 = *(_DWORD *)a1;
  v2 = *(_DWORD *)(a1 + 16);
  v12 = 0LL;
  v11 = 0LL;
  if ( (v1 & 2) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( MmIsAddressValidEx(v4) )
    {
      VirtualAddressState = MiGetVirtualAddressState(a1 + 40, v4, 1);
    }
    else
    {
      if ( (v1 & 0x80u) == 0 )
      {
LABEL_4:
        Patches = -1073741823;
        goto LABEL_23;
      }
      VirtualAddressState = MiDbgPteWriteInProgress(a1);
    }
    Patches = VirtualAddressState;
    if ( VirtualAddressState < 0 )
    {
      dword_140E2F22C |= 1u;
      goto LABEL_23;
    }
  }
  v7 = (_BYTE *)MiDbgMapPhysicalAddress(a1);
  if ( !v7 )
  {
    goto LABEL_4;
  }
  if ( (*(_DWORD *)a1 & 1) != 0 )
  {
    v8 = (_QWORD *)(a1 + 136);
    if ( (*(_DWORD *)a1 & 4) == 0 && *v8 )
    {
      dword_140E2F22C |= 0x80u;
      goto LABEL_4;
    }
    v9 = MiDbgWriteCheck(a1);
    if ( !v9 )
    {
      Patches = -1073741585;
      goto LABEL_23;
    }
    if ( *v8 )
    {
      Patches = MiDbgAllocatePatches((__int16)v7, v2, a1, (__int64)&v11);
      if ( Patches < 0 )
      {
        dword_140E2F22C |= 0x8000u;
        goto LABEL_23;
      }
      MiDbgFillPatches((__int64)v7, v2, (__int64)&v11, 1);
    }
    Patches = MiDbgCopyToMemory(a1, v7, v9);
    if ( *v8 )
    {
      MiDbgFillPatches((__int64)v7, v2, (__int64)&v11, 0);
      _InterlockedCompareExchange(&ExpDebuggerWork, 1, 0);
    }
  }
  else
  {
    Patches = MiDbgCopyFromMemory(a1, v7);
  }
LABEL_23:
  if ( *(_QWORD *)(a1 + 96) )
  {
    MiDbgUnmapPhysicalAddress((int *)a1);
  }
  return (unsigned int)Patches;
}
