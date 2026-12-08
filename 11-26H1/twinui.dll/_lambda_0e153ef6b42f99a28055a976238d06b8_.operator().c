/*
 * XREFs of _lambda_0e153ef6b42f99a28055a976238d06b8_::operator()
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 */

__int64 __fastcall lambda_0e153ef6b42f99a28055a976238d06b8_::operator()(
        __int64 *a1,
        Windows::Internal::CResultBase *a2)
{
  HSTRING_HEADER *v4; // rax
  HSTRING_HEADER *v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // edi
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = (HSTRING_HEADER *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *(_DWORD *)&v4->Reserved.Reserved2[8] = 0;
    v4->Reserved.Reserved1 = &CAddToLockScreenOperation::`vftable';
    *(_QWORD *)&v4->Reserved.Reserved2[16] = 0LL;
    v4[1].Reserved.Reserved1 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1[1] + 8), 0LL);
    v7 = *a1;
    *(_QWORD *)&v5->Reserved.Reserved2[16] = *a1;
    v9 = _AllocString<CTCoAllocPolicy>(v7, v8, StringRawBuffer, v5 + 1);
    if ( v9 >= 0 )
    {
      v11 = 0;
      v9 = CAddToLockScreenOperation::SetAsAlarm(
             (CAddToLockScreenOperation *)v5,
             (enum Windows::ApplicationModel::Background::AlarmAccessStatus *)&v11);
      if ( v9 >= 0 )
      {
        *((_DWORD *)a2 + 4) = v11;
      }
    }
    CAddToLockScreenOperation::`scalar deleting destructor'(&v5->Reserved.Reserved1, 1);
  }
  else
  {
    v9 = -2147024882;
  }
  return Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v9);
}
