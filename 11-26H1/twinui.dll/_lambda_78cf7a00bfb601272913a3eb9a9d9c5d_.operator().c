/*
 * XREFs of _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator()
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator()(
        __int64 *a1,
        Windows::Internal::CResultBase *a2,
        __int64 a3)
{
  HSTRING_HEADER *v5; // rax
  HSTRING_HEADER *v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  int v14; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddOperation_Start,
      a3,
      1u,
      &v15);
  }
  v5 = (HSTRING_HEADER *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)&v5->Reserved.Reserved2[8] = 0;
    v5->Reserved.Reserved1 = &CAddToLockScreenOperation::`vftable';
    *(_QWORD *)&v5->Reserved.Reserved2[16] = 0LL;
    v5[1].Reserved.Reserved1 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1[1] + 8), 0LL);
    v8 = *a1;
    *(_QWORD *)&v6->Reserved.Reserved2[16] = *a1;
    v10 = _AllocString<CTCoAllocPolicy>(v8, v9, StringRawBuffer, v6 + 1);
    if ( v10 >= 0 )
    {
      v14 = 0;
      v10 = CAddToLockScreenOperation::AddToLockScreen(
              (CAddToLockScreenOperation *)v6,
              (enum Windows::ApplicationModel::Background::BackgroundAccessStatus *)&v14);
      if ( v10 >= 0 )
      {
        *((_DWORD *)a2 + 4) = v14;
      }
    }
    CAddToLockScreenOperation::`scalar deleting destructor'(&v6->Reserved.Reserved1, 1);
  }
  else
  {
    v10 = -2147024882;
  }
  v11 = Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v10);
  v12 = v11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddOperation_Stop, v11);
  }
  return v12;
}
