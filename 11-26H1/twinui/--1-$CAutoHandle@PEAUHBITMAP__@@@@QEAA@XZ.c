/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x180122D88
 * Callers:
 *     __lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()_::_1_::dtor$1 @ 0x1803C9E7C (__lambda_9b43a172a972ad8442ec3af86449c1e7_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **a1)
{
  return CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(a1);
}
