/*
 * XREFs of ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x1802C0160
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x1802BC540 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x1802C2A60 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$PerformFileOperations@V_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@FileOperationHelpers@@YAJKAEBV_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@Z @ 0x1802BAE24 (--$PerformFileOperations@V_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@FileOperationHelpers@@YAJK.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePickerController::ShowCFD(CFilePickerController *this)
{
  int v2; // edi
  __int64 v3; // rcx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 127) + 56LL))(
         *((_QWORD *)this + 127),
         ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
         &v5);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 127) + 24LL))(
           *((_QWORD *)this + 127),
           *((_QWORD *)this + 56));
    if ( v2 == -2147023673 )
    {
      if ( *((_QWORD *)this + 23) )
      {
        v6 = *((_QWORD *)this + 23);
        v7 = &v6;
        FileOperationHelpers::PerformFileOperations<_lambda_81d18549c461d2a3f03d12cf7b108b63_>(v3, &v7);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
      }
      *((_BYTE *)this + 316) = 1;
      v2 = 0;
    }
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 6) + 136LL))((char *)this + 48);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 127) + 64LL))(*((_QWORD *)this + 127), v5);
  }
  return (unsigned int)v2;
}
