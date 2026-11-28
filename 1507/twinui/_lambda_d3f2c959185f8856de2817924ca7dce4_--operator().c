/*
 * XREFs of _lambda_d3f2c959185f8856de2817924ca7dce4_::operator() @ 0x180379574
 * Callers:
 *     ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_d3f2c959185f8856de2817924ca7dce4_@@@Internal@Windows@@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Z @ 0x18037A4F0 (-Run@-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_d3f2c959185f8856de2817924ca7dce4_@@@Intern.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x180376740 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1803770D0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180377D60 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 */

__int64 __fastcall lambda_d3f2c959185f8856de2817924ca7dce4_::operator()(_QWORD *a1, Windows::Internal::CResultBase *a2)
{
  void *v4; // rbx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  const unsigned __int16 *StringRawBuffer; // r8
  unsigned __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+20h] [rbp-18h]
  int v14; // [rsp+50h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddOperation_Start);
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 0;
    *(_QWORD *)v4 = &CAddToLockScreenOperation::`vftable';
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1[1] + 8LL), 0LL);
    v9 = -1LL;
    *((_QWORD *)v4 + 2) = *a1;
    do
      ++v9;
    while ( StringRawBuffer[v9] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, StringRawBuffer, v9, v13, (unsigned __int16 **)v4 + 3);
    if ( v5 >= 0 )
    {
      v5 = CAddToLockScreenOperation::AddToLockScreen(
             (CAddToLockScreenOperation *)v4,
             (enum Windows::ApplicationModel::Background::BackgroundAccessStatus *)&v14);
      if ( v5 >= 0 )
        *((_DWORD *)a2 + 4) = v14;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((LPVOID *)v4, 1);
  }
  else
  {
    v5 = -2147024882;
  }
  v10 = Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v5);
  v11 = v10;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddOperation_Stop, v10);
  return v11;
}
