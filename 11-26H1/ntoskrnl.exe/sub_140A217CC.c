/*
 * XREFs of sub_140A217CC
 * Callers:
 *     sub_140A21A4C
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     MmAllocateVirtualMemory
 *     SddlpFree
 *     sub_140A21CB4
 *     WbMakeUserExecutablePagesKernelWritable
 */

__int64 __fastcall sub_140A217CC(__int64 a1, _QWORD *a2)
{
  char *Pool2; // rbx
  signed int VirtualMemory; // edi

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x440uLL, 'BRAW');
  VirtualMemory = Pool2 == 0LL ? 0xC0000017 : 0;
  SddlpFree(0LL);
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = 0LL;
    *((_QWORD *)Pool2 + 1) = 0x10000LL;
    *((_QWORD *)Pool2 + 3) = 0LL;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 135) = 0LL;
    *((_QWORD *)Pool2 + 2) = KeGetCurrentThread()->ApcState.Process;
    *((_QWORD *)Pool2 + 134) = 0LL;
    memset_0(Pool2 + 44, 0, 0x400uLL);
    VirtualMemory = MmAllocateVirtualMemory(
                      0xFFFFFFFFFFFFFFFFuLL,
                      (__int64 *)Pool2,
                      (__int64 *)Pool2 + 1,
                      4096,
                      32,
                      0LL,
                      0,
                      0,
                      0x20000000,
                      2,
                      (__int64)(Pool2 + 1080));
    if ( VirtualMemory >= 0 )
    {
      if ( *((_QWORD *)Pool2 + 135) )
      {
        VirtualMemory = WbMakeUserExecutablePagesKernelWritable(
                          *(void **)Pool2,
                          *((_DWORD *)Pool2 + 2),
                          (PMDL *)Pool2 + 3,
                          (_QWORD *)Pool2 + 4);
        if ( VirtualMemory >= 0 && a2 )
        {
          *a2 = Pool2;
          Pool2 = 0LL;
        }
      }
      else
      {
        VirtualMemory = -1073741595;
      }
    }
  }
  sub_140A21CB4((PVOID *)Pool2);
  return (unsigned int)VirtualMemory;
}
