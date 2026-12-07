/*
 * XREFs of PopulateUMKMHandlePair
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ConvertUserToKernelFileHandle
 */

__int64 __fastcall PopulateUMKMHandlePair(void *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = 0LL;
  if ( a1 )
  {
    result = ConvertUserToKernelFileHandle(a1, (HANDLE *)(a2 + 8));
    if ( (int)result >= 0 )
    {
      *(_QWORD *)a2 = a1;
    }
  }
  return result;
}
