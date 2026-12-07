/*
 * XREFs of MiComputeIdealFirstSubsection
 * Callers:
 *     MiCreateDataFileMap
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     FsRtlGetFileExtents
 *     MmGetCurrentProcessorColor
 */

_DWORD *__fastcall MiComputeIdealFirstSubsection(struct _FILE_OBJECT *a1)
{
  int CurrentProcessorColor; // eax
  _DWORD *result; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdx

  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = ExAllocatePoolMm(64LL, 40LL, 843475277LL, CurrentProcessorColor | 0x80000000);
  v4 = result;
  if ( result )
  {
    v5 = 0LL;
    *(_QWORD *)result = 2LL;
    if ( (int)FsRtlGetFileExtents(a1, 2u, 0LL, 0x40000000LL, result) >= 0 )
    {
      v6 = v4[1];
      if ( v6 == 1 )
      {
        if ( (v4[2] & 0x3FFFF) == 0 && *((_QWORD *)v4 + 2) == 0x40000LL )
        {
          v5 = 0x40000LL;
        }
      }
      else if ( v6 == 2 )
      {
        v7 = *((_QWORD *)v4 + 2);
        if ( v7 + *((_QWORD *)v4 + 4) == 0x40000 && (v7 & 0xF) == 0 )
        {
          v5 = *((_QWORD *)v4 + 2);
        }
      }
    }
    ExFreePoolWithTag(v4, 0);
    return (_DWORD *)v5;
  }
  return result;
}
