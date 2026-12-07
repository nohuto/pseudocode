/*
 * XREFs of _PnpCtxGetObjectDispatchCallback
 * Callers:
 *     _PnpCreateObjectDispatch
 *     _PnpDeleteObjectDispatch
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpCtxGetObjectDispatchCallback(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v3; // r9d

  if ( (unsigned int)(a2 - 1) > 0xA )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v3 = 0;
    *a3 = *(_QWORD *)(a1 + 8LL * a2 + 296);
  }
  return v3;
}
