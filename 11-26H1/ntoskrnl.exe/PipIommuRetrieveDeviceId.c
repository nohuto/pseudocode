/*
 * XREFs of PipIommuRetrieveDeviceId
 * Callers:
 *     PiIommuAllocateExtension
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IidValidateDeviceId
 */

__int64 __fastcall PipIommuRetrieveDeviceId(ULONG_PTR BugCheckParameter2, _QWORD *a2)
{
  __int64 v2; // rax
  PVOID Pool2; // rbx
  int v6; // edi
  int v7; // eax
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(BugCheckParameter2 + 64);
  Pool2 = 0LL;
  NumberOfBytes = 0LL;
  if ( v2 )
  {
    if ( (unsigned int)guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter2 + 8), 0LL, 0LL, &NumberOfBytes) == -1073741789
      && NumberOfBytes )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'dpnP');
      if ( Pool2 )
      {
        v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter2 + 8), NumberOfBytes, Pool2, 0LL);
        if ( v6 < 0 )
        {
          ExFreePoolWithTag(Pool2, 'dpnP');
          Pool2 = 0LL;
        }
        else
        {
          v7 = IidValidateDeviceId((__int64)Pool2, NumberOfBytes);
          if ( v7 < 0 )
          {
            KeBugCheckEx(0xCAu, 0x12uLL, BugCheckParameter2, (ULONG_PTR)Pool2, v7);
          }
        }
      }
      else
      {
        v6 = -1073741670;
      }
    }
    else
    {
      v6 = -1073741823;
    }
  }
  else
  {
    v6 = -1073741637;
  }
  *a2 = Pool2;
  return (unsigned int)v6;
}
