/*
 * XREFs of MiInitializeImageSectionLocks
 * Callers:
 *     MiConstructLoaderEntry
 * Callees:
 *     MiGetBaseLoaderPortion
 *     MiGetPteAddress
 *     RtlImageNtHeader
 */

__int64 __fastcall MiInitializeImageSectionLocks(__int64 a1)
{
  __int64 BaseLoaderPortion; // rax
  __int64 v2; // rcx
  void *v3; // rsi
  __int64 v4; // rbx
  PIMAGE_NT_HEADERS v5; // rax
  unsigned int NumberOfSections; // ebp
  _DWORD *v7; // rdi
  _DWORD *v8; // r14
  unsigned int v9; // r15d
  __int64 result; // rax
  __int64 PteAddress; // rbx
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // r11

  BaseLoaderPortion = MiGetBaseLoaderPortion(a1);
  v3 = *(void **)(v2 + 48);
  v4 = BaseLoaderPortion;
  v5 = RtlImageNtHeader(v3);
  NumberOfSections = v5->FileHeader.NumberOfSections;
  v7 = (_DWORD *)((char *)&v5->OptionalHeader.Magic + v5->FileHeader.SizeOfOptionalHeader);
  *(_QWORD *)(v4 + 288) = v7;
  v8 = *(_DWORD **)(v4 + 200);
  v9 = 0;
  result = 0LL;
  if ( (_WORD)NumberOfSections )
  {
    PteAddress = MiGetPteAddress((unsigned __int64)v3);
    do
    {
      *v8 = (MiGetPteAddress(
               (unsigned __int64)v3 + (unsigned int)v7[3],
               *(unsigned int *)((char *)v7 + (-(__int64)(v7[4] < v7[2]) & 0xFFFFFFFFFFFFFFF8uLL) + 16))
           - PteAddress) >> 3;
      v16 = MiGetPteAddress(((v15 & (v14 + v13 + v12 - 1)) + 4095) & 0xFFFFFFFFFFFFF000uLL);
      v8 += 3;
      result = (v17 + v16) >> 3;
      v7 += 10;
      ++v9;
      *(v8 - 2) = result;
    }
    while ( v9 < NumberOfSections );
  }
  return result;
}
