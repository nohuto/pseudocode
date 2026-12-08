/*
 * XREFs of MmGetFileNameForSection
 * Callers:
 *     DbgkpSectionToFileHandle
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiDereferenceControlAreaFile
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     MmGetCurrentProcessorColor
 *     ObQueryNameStringMode
 */

__int64 __fastcall MmGetFileNameForSection(__int64 a1, __int64 *a2)
{
  int v2; // eax
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  unsigned __int64 v7; // rbp
  volatile signed __int64 *v8; // rdi
  int v9; // eax
  int v10; // esi
  unsigned int v11; // esi
  int v12; // eax
  PVOID v13; // rax
  unsigned int v14; // ebx
  __int64 result; // rax
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 56);
  v16 = 0;
  *a2 = 0LL;
  if ( (v2 & 0x20) == 0 )
  {
    return 3221225545LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(256LL, 1024LL, 1850108237LL, CurrentProcessorColor | 0x80000000);
  *a2 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 3221225495LL;
  }
  v7 = MiSectionControlArea(a1);
  v8 = (volatile signed __int64 *)MiReferenceControlAreaFile(v7);
  v9 = ObQueryNameStringMode(v8, *a2, 0x400u, &v16, 0);
  v10 = v9;
  if ( v9 >= 0 )
  {
    goto LABEL_14;
  }
  if ( v9 == -1073741820 )
  {
    ExFreePoolWithTag((PVOID)*a2, 0);
    v11 = v16 + 1024;
    if ( v16 < 0xFFFFFC00 && v16 != 0 )
    {
      v12 = MmGetCurrentProcessorColor();
      v13 = ExAllocatePoolMm(256LL, v11, 1850108237LL, v12 | 0x80000000);
      *a2 = (__int64)v13;
      if ( !v13 )
      {
        v14 = -1073741801;
LABEL_8:
        MiDereferenceControlAreaFile(v7, (ULONG_PTR)v8);
        return v14;
      }
      v10 = ObQueryNameStringMode(v8, (__int64)v13, v11, &v16, 0);
      if ( v10 < 0 )
      {
        goto LABEL_13;
      }
LABEL_14:
      v14 = 0;
      goto LABEL_8;
    }
    *a2 = 0LL;
    MiDereferenceControlAreaFile(v7, (ULONG_PTR)v8);
    return 3221225495LL;
  }
LABEL_13:
  MiDereferenceControlAreaFile(v7, (ULONG_PTR)v8);
  ExFreePoolWithTag((PVOID)*a2, 0);
  result = (unsigned int)v10;
  *a2 = 0LL;
  return result;
}
