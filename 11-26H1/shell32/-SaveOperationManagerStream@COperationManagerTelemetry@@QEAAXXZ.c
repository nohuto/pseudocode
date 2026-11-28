/*
 * XREFs of ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ @ 0x1803F82B0
 * Callers:
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1800B9094 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ @ 0x1803F4FE0 (-NewStreamRow@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x1803F9DF0 (-_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ.c)
 */

void __fastcall COperationManagerTelemetry::SaveOperationManagerStream(COperationManagerTelemetry *this)
{
  int v2; // eax
  _DWORD v3[36]; // [rsp+30h] [rbp-49h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_OperationManager_SQMStream) )
  {
    if ( *((_DWORD *)this + 1) == 1 )
    {
      *((_DWORD *)this + 4) += COperationManagerTelemetry::_GetDeltaTime(this);
    }
    else if ( !*((_DWORD *)this + 1) )
    {
      *((_DWORD *)this + 3) += COperationManagerTelemetry::_GetDeltaTime(this);
    }
    memset_0(v3, 0, sizeof(v3));
    v3[2] = *(_DWORD *)this;
    v3[6] = *((_DWORD *)this + 1);
    v3[10] = *((_DWORD *)this + 2);
    v3[14] = *((_DWORD *)this + 3);
    v3[18] = *((_DWORD *)this + 4);
    v3[22] = *((_DWORD *)this + 5);
    v3[26] = *((_DWORD *)this + 6);
    v3[30] = *((_DWORD *)this + 7);
    v2 = *((_DWORD *)this + 8);
    v3[0] = 16;
    v3[4] = 16;
    v3[8] = 16;
    v3[12] = 16;
    v3[16] = 16;
    v3[20] = 16;
    v3[24] = 16;
    v3[28] = 16;
    v3[32] = 16;
    v3[34] = v2;
    v3[1] = 1;
    v3[5] = 1;
    v3[9] = 1;
    v3[13] = 1;
    v3[17] = 1;
    v3[21] = 1;
    v3[25] = 1;
    v3[29] = 1;
    v3[33] = 1;
    WinSqmAddToStreamEx(0LL, 8387LL, 9LL, v3, 0);
    COperationManagerTelemetry::NewStreamRow((ULONGLONG *)this);
  }
}
