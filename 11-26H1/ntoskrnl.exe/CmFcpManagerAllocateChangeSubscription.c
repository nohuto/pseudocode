/*
 * XREFs of CmFcpManagerAllocateChangeSubscription
 * Callers:
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     ExAllocatePool2
 */

char *__fastcall CmFcpManagerAllocateChangeSubscription(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v5; // eax
  char *result; // rax

  if ( byte_140EFBFDA )
  {
    result = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'cFmC');
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v5 = _InterlockedIncrement(&dword_140EFBFDC);
    if ( v5 > 3 )
    {
      return 0LL;
    }
    result = (char *)&unk_140EFC0D0 + 96 * v5 - 96;
  }
  *(_OWORD *)result = 0LL;
  *((_QWORD *)result + 11) = 0LL;
  *((_QWORD *)result + 3) = 0LL;
  *((_QWORD *)result + 5) = result + 16;
  *((_QWORD *)result + 2) = 0LL;
  *((_QWORD *)result + 4) = CmpWorkItemWrapper;
  *((_QWORD *)result + 8) = CmFcpChangeSubscriptionWrapper;
  *((_DWORD *)result + 14) = 0;
  *((_QWORD *)result + 6) = 0LL;
  *((_DWORD *)result + 15) = 4;
  *((_QWORD *)result + 9) = a3;
  *((_QWORD *)result + 10) = a2;
  return result;
}
