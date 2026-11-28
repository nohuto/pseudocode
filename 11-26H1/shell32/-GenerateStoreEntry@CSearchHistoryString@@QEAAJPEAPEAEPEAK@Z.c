/*
 * XREFs of ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z @ 0x18052F254
 * Callers:
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x1805305F0 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CSearchHistoryString::GenerateStoreEntry(const void **this, unsigned __int8 **a2, unsigned int *a3)
{
  _WORD *v5; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  int v9; // ebx
  void *v10; // rcx
  char v11; // r10
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = *this;
  v7 = -1LL;
  do
    ++v7;
  while ( v5[v7] );
  v8 = (unsigned int)(2 * v7 + 2);
  *a3 = v8;
  if ( *(_WORD *)*this )
  {
    *a2 = 0LL;
    v13 = 0LL;
    v9 = ULongLongMult(v8, 1uLL, &v13);
    if ( v9 >= 0 )
      v9 = CTCoAllocPolicy::Alloc(v10, v11, v13, (void **)a2);
    if ( v9 >= 0 )
      memcpy_0(*a2, *this, *a3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
