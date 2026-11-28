/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K0@Z @ 0x18026DD70
 * Callers:
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x180271100 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18004EBF8 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v3; // ecx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  void *v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  v3 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v3 = 0;
    if ( a2 > qword_180718020 )
    {
      v4 = 2 * qword_180718020;
      if ( !is_mul_ok(qword_180718020, 2uLL) )
        return (unsigned int)-2147024362;
      if ( (unsigned __int64)qword_180718020 > 0x1000 )
        v4 = qword_180718020 + 4096;
      v5 = v4;
      if ( a2 > v4 )
        v5 = a2;
      if ( v5 <= 0xFFFFFFFE )
      {
        v2 = v4;
        if ( a2 > v4 )
          v2 = a2;
      }
      v7[0] = 0LL;
      if ( is_mul_ok(v2, 0x218uLL) )
      {
        v3 = CTCoAllocPolicy::Realloc(
               v7,
               (v2 * (unsigned __int128)0x218uLL) >> 64,
               CDeviceEventHandler::s_saDOCD,
               536 * v2,
               v7);
        if ( v3 >= 0 )
        {
          CDeviceEventHandler::s_saDOCD = v7[0];
          qword_180718020 = v2;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
