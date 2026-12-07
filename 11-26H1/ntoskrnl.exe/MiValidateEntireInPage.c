/*
 * XREFs of MiValidateEntireInPage
 * Callers:
 *     MiValidateInPage
 * Callees:
 *     MiGetSectionStrongImageReference
 *     MmMapLockedPagesSpecifyCache
 *     SeValidateImageData
 */

__int64 __fastcall MiValidateEntireInPage(__int64 a1)
{
  __int64 v2; // rcx
  PVOID v3; // rdi
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
  {
    v3 = *(PVOID *)(v2 + 24);
  }
  else
  {
    v3 = MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0xC0000010);
  }
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( (*(_DWORD *)(a1 + 64) & 1) == 0
    || (v6 = *(_QWORD *)(a1 + 40), *(_QWORD *)(v6 + 64))
    || (result = MiGetSectionStrongImageReference(v6), (int)result >= 0) )
  {
    LODWORD(BugCheckOnFailure) = (*(_DWORD *)(a1 + 48) & 2) != 0 ? 2 : 0;
    if ( (int)SeValidateImageData(
                v4 & 0xFFFFFFFFFFFFFFF8uLL,
                (__int64)v3,
                (unsigned int)(*(_DWORD *)(a1 + 20) << 12),
                *(_QWORD *)(*(_QWORD *)a1 + 96LL),
                BugCheckOnFailure,
                (__int64)KeGetCurrentThread()->ApcState.Process) >= 0 )
    {
      *(_DWORD *)(a1 + 64) |= 0x80u;
    }
    return 0LL;
  }
  return result;
}
