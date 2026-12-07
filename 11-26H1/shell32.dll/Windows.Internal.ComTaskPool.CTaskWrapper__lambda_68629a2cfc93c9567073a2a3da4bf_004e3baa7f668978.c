/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_68629a2cfc93c9567073a2a3da4bf69e_>::~CTaskWrapper<_lambda_68629a2cfc93c9567073a2a3da4bf69e_>(
        __int64 a1)
{
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((volatile signed __int32 **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
