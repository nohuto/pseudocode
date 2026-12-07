/*
 * XREFs of CmFcpManagerAddBufferIntoPublishListAndSetPublishState
 * Callers:
 *     CmFcManagerStartRuntimePhase
 *     CmFcpManagerPublishFeatureUsageData
 * Callees:
 *     <none>
 */

bool __fastcall CmFcpManagerAddBufferIntoPublishListAndSetPublishState(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rax
  bool v4; // r9
  bool result; // al

  v2 = (_QWORD *)(a1 + 1504);
  *(_DWORD *)(a2 + 24) = (*(_DWORD *)(a1 + 1888) & 0xFFFFFFE3 | 4) >> 2;
  v3 = *(_QWORD **)(a1 + 1512);
  v4 = *v2 == (_QWORD)v2;
  if ( *v3 != a1 + 1504 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 8) = v3;
  *(_QWORD *)a2 = v2;
  *v3 = a2;
  result = v4;
  *(_QWORD *)(a1 + 1512) = a2;
  return result;
}
