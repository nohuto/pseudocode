/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x18037BAE0
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x18037BC90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x18037B3C4 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

void __fastcall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, char a2)
{
  __int64 *v2; // r14
  __int64 *v4; // rax
  __int64 *v5; // rbx
  int Error; // edi
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 320);
  if ( *((_QWORD *)this + 40) )
  {
    if ( a2 && !*((_BYTE *)this + 216) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)*v2 + 48LL))(
        *v2,
        SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32));
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 56LL))(*v2);
    v4 = (__int64 *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
      *v4 = 0LL;
    else
      v5 = 0LL;
    if ( v5 )
    {
      Error = CMarshaledInterface::Marshal(v5, (__int64)&GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926, *v2, 2);
      if ( Error >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v5, 0LL);
        if ( ThreadpoolTimer )
        {
          SystemTimeAsFileTime.dwHighDateTime = -1;
          SystemTimeAsFileTime.dwLowDateTime = -300000000;
          SetThreadpoolTimer(ThreadpoolTimer, &SystemTimeAsFileTime, 0, 0);
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        if ( Error >= 0 )
          goto LABEL_16;
      }
      CMarshaledInterface::`scalar deleting destructor'((LPSTREAM **)v5, (volatile int *)1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 64LL))(*v2);
LABEL_16:
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v2);
  }
  *((_BYTE *)this + 216) = 0;
}
