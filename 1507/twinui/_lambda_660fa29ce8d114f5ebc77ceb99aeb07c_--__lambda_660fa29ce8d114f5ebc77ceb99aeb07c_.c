/*
 * XREFs of _lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::__lambda_660fa29ce8d114f5ebc77ceb99aeb07c_ @ 0x1801D2578
 * Callers:
 *     ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801D32D0 (--_G-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Interna.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1801D7D68 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::__lambda_660fa29ce8d114f5ebc77ceb99aeb07c_(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  CoTaskMemFree(*(LPVOID *)a1);
}
