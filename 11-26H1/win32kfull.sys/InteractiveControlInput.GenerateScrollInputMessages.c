/*
 * XREFs of ?GenerateScrollInputMessages@InteractiveControlInput@@IEAAJPEAUtagWND@@I@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 * Callees:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall InteractiveControlInput::GenerateScrollInputMessages(
        InteractiveControlInput *this,
        struct tagWND *a2,
        char a3)
{
  unsigned int v3; // ebx
  const struct UIPrivilegeIsolation::SourceSecurityIdentity *v5; // r9
  _BYTE v7[24]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( a3 < 0 )
  {
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((__int64)this + 92, (__int64)v7);
      v5 = (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)v7;
    }
    else
    {
      v5 = 0LL;
    }
    return (unsigned int)InteractiveControlDefaultScroller::GenerateMessages(
                           (InteractiveControlDefaultScroller *)(*((_QWORD *)this + 5) + 264LL),
                           (__int64)this + 52,
                           *((unsigned int *)this + 12),
                           v5);
  }
  return v3;
}
