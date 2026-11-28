/*
 * XREFs of _lambda_edaefec6b0f01a60b04d490faab7e6c5_::operator() @ 0x1803764E0
 * Callers:
 *     ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_edaefec6b0f01a60b04d490faab7e6c5_@@@Internal@Windows@@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Z @ 0x180377600 (-Run@-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_edaefec6b0f01a60b04d490faab7e6c5_@@@Intern.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x180376740 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18037822C (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 */

__int64 __fastcall lambda_edaefec6b0f01a60b04d490faab7e6c5_::operator()(_QWORD *a1, Windows::Internal::CResultBase *a2)
{
  void *v4; // rbx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  const unsigned __int16 *StringRawBuffer; // r8
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+50h] [rbp+18h] BYREF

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
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, StringRawBuffer, v9, v11, (unsigned __int16 **)v4 + 3);
    if ( v5 >= 0 )
    {
      v5 = CAddToLockScreenOperation::SetAsAlarm(
             (CAddToLockScreenOperation *)v4,
             (enum Windows::ApplicationModel::Background::AlarmAccessStatus *)&v12);
      if ( v5 >= 0 )
        *((_DWORD *)a2 + 4) = v12;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((CAddToLockScreenOperation *)v4, 1u);
  }
  else
  {
    v5 = -2147024882;
  }
  return Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v5);
}
