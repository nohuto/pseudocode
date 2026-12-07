/*
 * XREFs of EtwpCovSampSampleBufferProcess
 * Callers:
 *     EtwpCovSampCaptureWorkerThread
 * Callees:
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampContextAddAddresses
 *     EtwpCovSampContextAddSamples
 *     EtwpCovSampReleaseSamplerRundown
 *     EtwpCovSampStackHashCheck
 */

_QWORD *__fastcall EtwpCovSampSampleBufferProcess(ULONG_PTR *a1, _DWORD *a2)
{
  int v4; // esi
  const void **v5; // rbx
  int i; // r15d
  volatile signed __int32 *v7; // rdx
  struct _KLOCK_ENTRIES *v8; // r9
  int v9; // edx
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp+18h] BYREF

  BugCheckParameter2 = 0LL;
  if ( (int)EtwpCovSampAcquireSamplerRundown(&BugCheckParameter2) >= 0 )
  {
    v4 = 0;
    v5 = (const void **)(a2 + 18);
    for ( i = 0; i < a2[14]; v5 = (const void **)((char *)v5 + (unsigned __int16)v9) )
    {
      if ( v4 + 16 > a2[16] )
      {
        break;
      }
      if ( *(_DWORD *)v5 != v4 )
      {
        break;
      }
      v7 = (volatile signed __int32 *)*((unsigned int *)v5 + 1);
      v8 = (struct _KLOCK_ENTRIES *)(HIWORD(*((_DWORD *)v5 + 1)) & 0x7FFF);
      if ( (unsigned __int16)v7 < (unsigned int)(8 * (_DWORD)v8)
        || *(_DWORD *)v5 + (unsigned int)(unsigned __int16)v7 > a2[15] )
      {
        break;
      }
      if ( (int)v7 >= 0 )
      {
        if ( !EtwpCovSampStackHashCheck(a1, v7, (unsigned __int8 *)v5 + 8, (unsigned int)v8) )
        {
          EtwpCovSampContextAddAddresses(
            BugCheckParameter2,
            (__int64)KeGetCurrentThread()->ApcState.Process,
            v5 + 1,
            HIWORD(*((_DWORD *)v5 + 1)) & 0x7FFF);
        }
      }
      else
      {
        EtwpCovSampContextAddSamples(BugCheckParameter2, (__int64)(v5 + 1), (int)v8, v8);
      }
      v9 = *((_DWORD *)v5 + 1);
      ++i;
      v4 += (unsigned __int16)v9;
    }
  }
  return EtwpCovSampReleaseSamplerRundown(BugCheckParameter2);
}
