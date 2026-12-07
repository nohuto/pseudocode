/*
 * XREFs of ExpStringCapture
 * Callers:
 *     ExpGetDeviceDataInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 */

__int64 __fastcall ExpStringCapture(_QWORD *a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  size_t v5; // r14
  PVOID Pool2; // rax
  PVOID v7; // rdi
  volatile void *v9; // rdx

  v4 = *a2;
  if ( (v4 & 1) != 0 || !(_WORD)v4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = *a2;
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4 + 2, 'PSXE');
    v7 = Pool2;
    if ( Pool2 )
    {
      v9 = (volatile void *)*((_QWORD *)a2 + 1);
      if ( ((unsigned __int8)v9 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(Pool2, v9, v5);
      *a1 = v7;
      return 0;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
}
