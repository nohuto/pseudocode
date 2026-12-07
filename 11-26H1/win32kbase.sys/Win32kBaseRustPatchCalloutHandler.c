/*
 * XREFs of Win32kBaseRustPatchCalloutHandler
 * Callers:
 *     ?HotswapBaseRustBinary@@YAJPEBG@Z
 * Callees:
 *     ?AllocateAndGetBaseRustExports@@YAJPEBU_SYSTEM_GDI_DRIVER_INFORMATION@@PEAPECUBaseRustExportsStorage@@@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall Win32kBaseRustPatchCalloutHandler(const struct _SYSTEM_GDI_DRIVER_INFORMATION *a1, int a2)
{
  __int64 v3; // rdx

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v3 = _InterlockedExchange64(qword_1402ACAF0, (__int64)Buffer);
      if ( (_UNKNOWN *)v3 != &unk_1402ACB10 )
      {
        ExpInterlockedPushEntrySList(&unk_1402ACB00, (PSLIST_ENTRY)(v3 + 832));
      }
    }
    else
    {
      if ( a2 != 2 )
      {
        return 3221225659LL;
      }
      if ( !Buffer )
      {
        return 0LL;
      }
      if ( Buffer != (PVOID)1 )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
    }
    Buffer = 0LL;
    return 0LL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Buffer, 1LL, 0LL) )
  {
    return 3221266435LL;
  }
  else
  {
    return AllocateAndGetBaseRustExports(a1, (volatile struct BaseRustExportsStorage **)1);
  }
}
