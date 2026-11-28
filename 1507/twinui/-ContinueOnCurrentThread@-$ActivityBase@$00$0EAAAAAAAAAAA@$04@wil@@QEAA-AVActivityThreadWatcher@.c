/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578
 * Callers:
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB1A0 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _lambda_565cbbba0e8d1f4b622c8ac73f430594_::operator() @ 0x180371EDC (_lambda_565cbbba0e8d1f4b622c8ac73f430594_--operator().c)
 *     _lambda_7796928df596cdcd5ac50bbbdd6a7664_::operator() @ 0x1803A522C (_lambda_7796928df596cdcd5ac50bbbdd6a7664_--operator().c)
 *     ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x1803A53D0 (-CancelDrag@ElementDragData@@AEAAXXZ.c)
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x1803A5648 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 *     ?KeyDown@ElementDragData@@UEAAXIW4ModifierKeys@@@Z @ 0x1803A58E0 (-KeyDown@ElementDragData@@UEAAXIW4ModifierKeys@@@Z.c)
 *     ?LostCapture@ElementDragData@@UEAAXXZ @ 0x1803A5930 (-LostCapture@ElementDragData@@UEAAXXZ.c)
 *     ?PointerLeave@ElementDragData@@UEAAXXZ @ 0x1803A5A90 (-PointerLeave@ElementDragData@@UEAAXXZ.c)
 *     ?PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5B00 (-PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5B70 (-PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803EE640 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803EFAD0 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x1803EFCF0 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     _lambda_00cf9b5e2489aafa2a44dd392708fca2_::operator() @ 0x18044C064 (_lambda_00cf9b5e2489aafa2a44dd392708fca2_--operator().c)
 *     _lambda_80aab0b46e7541934910792bde887f8c_::operator() @ 0x18044C104 (_lambda_80aab0b46e7541934910792bde887f8c_--operator().c)
 *     _lambda_d1608c6b8326c68e04aa1b2cbf86810e_::operator() @ 0x18044C1A4 (_lambda_d1608c6b8326c68e04aa1b2cbf86810e_--operator().c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1804AD7E0 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 *     _lambda_6b3b00fe5805338099d5f550fbc0f256_::operator() @ 0x18050D920 (_lambda_6b3b00fe5805338099d5f550fbc0f256_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800F9DE8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180250E10 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        wil::ActivityThreadWatcher *this)
{
  __int64 v2; // rax
  const struct _TlgProvider_t *v5; // rsi
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = *((_QWORD *)a1 + 6);
  if ( *(_DWORD *)v2 == 1 )
  {
    v5 = *(const struct _TlgProvider_t **)(v2 + 40);
    if ( *(_DWORD *)v5 > 5u )
    {
      v11 = 0;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v10 = 4;
      TlgWrite(v5, &unk_18062411C, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      this,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(*((_QWORD *)a1 + 6) + 48LL));
  }
  else
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(this);
  }
  return this;
}
