/*
 * XREFs of ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180468480
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1800A80C8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B109C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetHomeGroupWakeTimeout@@YAKXZ @ 0x1803609FC (-GetHomeGroupWakeTimeout@@YAKXZ.c)
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x180364B3C (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 *     ??$Make@VCWakeUI@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x180467968 (--$Make@VCWakeUI@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCWakeUI@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWordSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180468400 (-Release@-$RuntimeClass@U-$InterfaceList@UIWordSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ?_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ @ 0x180468884 (-_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180468DB0 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __fastcall CWakeFlow::StartFlow(
        CWakeFlow *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  int result; // eax
  CWakeUI **v12; // rax
  volatile int *v13; // rdx
  CWakeUI *v14; // rcx
  __int64 v15; // rbx
  CWakeUI *v16; // rcx
  HANDLE EventW; // rax
  int HomeGroupWakeTimeout; // eax
  HWND v19; // rcx
  __int64 SecuritySet; // [rsp+20h] [rbp-78h]
  CWakeUI *v21; // [rsp+30h] [rbp-68h] BYREF
  int v22; // [rsp+38h] [rbp-60h] BYREF

  WakeHomeGroupComputer(a4);
  CoTaskMemFree(*((LPVOID *)this + 7));
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a4, v10, SecuritySet, (char **)this + 7);
  v22 = result;
  if ( result >= 0 )
  {
    v12 = Microsoft::WRL::Details::Make<CWakeUI>(&v21);
    v14 = *v12;
    *v12 = 0LL;
    v15 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = v14;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v16 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWordSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v16,
        v13);
    }
    if ( *((_QWORD *)this + 5) )
    {
      v22 = 0;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 8) = EventW;
      if ( EventW )
        result = 0;
      else
        result = ResultFromKnownLastError();
      v22 = result;
      if ( result >= 0 )
      {
        v22 = CWakeFlow::_SetupWaitWorkerWindow(this, a3);
        if ( v22 >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD, HWND, const unsigned __int16 *, char *))(**((_QWORD **)this + 5)
                                                                                          + 24LL))(
                  *((_QWORD *)this + 5),
                  a2,
                  a4,
                  (char *)this + 16);
          if ( v22 >= 0 )
          {
            HomeGroupWakeTimeout = GetHomeGroupWakeTimeout();
            SetTimer(*((HWND *)this + 4), 1uLL, 1000 * HomeGroupWakeTimeout, 0LL);
            SHProcessMessagesUntilEventsEx(v19, (void **)this + 8, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
            (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5), &v22);
          }
          CWakeFlow::_CleanupWaitWorkerWindow(this);
        }
        SafeCloseHandle((void **)this + 8);
        return v22;
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
