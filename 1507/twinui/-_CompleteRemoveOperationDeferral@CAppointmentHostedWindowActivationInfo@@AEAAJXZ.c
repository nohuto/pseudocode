/*
 * XREFs of ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x1801D8248
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1801D6090 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this)
{
  __int64 v2; // rsi
  unsigned int v3; // ebp
  __int64 *v4; // rbx

  if ( *((_DWORD *)this + 42) == 2 )
  {
    v2 = *((_QWORD *)this + 23);
    v3 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 8) + 24LL))(*(_QWORD *)(v2 + 8), 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 8));
    v4 = (__int64 *)*((_QWORD *)this + 23);
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4 + 1);
      operator delete(v4);
    }
    *((_QWORD *)this + 23) = 0LL;
    *((_DWORD *)this + 42) = 0;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
