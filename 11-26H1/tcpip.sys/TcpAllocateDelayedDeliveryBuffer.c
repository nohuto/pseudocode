/*
 * XREFs of TcpAllocateDelayedDeliveryBuffer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_MDL *__fastcall TcpAllocateDelayedDeliveryBuffer(POOL_TYPE a1, SIZE_T a2, ULONG a3)
{
  _MDL *result; // rax
  _EPROCESS **p_Process; // rbx

  result = (_MDL *)ExAllocatePoolWithTag(a1, a2, a3);
  if ( result )
  {
    p_Process = &result[1].Process;
    result->Next = 0LL;
    result->ByteCount = 4032;
    result->Size = 8 * (((unsigned __int16)((((_WORD)result + 64) & 0xFFF) + 8127) >> 12) + 6);
    result->MdlFlags = 0;
    result->StartVa = (PVOID)((unsigned __int64)&result[1].Process & 0xFFFFFFFFFFFFF000uLL);
    result->ByteOffset = ((_DWORD)result + 64) & 0xFFF;
    MmBuildMdlForNonPagedPool(result);
    return (_MDL *)p_Process;
  }
  return result;
}
