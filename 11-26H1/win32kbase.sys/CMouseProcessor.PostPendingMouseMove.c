/*
 * XREFs of ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     PostPendingMouseMove
 * Callees:
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?PostMouseMoveToQ@CMouseProcessor@@AEAAXPEAUtagQ@@AEBUtagLOGICALPOINT@@_K22PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@PEBU_InputDeviceHandle@@2@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::PhysicalCursorPointAsLogicalPoint
 *     Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetUnavailableInputSource
 *     UserIsCurrentThreadDesktopComposed
 */

void __fastcall CMouseProcessor::PostPendingMouseMove(CMouseProcessor *this, struct tagQ *a2)
{
  __int64 v4; // rcx
  char *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // xmm1_8
  int v9; // eax
  _DWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  _DWORD *v16; // rax
  __int64 v17; // r9
  unsigned __int64 v18; // [rsp+20h] [rbp-78h]
  struct UIPrivilegeIsolation::SourceSecurityIdentity *v19; // [rsp+38h] [rbp-60h]
  struct UIPrivilegeIsolation::SourceSecurityIdentity *v20; // [rsp+38h] [rbp-60h]
  struct _InputDeviceHandle *v21; // [rsp+40h] [rbp-58h]
  struct _InputDeviceHandle *v22; // [rsp+40h] [rbp-58h]
  unsigned __int64 v23; // [rsp+48h] [rbp-50h]
  __int64 v24; // [rsp+58h] [rbp-40h] BYREF
  int v25; // [rsp+60h] [rbp-38h]
  _BYTE v26[24]; // [rsp+68h] [rbp-30h] BYREF

  if ( (*((_DWORD *)a2 + 139) & 0x20) != 0 )
  {
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((unsigned int *)a2 + 84, (ULONG_PTR)v26);
      if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
      {
        v5 = (char *)a2 + 264;
        v23 = *((_QWORD *)a2 + 45);
        v21 = (struct tagQ *)((char *)a2 + 304);
        v19 = (struct UIPrivilegeIsolation::SourceSecurityIdentity *)v26;
LABEL_11:
        v12 = v5 + 64;
        CMouseProcessor::PostMouseMoveToQ(
          this,
          a2,
          (const struct tagLOGICALPOINT *)v5,
          *((_QWORD *)v5 + 2),
          *((_QWORD *)v5 + 3),
          *((_QWORD *)v5 + 4),
          (const struct tagINPUT_MESSAGE_SOURCE *)v5 + 8,
          v19,
          v21,
          v23);
        SetUnavailableInputSource(v12);
        goto LABEL_17;
      }
      if ( (unsigned int)UserIsCurrentThreadDesktopComposed(v4) )
      {
        v8 = *((_QWORD *)a2 + 26);
        v9 = *((_DWORD *)a2 + 54);
      }
      else
      {
        v10 = anonymous_namespace_::PhysicalCursorPointAsLogicalPoint(&v24, v6, v7);
        v8 = *(_QWORD *)v10;
        v9 = v10[2];
      }
      v25 = v9;
      v22 = (struct tagQ *)((char *)a2 + 240);
      v20 = (struct UIPrivilegeIsolation::SourceSecurityIdentity *)v26;
    }
    else
    {
      if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
      {
        v5 = (char *)a2 + 264;
        v23 = *((_QWORD *)a2 + 45);
        v21 = (struct tagQ *)((char *)a2 + 304);
        v19 = 0LL;
        goto LABEL_11;
      }
      if ( (unsigned int)UserIsCurrentThreadDesktopComposed(v11) )
      {
        v8 = *((_QWORD *)a2 + 26);
        v15 = *((_DWORD *)a2 + 54);
      }
      else
      {
        v16 = anonymous_namespace_::PhysicalCursorPointAsLogicalPoint(&v24, v13, v14);
        v8 = *(_QWORD *)v16;
        v15 = v16[2];
      }
      v25 = v15;
      v22 = (struct tagQ *)((char *)a2 + 240);
      v20 = 0LL;
    }
    v17 = *((_QWORD *)a2 + 28);
    v18 = *((_QWORD *)a2 + 29);
    v24 = v8;
    CMouseProcessor::PostMouseMoveToQ(
      this,
      a2,
      (const struct tagLOGICALPOINT *)&v24,
      v17,
      v18,
      0LL,
      0LL,
      v20,
      v22,
      0xFFFFFFFFFFFFFFFFuLL);
LABEL_17:
    if ( (*((_DWORD *)a2 + 139) & 0x20) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1958);
    }
  }
}
