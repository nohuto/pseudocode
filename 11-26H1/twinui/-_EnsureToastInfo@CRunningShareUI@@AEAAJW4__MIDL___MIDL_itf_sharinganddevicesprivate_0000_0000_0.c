/*
 * XREFs of ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1802F5D60
 * Callers:
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1802F5B30 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRunningShareUI::_EnsureToastInfo(__int64 a1, int a2)
{
  __int64 v4; // r14
  unsigned int v5; // ebx
  void *v6; // rdi
  GUID v7; // xmm0
  __int64 v8; // rax
  _QWORD *v9; // rax
  void *v10; // rcx
  PTP_TIMER ThreadpoolTimer; // rcx
  __int64 v12; // rax

  v4 = 72LL;
  if ( a2 != 1 )
    v4 = 192LL;
  v5 = 0;
  v6 = *(void **)(v4 + a1);
  if ( v6 )
    goto LABEL_14;
  if ( a2 == 1 )
    v7 = CLSID_ShareFlow;
  else
    v7 = CLSID_DevicesFlow;
  v8 = 160LL;
  if ( a2 != 1 )
    v8 = 280LL;
  *(GUID *)(v8 + a1) = v7;
  v9 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v9;
  if ( v9 )
  {
    *v9 = a1;
    *((_DWORD *)v9 + 2) = a2;
  }
  else
  {
    v6 = 0LL;
  }
  v10 = *(void **)(v4 + a1);
  *(_QWORD *)(v4 + a1) = 0LL;
  operator delete(v10, (const struct std::nothrow_t *)0x10);
  *(_QWORD *)(v4 + a1) = v6;
  if ( v6 )
  {
LABEL_14:
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_,
                        v6,
                        0LL);
    v12 = 64LL;
    if ( a2 != 1 )
      v12 = 184LL;
    *(_QWORD *)(v12 + a1) = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
