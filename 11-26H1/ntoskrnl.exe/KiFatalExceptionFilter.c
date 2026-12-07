/*
 * XREFs of KiFatalExceptionFilter
 * Callers:
 *     KiLockServiceTable
 * Callees:
 *     KeBugCheck
 *     RtlCaptureImageExceptionValues
 *     RtlLookupExceptionHandler
 */

__int64 KiFatalExceptionFilter()
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned int v1; // edx
  char *v2; // rbx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v3; // r9
  unsigned __int64 BeginAddress; // rcx
  int v5; // r10d
  int v6; // edx
  int v7; // r8d
  int v8; // eax
  __int64 result; // rax
  enum _EXCEPTION_DISPOSITION (*v10)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  _mm_lfence();
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->HalReserved[6] = (unsigned __int64)KiServiceTablesLocked;
  RtlCaptureImageExceptionValues((void *)0x140000000LL, &v11, (ULONG *)&v10);
  if ( !v11 )
  {
    goto LABEL_16;
  }
  v1 = (unsigned int)v10 / 0xC;
  if ( !((unsigned int)v10 / 0xC) )
  {
    goto LABEL_16;
  }
  v2 = (char *)KiServiceTablesLocked - 0x140000000LL;
  v3 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)(v11 + 12LL * (v1 - 1));
  BeginAddress = v3->BeginAddress;
  if ( (unsigned __int64)KiServiceTablesLocked - 0x140000000LL < BeginAddress )
  {
    v5 = 0;
    v6 = v1 - 2;
    if ( v6 >= 0 )
    {
      do
      {
        v7 = (v5 + v6) >> 1;
        v3 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)(v11 + 12LL * v7);
        BeginAddress = v3->BeginAddress;
        if ( (unsigned __int64)v2 >= BeginAddress )
        {
          if ( (unsigned __int64)v2 < v3[1].BeginAddress )
          {
            break;
          }
          v5 = v7 + 1;
        }
        else
        {
          v6 = v7 - 1;
        }
      }
      while ( v6 >= v5 );
    }
  }
  if ( (unsigned __int64)v2 < (unsigned int)BeginAddress || (unsigned __int64)v2 >= v3->EndAddress || !v3 )
  {
LABEL_16:
    KeBugCheck(0x31u);
  }
  v8 = RtlLookupExceptionHandler(v3, 0x140000000uLL, 1u, (__int64)v3, &v10, 0LL);
  if ( v8 < 0 )
  {
    KeBugCheckEx(0x31u, v8, 0LL, 0LL, 0LL);
  }
  CurrentPrcb->HalReserved[5] = (unsigned __int64)v10;
  result = 0LL;
  KiHardwareTriggerLock = 0LL;
  return result;
}
