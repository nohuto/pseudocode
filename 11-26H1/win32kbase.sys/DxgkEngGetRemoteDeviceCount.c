/*
 * XREFs of DxgkEngGetRemoteDeviceCount
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*DxgkEngGetRemoteDeviceCount())(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 376LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
