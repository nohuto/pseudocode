/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___::_CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___ @ 0x1801FEC40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___::_scalar_deleting_destructor_ @ 0x1801FFFF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___--_scala.c)
 * Callees:
 *     ??1SoftLandingRenderActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x1801FEF58 (--1SoftLandingRenderActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___::_CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___(
        __int64 a1)
{
  SoftLandingTelemetry::SoftLandingRenderActivity::~SoftLandingRenderActivity((SoftLandingTelemetry::SoftLandingRenderActivity *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
