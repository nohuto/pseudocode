/*
 * XREFs of ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::CancelProgressUI(CBrowserProgressAggregatorConnector *this)
{
  int v1; // edx
  int IsCurrentSession; // edi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 19);
  v5 = 0;
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(*((CBrowserProgressAggregator **)this + 10), v1, &v5);
  if ( IsCurrentSession >= 0 && v5 )
  {
    CBrowserProgressAggregator::CancelProgressUI(*((CBrowserProgressAggregator **)this + 10));
  }
  return (unsigned int)IsCurrentSession;
}
