/*
 * XREFs of ?ProcessPTPMouseInput@CHidInput@@QEAAXPEAXPEAU_MOUSE_INPUT_DATA@@_K2K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateForHardwareDerivedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CHidInput::ProcessPTPMouseInput(
        CHidInput *this,
        void *a2,
        struct _MOUSE_INPUT_DATA *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v7; // xmm1_8
  __int64 v8; // rax
  int v9[6]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-20h] BYREF

  *((_QWORD *)this + 169) = a2;
  *((_OWORD *)this + 85) = *(_OWORD *)&a3->UnitId;
  v7 = *(_QWORD *)&a3->LastY;
  *((_QWORD *)this + 174) = a5;
  *((_DWORD *)this + 350) = a6;
  *((_QWORD *)this + 172) = v7;
  *((_QWORD *)this + 173) = a4;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput((ULONG_PTR)v9);
    v8 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v10, v9);
    *(_OWORD *)((char *)this + 1404) = *(_OWORD *)v8;
    *((_DWORD *)this + 355) = *(_DWORD *)(v8 + 16);
  }
  CRIMBase::SensorDoWorkAndWait((__int64)this, 0xCu);
}
