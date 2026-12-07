/*
 * XREFs of ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 * Callers:
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::ValidateUIPI
 *     _anonymous_namespace_::ValidateUIPI_0
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CMouseProcessor::CMouseEvent::CanAccess(
        CMouseProcessor::CMouseEvent *this,
        const struct CInputDest *a2)
{
  __int64 v4; // r8
  UIPrivilegeIsolation *v5; // rax
  __int64 v6; // r8
  __int64 v8; // rax
  __int64 v9; // xmm0_8
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h]

  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = (UIPrivilegeIsolation *)CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)this, (ULONG_PTR)&v10);
    return anonymous_namespace_::ValidateUIPI_0(v5, a2, v6);
  }
  else
  {
    v8 = *((_QWORD *)this + 1);
    v9 = *(_QWORD *)(v8 + 172);
    LODWORD(v8) = *(_DWORD *)(v8 + 180);
    v10 = v9;
    v11 = v8;
    return anonymous_namespace_::ValidateUIPI((const struct tagUIPI_INFO *)&v10, a2, v4);
  }
}
