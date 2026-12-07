/*
 * XREFs of ?CanAccessMouseOwner@CMouseProcessor@@QEBA_NUtagUIPI_INFO@@@Z
 * Callers:
 *     CheckIntegrityAccessToCapture
 * Callees:
 *     _anonymous_namespace_::ValidateUIPI
 */

char __fastcall CMouseProcessor::CanAccessMouseOwner(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v2 = 1;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4416), 1, 1) )
  {
    return 0;
  }
  v3 = *(_DWORD *)(a2 + 8);
  v5 = *(_QWORD *)a2;
  v6 = v3;
  if ( !anonymous_namespace_::ValidateUIPI((const struct tagUIPI_INFO *)&v5, (_DWORD *)(a1 + 4296), a2) )
  {
    return 0;
  }
  return v2;
}
