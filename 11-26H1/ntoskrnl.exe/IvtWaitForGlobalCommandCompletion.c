/*
 * XREFs of IvtWaitForGlobalCommandCompletion
 * Callers:
 *     IvtDisableGlobalCommandRegisterField
 *     IvtEnableGlobalCommandRegisterField
 * Callees:
 *     KeStallExecutionProcessor
 */

__int64 __fastcall IvtWaitForGlobalCommandCompletion(__int64 a1, unsigned int a2, unsigned int a3)
{
  ULONG_PTR v4; // rsi
  ULONG_PTR v5; // rbp
  unsigned int v6; // ebx
  unsigned int i; // edi
  __int64 result; // rax

  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
  for ( i = 0; ; ++i )
  {
    result = (unsigned int)v5 & v6;
    if ( (_DWORD)result == (_DWORD)v4 )
    {
      break;
    }
    if ( i >= 0x186A0 )
    {
      KeBugCheckEx(0x5Cu, 0x500uLL, v5, v4, v6);
    }
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
    KeStallExecutionProcessor(1u);
  }
  return result;
}
