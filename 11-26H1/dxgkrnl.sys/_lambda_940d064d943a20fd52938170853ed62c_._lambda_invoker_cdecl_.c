/*
 * XREFs of _lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_
 * Callers:
 *     DxgkSessionDisconnected
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_(struct DXGADAPTER *a1)
{
  int v2; // r8d
  PERESOURCE **v3; // rcx
  struct ADAPTER_RENDER *v4; // rdx
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v6, a1, 0LL);
  if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v6, v2 + 1, v2) >= 0 )
  {
    v3 = (PERESOURCE **)*((_QWORD *)a1 + 404);
    if ( v3 )
    {
      if ( !*(_QWORD *)((char *)a1 + 4940) )
      {
        v4 = 0LL;
        if ( *((_QWORD *)a1 + 405) )
        {
          v4 = (struct ADAPTER_RENDER *)*((_QWORD *)a1 + 405);
        }
        ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v3, v4);
      }
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v6);
  return 0LL;
}
