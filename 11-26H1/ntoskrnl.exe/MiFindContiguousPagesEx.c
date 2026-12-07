/*
 * XREFs of MiFindContiguousPagesEx
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiAllocateDriverPage
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiAllocateSkipPagesForMdl
 *     MiCreatePagefileMemoryExtents
 *     MiFindLargePageMemory
 *     MiRebuildLargePage
 *     MiSoftFaultClusterTradeGetPage
 *     MiWaitForInPageComplete
 *     MmMarkPhysicalMemoryAsBad
 *     MmRemovePhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAcquireNonPagedResources
 *     MiFindContiguousPagesFinish
 *     MiFindContiguousPagesInOptimizedCandidates
 *     MiFindContiguousPagesLarge
 *     MiFindContiguousPagesNode
 *     MiFindContiguousPagesPrepare
 *     MiFindContiguousPagesRetry
 *     MiFindContiguousPagesValidate
 */

__int64 __fastcall MiFindContiguousPagesEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int64 a6,
        int a7,
        int a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  __int64 result; // rax
  int v19; // eax
  int ContiguousPagesLarge; // ebx
  _QWORD v21[6]; // [rsp+20h] [rbp-E0h] BYREF
  int v22; // [rsp+50h] [rbp-B0h]
  int v23; // [rsp+54h] [rbp-ACh]
  char v24; // [rsp+58h] [rbp-A8h]
  __int16 v25; // [rsp+59h] [rbp-A7h]
  char v26; // [rsp+5Bh] [rbp-A5h]
  int v27; // [rsp+5Ch] [rbp-A4h]
  int v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+64h] [rbp-9Ch]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  __int64 *v32; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v33[248]; // [rsp+88h] [rbp-78h] BYREF
  int v34; // [rsp+180h] [rbp+80h]

  memset_0(v33, 0, 0x100uLL);
  v21[2] = a3;
  v25 = 0;
  v26 = 0;
  v29 = 0;
  v21[4] = 0LL;
  v22 = a7;
  v23 = a8;
  v24 = a9;
  v28 = a11;
  v21[1] = a2;
  v32 = v21;
  v21[0] = a1;
  v21[3] = a4;
  v21[5] = a6;
  v27 = a10;
  v30 = a12;
  v31 = a13;
  result = MiFindContiguousPagesValidate((__int64 *)&v32);
  if ( (int)result >= 0 )
  {
    if ( (a10 & 0x20000000) != 0 )
    {
      v19 = v34;
    }
    else
    {
      if ( (int)MiAcquireNonPagedResources((ULONG_PTR *)a1, a6, (*(_DWORD *)(a1 + 4) & 0x10) == 0 ? 0x400 : 0, 2LL) < 0 )
      {
        ContiguousPagesLarge = -1073741670;
LABEL_6:
        MiFindContiguousPagesFinish((__int64 *)&v32, *a14, ContiguousPagesLarge);
        return (unsigned int)ContiguousPagesLarge;
      }
      v19 = v34 | 1;
      v34 |= 1u;
    }
    if ( (a10 & 0x40) != 0 )
    {
      v34 = v19 | 2;
      ContiguousPagesLarge = MiFindContiguousPagesLarge((__int64 *)&v32, (ULONG_PTR *)a14);
    }
    else
    {
      ContiguousPagesLarge = MiFindContiguousPagesPrepare(&v32);
      if ( ContiguousPagesLarge >= 0 )
      {
        ContiguousPagesLarge = MiFindContiguousPagesInOptimizedCandidates((int *)&v32, (unsigned __int64 *)a14);
        if ( ContiguousPagesLarge < 0 )
        {
          do
          {
            ContiguousPagesLarge = MiFindContiguousPagesNode((__int64 *)&v32, (unsigned __int64 *)a14);
            if ( ContiguousPagesLarge >= 0 )
            {
              break;
            }
            ContiguousPagesLarge = MiFindContiguousPagesRetry((__int64 *)&v32);
          }
          while ( ContiguousPagesLarge >= 0 );
        }
      }
    }
    goto LABEL_6;
  }
  return result;
}
