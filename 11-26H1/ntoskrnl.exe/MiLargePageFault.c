/*
 * XREFs of MiLargePageFault
 * Callers:
 *     MiInPagePageTable
 *     MiResolvePageTablePage
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCanGrantExecute
 *     MiCheckSystemNxFault
 *     MiFlushSingleTbEntry
 *     MiFlushTbList
 *     MiGetVirtualFaultPageInfo
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiNoFaultFound
 *     MiReadPteShadow
 *     MiValidVirtualizationFault
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiLargePageFault(__int64 a1, unsigned __int64 a2)
{
  int v4; // ebp
  unsigned __int64 v5; // rcx
  __int64 PteShadow; // rbx
  __int64 v7; // r9
  __int64 v8; // rsi
  _BYTE *v9; // rsi
  unsigned __int64 v10; // rdi
  _QWORD *VirtualFaultPageInfo; // rdx
  __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  __int64 i; // rcx
  __int16 v16; // ax
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  _BYTE v19[208]; // [rsp+30h] [rbp-108h] BYREF

  memset_0(v19, 0, 0xC8uLL);
  v4 = 1;
  v5 = (__int64)(a2 << 25) >> 16 << 25 >> 16;
  while ( v5 >= 0xFFFFF68000000000uLL && v5 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v5 = (__int64)(v5 << 25) >> 16;
    ++v4;
  }
  PteShadow = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow(a2, *(_QWORD *)a2);
  }
  v7 = *(_QWORD *)(a1 + 16);
  if ( (v7 & 1) != 0 && *(_BYTE *)(v7 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
    {
      if ( (PteShadow & 0x800) == 0 )
      {
        return 3221225477LL;
      }
      if ( MiNoFaultFound(a1, (volatile signed __int64 *)a2, *(_QWORD *)a1, v7, 0, PteShadow) )
      {
        MiInitializeTbFlushList(
          (__int64)v19,
          (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
          20,
          0,
          128);
        MiInsertLargeTbFlushEntry((__int64)v19, v4, a2);
        MiFlushTbList((__int64)v19);
      }
    }
    if ( (*(_BYTE *)(a1 + 8) & 0x10) == 0 )
    {
LABEL_12:
      v8 = *(_QWORD *)(a1 + 16);
      if ( (v8 & 1) != 0 )
      {
        v9 = (_BYTE *)(v8 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( *v9 == 5 && (int)MiValidVirtualizationFault(a1, (__int64)v9, a2) >= 0 )
        {
          v10 = *(_QWORD *)a1;
          VirtualFaultPageInfo = (_QWORD *)MiGetVirtualFaultPageInfo((__int64)v9, v10, 0);
          v12 = ((unsigned __int64)PteShadow >> 12) & 0xFFFFFFFFFFLL;
          v13 = v10 >> 12;
          for ( i = 1LL; v4; --v4 )
          {
            v16 = v13;
            v13 >>= 9;
            v17 = i * (v16 & 0x1FF);
            i <<= 9;
            v12 += v17;
          }
          *VirtualFaultPageInfo = v12 ^ (*VirtualFaultPageInfo ^ v12) & 0xFFF0000000000000uLL;
        }
      }
      return 0LL;
    }
    if ( PteShadow >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 80) & 0x100) == 0 )
      {
        MiCheckSystemNxFault(a1, PteShadow, 7u);
      }
      goto LABEL_12;
    }
    if ( MiCanGrantExecute((__int64)KeGetCurrentThread()->ApcState.Process, *(_QWORD *)a1) )
    {
      v18 = ((unsigned __int64)PteShadow >> 12) & 0xFFFFFFFFFFLL;
      if ( v18 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v18 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        PteShadow &= ~0x8000000000000000uLL;
        if ( (MiFlags & 0x400) != 0 || (MiFlags & 0x800) != 0 )
        {
          PteShadow |= 0x20uLL;
        }
        MiWriteValidPteNewProtection(a2, PteShadow);
        if ( (MiFlags & 0x400) == 0 && (MiFlags & 0x800) == 0 )
        {
          MiFlushSingleTbEntry(*(_QWORD *)a1, 0, 32);
        }
        goto LABEL_12;
      }
    }
  }
  return 3221225477LL;
}
