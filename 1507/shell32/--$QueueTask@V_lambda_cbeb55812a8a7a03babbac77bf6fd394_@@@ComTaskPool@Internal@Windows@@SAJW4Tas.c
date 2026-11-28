/*
 * XREFs of ??$QueueTask@V_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@Z @ 0x1803F187C
 * Callers:
 *     ??1CFSFolder@@MEAA@XZ @ 0x1803F1F70 (--1CFSFolder@@MEAA@XZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@Z @ 0x1803F1744 (--$Make@V-$CTaskWrapper@V_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_cbeb55812a8a7a03babbac77bf6fd394_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  void **v4; // rax
  void *v5; // rbx
  __int64 v6; // rsi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  void *v10; // [rsp+38h] [rbp-10h] BYREF

  v4 = (void **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cbeb55812a8a7a03babbac77bf6fd394_>,_lambda_cbeb55812a8a7a03babbac77bf6fd394_ const &>(
                  &v9,
                  a4);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v9;
  v10 = v5;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = Windows::Internal::ComTaskPool::RunTask(0, 0x20u, 0, 0, (struct Windows::Internal::IComPoolTask *)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v7;
}
