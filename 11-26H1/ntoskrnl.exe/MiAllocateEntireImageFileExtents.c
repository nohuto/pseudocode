/*
 * XREFs of MiAllocateEntireImageFileExtents
 * Callers:
 *     MiCreateImageMapHeader
 *     MiCreateImageMapReadNtHeader
 *     MiCreateImageMapSectionHeaders
 *     MiEnableImageDirectMap
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     FsRtlGetFileExtents
 *     MiInsertCopyExtents
 *     MiNewPfnsSuitable
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiAllocateEntireImageFileExtents(
        struct _FILE_OBJECT *a1,
        unsigned __int64 a2,
        _DWORD *a3,
        unsigned int **a4)
{
  int v8; // ebx
  unsigned int v9; // esi
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v12; // rdi
  int FileExtents; // ebx
  unsigned int v14; // ebp
  unsigned int *inserted; // rax

  *a4 = 0LL;
  v8 = 1;
  v9 = (__rdtsc() >> 4) & 7 | 8;
  while ( v9 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
    PoolMm = ExAllocatePoolMm(64LL, 16LL * (v9 - 1) + 24, 893806925LL, CurrentProcessorColor | 0x80000000);
    v12 = PoolMm;
    if ( PoolMm )
    {
      *PoolMm = v9;
      PoolMm[1] = 0;
      a2 = (a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      FileExtents = FsRtlGetFileExtents(a1, 1u, 0LL, a2, PoolMm);
      if ( FileExtents < 0 )
      {
        goto LABEL_16;
      }
      v14 = v12[1];
      if ( v14 <= v9 )
      {
        if ( (unsigned int)MiNewPfnsSuitable((__int64)v12) )
        {
          if ( v14 )
          {
            inserted = MiInsertCopyExtents((__int64)v12, a3, 0);
            if ( inserted )
            {
              *a4 = inserted;
            }
            else
            {
              FileExtents = -1073741670;
            }
          }
          else
          {
            FileExtents = -1073741823;
          }
        }
        else
        {
          FileExtents = -1073740761;
        }
LABEL_16:
        ExFreePoolWithTag(v12, 0);
        return (unsigned int)FileExtents;
      }
      v8 = 0;
      v12[1] = v9;
      ExFreePoolWithTag(v12, 0);
      v9 = v14;
    }
    else
    {
      if ( !v8 )
      {
        return 3221225626LL;
      }
      v9 >>= 1;
    }
  }
  return 3221225626LL;
}
