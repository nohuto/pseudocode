/*
 * XREFs of ?_EnforceMouseProducerForegroundAccess@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@W4ForegroundAccessFailureAction@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseButtons@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?SignaleInjectionCompleted@CMouseEvent@CMouseProcessor@@QEBAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionForegroundQAccessibleToMouseProducer
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsInputThread
 */

bool __fastcall CMouseProcessor::_EnforceMouseProducerForegroundAccess(
        __int64 a1,
        CMouseProcessor::CMouseEvent *a2,
        int a3)
{
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int (__fastcall *v11)(_OWORD *, __int64); // rax
  unsigned int v13; // edi
  char *v14; // rcx
  _OWORD v15[2]; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v15);
    v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48);
    v11 = *(unsigned int (__fastcall **)(_OWORD *, __int64))(v9 + 4536);
    if ( v11 && v11(v15, 1LL) )
    {
      return 1;
    }
    if ( a3 == 1 )
    {
      if ( IsInputThread(v9, v8, v10) )
      {
        CMouseProcessor::CMouseEvent::SignaleInjectionCompleted(a2);
      }
    }
    return v6;
  }
  else
  {
    v13 = 1;
    v14 = (char *)a2 + 8;
    if ( a3 != 1 || !*(_QWORD *)(*(_QWORD *)v14 + 208LL) )
    {
      v13 = 0;
    }
    v15[0] = *(_OWORD *)(*(_QWORD *)v14 + 172LL);
    return (unsigned int)ApiSetEditionForegroundQAccessibleToMouseProducer((__int64)v15, v5, v13) != 0;
  }
}
