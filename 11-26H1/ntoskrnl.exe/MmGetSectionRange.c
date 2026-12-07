/*
 * XREFs of MmGetSectionRange
 * Callers:
 *     PoSetHiberRange
 * Callees:
 *     MmLockLoadedDataTableEntry
 *     MmUnlockLoadedDataTableEntry
 *     RtlImageNtHeader
 */

__int64 __fastcall MmGetSectionRange(unsigned __int64 a1, unsigned __int64 *a2, _DWORD *a3)
{
  unsigned int v6; // esi
  __int64 *v7; // rax
  __int64 v8; // rbx
  void *v9; // rcx
  unsigned __int64 v10; // rdi
  PIMAGE_NT_HEADERS v11; // rax
  _DWORD *v12; // rdx
  unsigned int i; // r8d
  unsigned __int64 v14; // r9
  int v15; // r10d
  unsigned __int64 v16; // rcx

  v6 = -1073741275;
  v7 = MmLockLoadedDataTableEntry(a1);
  v8 = (__int64)v7;
  if ( v7 )
  {
    v9 = (void *)v7[6];
    v10 = a1 - (_QWORD)v9;
    v11 = RtlImageNtHeader(v9);
    v12 = (_DWORD *)((char *)&v11->OptionalHeader.Magic + v11->FileHeader.SizeOfOptionalHeader);
    for ( i = 0; i < v11->FileHeader.NumberOfSections; ++i )
    {
      v14 = (unsigned int)v12[3];
      if ( v10 >= v14 )
      {
        v15 = *(_DWORD *)((char *)v12 + (-(__int64)(v12[4] < v12[2]) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
        if ( v10 < (unsigned int)(v15 + v14) )
        {
          v16 = v14 + *(_QWORD *)(v8 + 48);
          *a3 = v15;
          *a2 = v16;
          v6 = 0;
          break;
        }
      }
      v12 += 10;
    }
    MmUnlockLoadedDataTableEntry(v8);
  }
  return v6;
}
