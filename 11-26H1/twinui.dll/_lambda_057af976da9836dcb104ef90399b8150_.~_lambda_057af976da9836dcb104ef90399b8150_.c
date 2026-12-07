/*
 * XREFs of ??1_lambda_057af976da9836dcb104ef90399b8150_@@QEAA@XZ
 * Callers:
 *     ??1?$COperationLambdaVar@$0A@V_lambda_057af976da9836dcb104ef90399b8150_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAA@XZ
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall _lambda_057af976da9836dcb104ef90399b8150_::~_lambda_057af976da9836dcb104ef90399b8150_(
        _lambda_057af976da9836dcb104ef90399b8150_ *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*(LPVOID *)this);
}
