/*
 * XREFs of WbMakeUserDataPagesKernelWritable
 * Callers:
 *     sub_140A220D0
 *     sub_140A22400
 *     sub_140A226CC
 * Callees:
 *     IoAllocateMdl
 *     IoFreeMdl
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmUnlockPages
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall WbMakeUserDataPagesKernelWritable(PVOID VirtualAddress, ULONG Length, struct _MDL **a3, _QWORD *a4)
{
  struct _MDL *v8; // rbx
  int v9; // esi
  NTSTATUS v10; // edi
  struct _MDL *Mdl; // rax
  PVOID MappedSystemVa; // rax
  PVOID v14[3]; // [rsp+48h] [rbp-40h] BYREF
  ULONG_PTR v15; // [rsp+90h] [rbp+8h] BYREF
  ULONG v16; // [rsp+98h] [rbp+10h] BYREF

  v8 = 0LL;
  v9 = 0;
  v16 = 0;
  v14[0] = VirtualAddress;
  v15 = Length;
  v10 = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v14, &v15, 4u, &v16);
  if ( v10 >= 0 )
  {
    Mdl = IoAllocateMdl(VirtualAddress, Length, 0, 0, 0LL);
    v8 = Mdl;
    if ( Mdl )
    {
      v9 = 1;
      MmProbeAndLockPages(Mdl, 1, IoModifyAccess);
      if ( (v8->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = v8->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000020u);
      }
      v14[2] = MappedSystemVa;
      if ( MappedSystemVa )
      {
        if ( a4 )
        {
          *a4 = MappedSystemVa;
        }
        if ( a3 )
        {
          *a3 = v8;
          v8 = 0LL;
        }
      }
      else
      {
        v10 = STATUS_NO_MEMORY;
      }
    }
    else
    {
      v10 = STATUS_NO_MEMORY;
    }
  }
  if ( v8 )
  {
    if ( v9 )
    {
      MmUnlockPages(v8);
    }
    IoFreeMdl(v8);
  }
  return (unsigned int)v10;
}
