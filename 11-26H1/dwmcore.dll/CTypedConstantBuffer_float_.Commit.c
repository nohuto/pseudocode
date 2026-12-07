/*
 * XREFs of ?Commit@?$CTypedConstantBuffer@M@@QEAAXPEAVCD3DDevice@@@Z
 * Callers:
 *     ?StartExecution@CD3DBatchExecutionContext@@QEAAXAEBUWorldToClipSpace@@PEBVClipPlaneInfoRef@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTypedConstantBuffer<float>::Commit(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(**(_QWORD **)(a2 + 552)
                                                                                                + 384LL))(
               *(_QWORD *)(a2 + 552),
               *(_QWORD *)a1,
               0LL,
               0LL,
               a1 + 16,
               0,
               0);
    *(_BYTE *)(a1 + 8) = 0;
  }
  return result;
}
