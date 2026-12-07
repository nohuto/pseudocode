/*
 * XREFs of MiSecureVad
 * Callers:
 *     MiHandleInsertedDataVad
 *     MiHandleInsertedImageVad
 *     MiReserveUserMemoryFinishVad
 *     MmSecureVirtualMemoryEx
 * Callees:
 *     MiAddSecureEntry
 *     MiComparePteProtections
 */

__int64 __fastcall MiSecureVad(ULONG_PTR a1, __int64 a2, __int64 a3, int a4, char a5, __int64 *a6)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  int v11; // r9d
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx

  if ( !a3 )
  {
    return 3221225485LL;
  }
  v9 = a2 & 0xFFFFFFFFFFFFF000uLL;
  v10 = (a2 + a3 - 1) | 0xFFF;
  v11 = 1;
  if ( (a4 & 1) != 0 )
  {
    goto LABEL_5;
  }
  v13 = (a2 + a3 - 1) | 0xFFF;
  v14 = a2 & 0xFFFFFFFFFFFFF000uLL;
  if ( a4 != 2 )
  {
    v11 = 4;
  }
  result = MiComparePteProtections(a1, v14, v13, v11, 0);
  if ( (int)result >= 0 )
  {
LABEL_5:
    v12 = MiAddSecureEntry(a1, v9, v10, a4, a5);
    *a6 = v12;
    return v12 == 0 ? 0xC000009A : 0;
  }
  return result;
}
