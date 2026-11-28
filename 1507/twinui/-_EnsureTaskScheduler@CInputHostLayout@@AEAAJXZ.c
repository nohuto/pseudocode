/*
 * XREFs of ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800A50E0
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800A5994 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800C7B48 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180137F7C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CInputHostLayout::_EnsureTaskScheduler(RTL_SRWLOCK *this, unsigned int a2, unsigned int a3)
{
  int v3; // ebx
  int v5; // eax
  unsigned int v6; // edx
  shell::TaskScheduler *v7; // rdi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rsi
  unsigned int v9; // edx
  shell::TaskScheduler *Ptr; // rcx
  shell::TaskScheduler *v11; // r14
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  shell::TaskScheduler *v14; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( !this[21].Ptr )
  {
    v14 = 0LL;
    v5 = shell::TaskScheduler::CreateInstance(&CInputHostLayout::TOID_IHM_SENDWINDOWNOTIFICATION, a2, a3, &v14);
    v7 = v14;
    v3 = v5;
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v14 + 2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v3 = (**v8)(v8, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v13);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, 3LL);
        if ( v3 >= 0 )
        {
          AcquireSRWLockExclusive(this + 20);
          if ( !this[21].Ptr )
          {
            Ptr = (shell::TaskScheduler *)this[21].Ptr;
            v11 = v7;
            v7 = 0LL;
            this[21].Ptr = 0LL;
            if ( Ptr )
              shell::TaskScheduler::`scalar deleting destructor'(Ptr, v9);
            this[21].Ptr = v11;
          }
          ReleaseSRWLockExclusive(this + 20);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    if ( v7 )
      shell::TaskScheduler::`scalar deleting destructor'(v7, v6);
  }
  return (unsigned int)v3;
}
