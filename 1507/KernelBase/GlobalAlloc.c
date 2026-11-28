/*
 * XREFs of GlobalAlloc @ 0x180029AD0
 * Callers:
 *     CreateDBWinMutex @ 0x18002961C (CreateDBWinMutex.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall GlobalAlloc(UINT uFlags, SIZE_T dwBytes)
{
  __int16 v3; // di
  _RTL_HANDLE_TABLE_ENTRY *v4; // r12
  int v5; // r15d
  SIZE_T v6; // r8
  PVOID v7; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v9; // rsi
  int v10; // r15d
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v12; // rbx
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rax

  v3 = uFlags;
  v4 = 0LL;
  if ( (uFlags & 0xFFFF808D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    v5 = 0;
    if ( (uFlags & 0x40) != 0 )
      v5 = 8;
    if ( (uFlags & 2) != 0 )
    {
      v9 = 0LL;
      RtlLockHeap(BaseHeap);
      v10 = v5 | 0x301;
      Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
      v12 = Handle;
      if ( Handle )
      {
        v4 = Handle + 1;
        if ( dwBytes )
        {
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v10 | (KernelBaseGlobalData + 0x100000), dwBytes);
          v9 = Heap;
          if ( Heap )
          {
            RtlSetUserValueHeap(BaseHeap, 1u, Heap, v4);
          }
          else
          {
            LOWORD(v12->Flags) = 1;
            RtlFreeHandle(&BaseHeapHandleTable, v12);
            v12 = 0LL;
            RtlSetLastWin32Error(8u);
          }
        }
      }
      else
      {
        RtlSetLastWin32Error(8u);
      }
      RtlUnlockHeap(BaseHeap);
      if ( v12 )
      {
        v12[1].NextFree = v9;
        if ( v9 )
          LOWORD(v12->Flags) = 1;
        else
          LOWORD(v12->Flags) = 9;
        if ( (v3 & 0x100) != 0 )
          LOWORD(v12->Flags) |= 4u;
        if ( (v3 & 2) != 0 )
          LOWORD(v12->Flags) |= 2u;
        if ( (v3 & 0x2000) != 0 )
          LOWORD(v12->Flags) |= 0x8000u;
        return v4;
      }
      return v9;
    }
    else
    {
      if ( (uFlags & 0x2000) != 0 )
        v5 |= 0x400u;
      v6 = 1LL;
      if ( dwBytes )
        v6 = dwBytes;
      v7 = RtlAllocateHeap(BaseHeap, v5 | (KernelBaseGlobalData + 0x100000), v6);
      if ( !v7 )
        RtlSetLastWin32Error(8u);
      return v7;
    }
  }
}
