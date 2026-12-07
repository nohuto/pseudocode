/*
 * XREFs of MiUnlockDriverPages
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiCompleteSecureDriverLoad
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockEntireDriver
 *     MmReapplyBootPatchImports
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     ExFreePoolWithTag
 *     KeReservePrivilegedPages
 *     MiGetPteAddress
 *     MiUnlockCodePage
 *     RtlFindSetBitsEx
 */

void __fastcall MiUnlockDriverPages(_RTL_BITMAP_EX *a1)
{
  unsigned __int64 *Buffer; // rcx
  unsigned __int64 *v3; // rcx
  unsigned __int64 *v4; // rcx
  unsigned __int64 SizeOfBitMap; // rdi
  __int64 PteAddress; // r14
  ULONG64 i; // r8
  ULONG64 SetBits; // rax
  ULONG64 v9; // rdi

  Buffer = a1[3].Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    a1[3].Buffer = 0LL;
  }
  v3 = a1[4].Buffer;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[4].Buffer = 0LL;
  }
  v4 = a1[5].Buffer;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    a1[5].Buffer = 0LL;
  }
  if ( a1[2].Buffer )
  {
    SizeOfBitMap = a1->SizeOfBitMap;
    if ( (a1[6].SizeOfBitMap & 1) != 0 )
    {
      KeReservePrivilegedPages(0LL, *(_QWORD *)(SizeOfBitMap + 48), 0, 2u);
    }
    PteAddress = MiGetPteAddress(*(_QWORD *)(SizeOfBitMap + 48));
    for ( i = 0LL; ; i = v9 )
    {
      SetBits = RtlFindSetBitsEx(a1 + 2, 1uLL, i);
      v9 = SetBits;
      if ( SetBits == -1LL )
      {
        break;
      }
      MiUnlockCodePage(PteAddress + 8 * SetBits, PteAddress + 8 * SetBits, (LODWORD(a1[6].SizeOfBitMap) >> 1) & 1);
      *((_BYTE *)a1[2].Buffer + (v9 >> 3)) &= ~(1 << (v9 & 7));
    }
    ExFreePoolWithTag(a1[2].Buffer, 0);
    a1[2].Buffer = 0LL;
  }
}
