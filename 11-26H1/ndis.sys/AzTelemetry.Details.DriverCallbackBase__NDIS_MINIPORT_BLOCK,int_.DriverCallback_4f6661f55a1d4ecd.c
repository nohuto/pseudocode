/*
 * XREFs of ??$?0H$0A@$0A@@?$DriverCallbackBase@U_NDIS_MINIPORT_BLOCK@@H@Details@AzTelemetry@@QEAA@PEBU_NDIS_MINIPORT_BLOCK@@AEBH@Z
 * Callers:
 *     ?ndisMInvokeAddDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeFilterResourceRequirements@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisMInvokeStartDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callees:
 *     _tlgKeywordOn
 */

__int64 __fastcall AzTelemetry::Details::DriverCallbackBase<_NDIS_MINIPORT_BLOCK,int>::DriverCallbackBase<_NDIS_MINIPORT_BLOCK,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r9
  bool v6; // zf
  char v7; // al

  *(_QWORD *)(a1 + 8) = a3;
  v3 = 0LL;
  *(_QWORD *)a1 = &AzTelemetry::Details::DriverCallbackBase<_NDIS_MINIPORT_BLOCK,void>::`vftable';
  v4 = a2;
  if ( (unsigned int)dword_1401226C0 <= 4 || (v6 = !tlgKeywordOn((__int64)&dword_1401226C0, 512LL, 0LL, a2), v7 = 1, v6) )
  {
    v7 = v3;
  }
  *(_BYTE *)(a1 + 16) = v7;
  *(_QWORD *)(a1 + 24) = v4;
  *(_QWORD *)(a1 + 40) = v3;
  *(_QWORD *)(a1 + 32) = v3;
  *(_QWORD *)(a1 + 48) = v3;
  if ( *(_BYTE *)(a1 + 16) != (_BYTE)v3 )
  {
    *(LARGE_INTEGER *)(a1 + 32) = KeQueryPerformanceCounter((PLARGE_INTEGER)(a1 + 40));
  }
  return a1;
}
