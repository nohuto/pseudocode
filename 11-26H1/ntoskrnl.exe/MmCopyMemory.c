/*
 * XREFs of MmCopyMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCheckPhysicalAddressRange
 *     MiCopySinglePage
 *     MiGetEffectivePagePriorityThread
 *     MiPrefetchVirtualMemory
 *     MiTranslatePageForCopy
 *     MiUnlockProtoPoolPage
 *     MiUnlockSystemVa
 *     ZwReadVirtualMemoryEx
 */

NTSTATUS MmCopyMemory(
        PVOID TargetAddress,
        MM_COPY_ADDRESS SourceAddress,
        SIZE_T NumberOfBytes,
        ULONG Flags,
        PSIZE_T NumberOfBytesTransferred)
{
  ULONG v9; // r8d
  __int16 VirtualAddress; // cx
  NTSTATUS i; // edi
  __int64 v13; // r12
  size_t v14; // r14
  unsigned __int64 v15; // rax
  char *v16; // rax
  __int64 v17; // r15
  int v18; // eax
  size_t v19; // rcx
  char v20; // al
  __int64 v21; // r8
  ULONG_PTR v22; // r12
  char EffectivePagePriorityThread; // al
  SIZE_T v24; // rcx
  char *v25; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int128 v29; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v30; // [rsp+68h] [rbp-98h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-90h]
  PSIZE_T v32; // [rsp+78h] [rbp-88h]
  char v33[24]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h]

  v25 = (char *)TargetAddress;
  v32 = NumberOfBytesTransferred;
  memset_0(v33, 0, 0x80uLL);
  *NumberOfBytesTransferred = 0LL;
  if ( !Flags || (Flags & 0xFFFFFFFC) != 0 || ((Flags - 1) & Flags) != 0 || KeGetCurrentIrql() > 1u )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  v9 = Flags & 1;
  if ( (Flags & 1) != 0 )
  {
    if ( !MiCheckPhysicalAddressRange((unsigned __int64)SourceAddress.VirtualAddress, NumberOfBytes) )
    {
      return STATUS_CONFLICTING_ADDRESSES;
    }
    v9 = Flags & 1;
  }
  else
  {
    if ( (char *)SourceAddress.VirtualAddress + NumberOfBytes <= SourceAddress.VirtualAddress )
    {
      return STATUS_CONFLICTING_ADDRESSES;
    }
    if ( (unsigned __int64)SourceAddress.VirtualAddress < 0x7FFFFFFF0000LL )
    {
      if ( (char *)SourceAddress.VirtualAddress + NumberOfBytes >= (PVOID)0x7FFFFFFF0000LL )
      {
        return STATUS_CONFLICTING_ADDRESSES;
      }
      return ZwReadVirtualMemoryEx(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               SourceAddress.VirtualAddress,
               TargetAddress,
               NumberOfBytes,
               NumberOfBytesTransferred,
               1u);
    }
    if ( (unsigned __int64)SourceAddress.VirtualAddress < 0xFFFF800000000000uLL )
    {
      return STATUS_CONFLICTING_ADDRESSES;
    }
    VirtualAddress = (__int16)SourceAddress.VirtualAddress;
  }
  if ( (NumberOfBytes + (VirtualAddress & 0xFFF) + 4095LL) >> 12 < 0x100000000LL )
  {
    CurrentThread = KeGetCurrentThread();
    i = 0;
    v28 = 0LL;
    v13 = (__int64)SourceAddress.VirtualAddress & 0xFFF;
    v14 = 4096 - v13;
    if ( 4096 - v13 > NumberOfBytes )
    {
      v14 = NumberOfBytes;
    }
    if ( v9 )
    {
      v15 = (unsigned __int64)SourceAddress.VirtualAddress >> 12;
    }
    else
    {
      v15 = -1LL;
    }
    v27 = v15;
    v30 = SourceAddress.VirtualAddress;
LABEL_18:
    v16 = v25;
    while ( 1 )
    {
      if ( !NumberOfBytes )
      {
LABEL_36:
        *v32 += v28;
        return i;
      }
      v17 = 0LL;
      *(_QWORD *)&v29 = 0LL;
      v26 = 0LL;
      if ( v9 )
      {
        v26 = 0LL;
      }
      else
      {
        v18 = MiTranslatePageForCopy(
                (unsigned __int64)SourceAddress.VirtualAddress,
                v33,
                &v27,
                (__int64 *)&v29,
                (unsigned __int64 *)&v26);
        i = v18;
        if ( v18 < 0 )
        {
          if ( v18 != -1073741608 )
          {
            goto LABEL_36;
          }
          v29 = 0LL;
          EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
          *(_QWORD *)&v29 = __PAIR64__(HIDWORD(v30), SourceAddress.PhysicalAddress.LowPart);
          v24 = NumberOfBytes;
          if ( NumberOfBytes > 0x200000 - (unsigned __int64)(SourceAddress.PhysicalAddress.LowPart & 0x1FFFFF) )
          {
            v24 = 0x200000LL - (SourceAddress.PhysicalAddress.LowPart & 0x1FFFFF);
          }
          *((_QWORD *)&v29 + 1) = v24;
          if ( (unsigned __int64)SourceAddress.VirtualAddress <= qword_140E2E210
            && (unsigned __int64)SourceAddress.VirtualAddress >= qword_140E2E200 )
          {
            i = STATUS_INVALID_PARAMETER_1;
            goto LABEL_36;
          }
          i = MiPrefetchVirtualMemory(1uLL, (__int64)&v29, (_DWORD *)1, EffectivePagePriorityThread & 7 | 0x80B8u);
          if ( i < 0 )
          {
            goto LABEL_36;
          }
          v9 = Flags & 1;
          goto LABEL_18;
        }
        if ( v18 == 273 )
        {
          MiUnlockSystemVa((__int64)v33);
          v19 = 0LL;
          for ( i = 0; v19 < v14; ++v19 )
          {
            v20 = v13++;
            v25[v19] = *((_BYTE *)&v26 + (v20 & 7));
          }
          goto LABEL_32;
        }
        v17 = v29;
        v26 = v34;
        v16 = v25;
      }
      v21 = v13;
      v22 = v27;
      i = MiCopySinglePage(v16, v27, v21, v14, Flags);
      if ( v26 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(48 * v22 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v17 )
        {
          MiUnlockProtoPoolPage(v17, 0x11u);
        }
        MiUnlockSystemVa((__int64)v33);
      }
      if ( i < 0 )
      {
        goto LABEL_36;
      }
LABEL_32:
      v28 += v14;
      SourceAddress.VirtualAddress = (char *)SourceAddress.VirtualAddress + v14;
      NumberOfBytes -= v14;
      ++v27;
      v16 = &v25[v14];
      v9 = Flags & 1;
      v25 += v14;
      v14 = NumberOfBytes;
      v30 = SourceAddress.VirtualAddress;
      if ( NumberOfBytes > 0x1000 )
      {
        v14 = 4096LL;
      }
      v13 = 0LL;
    }
  }
  return STATUS_INVALID_PARAMETER_3;
}
