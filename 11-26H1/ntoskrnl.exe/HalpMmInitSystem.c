/*
 * XREFs of HalpMmInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpConsumeLowMemory
 *     HalpInitMemoryCachingRequirementsTable
 *     HalpMiscQueryDiscardLowMemory
 *     HalpMmAllocCtxInit
 *     HalpMmReservePageTablePages
 */

__int64 __fastcall HalpMmInitSystem(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int inited; // ebx
  int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  inited = 0;
  if ( a1 )
  {
    v5 = a1 - 12;
    if ( v5 )
    {
      v6 = (unsigned int)(v5 - 4);
      if ( (_DWORD)v6 )
      {
        if ( (_DWORD)v6 == 1 )
        {
          inited = HalpInitMemoryCachingRequirementsTable(a3);
          if ( inited >= 0 )
          {
            HalpMoveMemory[0] = (__int64 (__fastcall *)())RtlCopyMemoryNonTemporal;
          }
        }
      }
      else
      {
        HalpMmReservePageTablePages(v6, a2, a3, a4);
        HalpMmLoaderBlock = 0LL;
        HalpMmLeftoverMemory = 0LL;
        HalpMmLeftoverMemorySize = 0;
      }
    }
    else if ( HalpMiscQueryDiscardLowMemory() )
    {
      HalpConsumeLowMemory(v7);
    }
  }
  else
  {
    v8 = *(_QWORD *)(a3 + 240);
    HalpMmLoaderBlock = a3;
    HalpMmLeftoverMemory = 0LL;
    HalpMmLeftoverMemorySize = 0;
    v9 = *(_QWORD *)(v8 + 2960);
    v10 = *(_QWORD *)(v8 + 2968);
    HalpHeapStart = v9;
    HalpHeapEnd = v9 + v10;
    HalpOriginalHeapEnd = v9 + v10 - 1;
    qword_140E00978 = (__int64)HalpAllocateEarlyPages;
    qword_140E00980 = (__int64)HalpMapEarlyPages;
    HalpOriginalHeapStart = v9;
    HalpMmAllocCtxInit();
  }
  return (unsigned int)inited;
}
