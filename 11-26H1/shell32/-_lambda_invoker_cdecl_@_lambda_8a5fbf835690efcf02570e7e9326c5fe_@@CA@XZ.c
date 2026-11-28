/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_8a5fbf835690efcf02570e7e9326c5fe_@@CA@XZ @ 0x1802D94E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1PiiSafeFolderList@@QEAA@XZ @ 0x1802DBA0C (--1PiiSafeFolderList@@QEAA@XZ.c)
 */

void _lambda_8a5fbf835690efcf02570e7e9326c5fe_::_lambda_invoker_cdecl_(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`PiiSafeFolderList::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      PiiSafeFolderList::~PiiSafeFolderList((PiiSafeFolderList *)Context);
  }
}
