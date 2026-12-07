/*
 * XREFs of RtlpHpRemoteStackSerializeWriter
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     NtUnmapViewOfSection
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall RtlpHpRemoteStackSerializeWriter(char *Src, size_t Size, __int64 a3)
{
  size_t v4; // rdi
  LARGE_INTEGER *SectionOffset; // r15
  ULONG_PTR *ViewSize; // r14
  PVOID *v8; // r12
  __int64 v9; // rdx
  char *v10; // rcx
  size_t v11; // rsi
  __int64 v12; // rcx
  void *v13; // rcx
  NTSTATUS result; // eax
  SIZE_T CommitSize; // [rsp+20h] [rbp-68h]

  *(_QWORD *)(a3 + 32) += Size;
  v4 = Size;
  if ( *(_DWORD *)(a3 + 28) != -1073741789 && Size )
  {
    SectionOffset = (LARGE_INTEGER *)(a3 + 64);
    ViewSize = (ULONG_PTR *)(a3 + 56);
    v8 = (PVOID *)(a3 + 48);
    while ( 1 )
    {
      v9 = *(_QWORD *)(a3 + 72);
      v10 = (char *)*v8 + v9;
      if ( v9 + v4 <= *ViewSize )
      {
        break;
      }
      v11 = *ViewSize - v9;
      memmove(v10, Src, v11);
      SectionOffset->QuadPart += *ViewSize;
      if ( SectionOffset->QuadPart >= *(_QWORD *)(a3 + 8) )
      {
        *(_DWORD *)(a3 + 28) = -1073741789;
        return 0;
      }
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *v8);
      v12 = *ViewSize;
      if ( *ViewSize >= *(_QWORD *)(a3 + 8) - SectionOffset->QuadPart )
      {
        v12 = *(_QWORD *)(a3 + 8) - SectionOffset->QuadPart;
      }
      *ViewSize = v12;
      CommitSize = v12;
      v13 = *(void **)a3;
      *v8 = 0LL;
      result = ZwMapViewOfSection(
                 v13,
                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 v8,
                 0LL,
                 CommitSize,
                 SectionOffset,
                 ViewSize,
                 ViewUnmap,
                 0,
                 4u);
      if ( result < 0 )
      {
        return result;
      }
      v4 -= v11;
      *(_QWORD *)(a3 + 72) = 0LL;
      Src += v11;
    }
    memmove(v10, Src, v4);
    *(_QWORD *)(a3 + 72) += v4;
  }
  return 0;
}
