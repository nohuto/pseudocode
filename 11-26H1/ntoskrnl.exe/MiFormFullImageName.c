/*
 * XREFs of MiFormFullImageName
 * Callers:
 *     MiResolveImageReferences
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MmGetCurrentProcessorColor
 *     RtlAppendStringToString
 */

__int64 __fastcall MiFormFullImageName(unsigned __int16 *a1, const STRING *a2, STRING *a3)
{
  unsigned __int16 v4; // r9
  unsigned int v6; // ebx
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax

  v4 = a2->Length + 2 + *a1;
  v6 = v4;
  a3->MaximumLength = v4;
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = (char *)ExAllocatePoolMm(256LL, v6, 1413770573LL, CurrentProcessorColor | 0x80000000);
  a3->Buffer = PoolMm;
  if ( !PoolMm )
  {
    return 0LL;
  }
  a3->Length = *a1;
  memmove(PoolMm, *((const void **)a1 + 1), *a1);
  if ( RtlAppendStringToString(a3, a2) < 0 )
  {
    ExFreePoolWithTag(a3->Buffer, 0);
    return 0LL;
  }
  *(_WORD *)&a3->Buffer[2 * ((unsigned __int64)a3->Length >> 1)] = 0;
  return 1LL;
}
