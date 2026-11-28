/*
 * XREFs of ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x1800B6838
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_10f2b037cc456c50016593208b588a09_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_10f2b037cc456c50016593208b588a09_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_10f2b037cc456c50016593208b588a09_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_10f2b037cc456c50016593208b588a09_@@@Z @ 0x1800B4AA8 (--$Make@V-$CTaskWrapper@V_lambda_10f2b037cc456c50016593208b588a09_@@@ComTaskPool@Internal@Window.c)
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BA138 (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180086E90 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1800B8AD4 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  __int64 v4; // r8

  *(_QWORD *)a1 = &wil::ActivityBase<1,35184372088832,5>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    1);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 40LL);
  *((_DWORD *)a1 + 14) = 0;
  *((_QWORD *)a1 + 12) = v4;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 26) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_QWORD *)a1 + 15) = 0LL;
  *((_BYTE *)a1 + 128) = 0;
  *((_DWORD *)a1 + 35) = 0;
  *((_DWORD *)a1 + 34) = 1;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 37) = 0LL;
  memset_0((char *)a1 + 144, 0, 0x90uLL);
  *((_QWORD *)a1 + 38) = 0LL;
  *((_QWORD *)a1 + 39) = 0LL;
  wil::ActivityBase<1,35184372088832,5>::operator=(a1, a2);
  return a1;
}
