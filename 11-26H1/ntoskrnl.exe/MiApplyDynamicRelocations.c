/*
 * XREFs of MiApplyDynamicRelocations
 * Callers:
 *     MiRebaseDynamicRelocationRegions
 * Callees:
 *     LdrApplyDynamicRelocations
 *     LdrCaptureDynamicRelocationTableHeader
 *     RtlImageDirectoryEntryToData
 *     VslApplyDynamicRelocations
 */

__int64 __fastcall MiApplyDynamicRelocations(char *BaseOfImage, ULONG64 Size, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebp
  __int64 result; // rax
  unsigned int *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+28h] [rbp-50h]
  ULONG Sizea; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15[6]; // [rsp+44h] [rbp-34h] BYREF

  v4 = Size;
  Sizea = 0;
  LODWORD(v15[0]) = 0;
  if ( (MiFlags & 0x10000) != 0 )
  {
    return VslApplyDynamicRelocations((__int64)BaseOfImage, a3, a4);
  }
  v9 = (unsigned int *)RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0xAu, &Sizea);
  if ( !v9 || Sizea != *v9 )
  {
    return 0LL;
  }
  result = LdrCaptureDynamicRelocationTableHeader(BaseOfImage, v4, (__int64)v9, *v9, 0LL, 523, v15, 0LL);
  if ( (int)result >= 0 )
  {
    return LdrApplyDynamicRelocations((__int64)BaseOfImage, &BaseOfImage[LODWORD(v15[0])], v10, v11, v12, v13, a3, a4);
  }
  if ( (_DWORD)result == -1073741637 )
  {
    return 0LL;
  }
  return result;
}
