/*
 * XREFs of ?OnExplorerWindowReady@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::OnExplorerWindowReady(CDefView *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  _QWORD v5[8]; // [rsp+38h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+78h] [rbp+2Fh] BYREF

  v2 = *((_QWORD *)this + 99);
  if ( v2 )
  {
    v5[0] = 0xDD00000000LL;
    v5[1] = &GUID_NULL;
    memset(&v5[2], 0, 46);
    WORD2(v5[2]) = 1;
    *(_QWORD *)((char *)&v5[3] + 6) = &pvarg;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( (int)IUnknown_CPContainerInvokeIndirect(v2, (__int64)&DIID_DShellFolderViewEvents, (__int64)v5) >= 0 )
    {
      VariantClear(&pvarg);
    }
  }
  v3 = *((_QWORD *)this + 128);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 384LL))(v3);
  }
  return 0LL;
}
