/*
 * XREFs of ?ParseInputReport@InteractiveControlInput@@QEAAJPEAEK@Z
 * Callers:
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ?ParseInputReport@InteractiveControlParser@@SAJPEAVInteractiveControlDevice@@PEAEKPEAUtagINTERACTIVECTRL_INFO@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall InteractiveControlInput::ParseInputReport(InteractiveControlInput *this, CHAR *a2, ULONG a3)
{
  size_t v4; // rbx
  int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rax
  void *v9; // rcx
  void *v10; // rax
  _BYTE v12[24]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-50h] BYREF

  v4 = a3;
  v6 = InteractiveControlParser::ParseInputReport(
         *((struct InteractiveControlDevice **)this + 5),
         a2,
         a3,
         (InteractiveControlInput *)((char *)this + 52));
  if ( v6 >= 0 )
  {
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v7 = **((_QWORD **)this + 5);
      if ( (*(_DWORD *)(v7 + 240) & 0x2000) != 0 )
      {
        UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(v7 + 464, (__int64)v12);
      }
      else
      {
        UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput((__int64)v12);
      }
      v8 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v13, (__int64)v12);
      *(_OWORD *)((char *)this + 92) = *(_OWORD *)v8;
      *((_DWORD *)this + 27) = *(_DWORD *)(v8 + 16);
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 5) + 228LL) )
    {
      v9 = (void *)*((_QWORD *)this + 10);
      if ( v9 )
      {
        Win32FreePool(v9);
      }
      v10 = (void *)Win32AllocPoolZInit(v4, 1819440195LL);
      *((_QWORD *)this + 10) = v10;
      memmove(v10, a2, v4);
    }
    *((_DWORD *)this + 7) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  return (unsigned int)v6;
}
