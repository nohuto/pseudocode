/*
 * XREFs of _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x1802605D0
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x180261490 (Windows--Internal--COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d___ea_180261490.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x18025DA00 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x18025E21C (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025EDD0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 */

__int64 __fastcall lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator()(
        __int64 *a1,
        Windows::Internal::CResultBase *a2,
        __int64 a3)
{
  CAddToLockScreenOperation *v5; // rax
  CAddToLockScreenOperation *v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  int v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddOperation_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v15);
  v5 = (CAddToLockScreenOperation *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 0;
    *(_QWORD *)v5 = &CAddToLockScreenOperation::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1[1] + 8), 0LL);
    v8 = *a1;
    *((_QWORD *)v6 + 2) = *a1;
    v10 = _AllocString<CTCoAllocPolicy>(v8, v9, StringRawBuffer, (_QWORD *)v6 + 3);
    if ( v10 >= 0 )
    {
      v14 = 0;
      v10 = CAddToLockScreenOperation::AddToLockScreen(
              v6,
              (enum Windows::ApplicationModel::Background::BackgroundAccessStatus *)&v14);
      if ( v10 >= 0 )
        *((_DWORD *)a2 + 4) = v14;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((LPVOID *)v6, 1);
  }
  else
  {
    v10 = -2147024882;
  }
  v11 = Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v10);
  v12 = v11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&LockScreen_AddOperation_Stop,
      v11);
  return v12;
}
