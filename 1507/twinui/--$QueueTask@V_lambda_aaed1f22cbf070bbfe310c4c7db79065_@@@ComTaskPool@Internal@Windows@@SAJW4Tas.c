/*
 * XREFs of ??$QueueTask@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@Z @ 0x18000C028
 * Callers:
 *     ?_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x18001E0A8 (-_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z.c)
 * Callees:
 *     ??0?$CTaskWrapper@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@Z @ 0x18000C0E4 (--0-$CTaskWrapper@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_aaed1f22cbf070bbfe310c4c7db79065_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  void *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aaed1f22cbf070bbfe310c4c7db79065_>::CTaskWrapper<_lambda_aaed1f22cbf070bbfe310c4c7db79065_>(
           v4,
           a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(3LL, 0LL, CurrentThreadId, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  return v6;
}
