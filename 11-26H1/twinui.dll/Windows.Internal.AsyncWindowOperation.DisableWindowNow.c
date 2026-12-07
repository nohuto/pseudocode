/*
 * XREFs of ?DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QEAAJXZ
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z
 * Callees:
 *     ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@34@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@Internal@Windows@@AEAVWeakRef@12@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::DisableWindowNow(
        Windows::Internal::AsyncWindowOperation *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 2) )
  {
    v2 = Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
           &v9,
           (__int64 *)this,
           (int *)this + 2,
           (_QWORD *)this + 3);
    v3 = 0LL;
    if ( &v8 != (char *)v2 )
    {
      v3 = *v2;
      *v2 = 0LL;
    }
    v4 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v3;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v6 + 8) + 24LL))(v6 + 8);
  }
  else
  {
    return 2147942414LL;
  }
}
