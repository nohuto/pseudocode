/*
 * XREFs of MiTryLockProtoPoolPageAtDpc
 * Callers:
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyPage
 *     MiCopyHeaderIfResident
 *     MiGetPageProtection
 * Callees:
 *     MiAddLockedPageCharge
 *     MiGetContainingPageTable
 *     MiGetSystemRegionType
 *     MiTryLockLeafPage
 *     MiWriteValidPteVolatile
 */

__int64 __fastcall MiTryLockProtoPoolPageAtDpc(ULONG_PTR BugCheckParameter4, __int64 a2, _QWORD *a3, ULONG_PTR *a4)
{
  unsigned __int64 v7; // r9
  volatile signed __int64 *v8; // rsi
  volatile unsigned __int64 v9; // rcx
  unsigned __int64 ContainingPageTable; // r8
  __int64 v11; // rdi
  int v12; // ebx

  *a3 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType(BugCheckParameter4) == 4 )
  {
    v8 = 0LL;
    ContainingPageTable = MiGetContainingPageTable(BugCheckParameter4);
    LOBYTE(v9) = 0;
  }
  else
  {
    v8 = (volatile signed __int64 *)(((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v9 = *v8;
    if ( (*v8 & 1) == 0 )
    {
      return 3221435187LL;
    }
    ContainingPageTable = (v9 >> 12) & 0xFFFFFFFFFFLL;
    if ( ContainingPageTable > qword_140E2DB60
      || ((*(_QWORD *)(48 * ContainingPageTable - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      return 3221225557LL;
    }
  }
  v11 = 48 * ContainingPageTable;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(48 * ContainingPageTable - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
    return 3221225557LL;
  }
  if ( (*(_QWORD *)(v11 - 0x21FFFFFFFFE8LL) & 0x4000000000000000LL) != 0
    || v8 && ((v9 = *v8, (*v8 & 1) == 0) || (v9 & 0x200) != 0 || ContainingPageTable != ((v9 >> 12) & 0xFFFFFFFFFFLL))
    || (*(_BYTE *)(v11 - 0x21FFFFFFFFDELL) & 0x20) != 0 )
  {
    v12 = -1073741739;
  }
  else
  {
    v12 = 0;
    if ( v8 && (v9 & 0x20) == 0 )
    {
      MiWriteValidPteVolatile(v8, 1, 0);
    }
    if ( !a4 || (v12 = MiTryLockLeafPage((__int64 *)BugCheckParameter4, 1LL, a4), v12 >= 0) )
    {
      if ( v8 )
      {
        MiAddLockedPageCharge(v11 - 0x220000000000LL, 1, ContainingPageTable, v7);
      }
      *(_DWORD *)(v11 - 0x21FFFFFFFFE0LL) |= 0x200000u;
      *a3 = v11 - 0x220000000000LL;
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v11 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  return (unsigned int)v12;
}
