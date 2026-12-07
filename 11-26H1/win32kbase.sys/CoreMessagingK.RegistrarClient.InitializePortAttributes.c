/*
 * XREFs of ?InitializePortAttributes@RegistrarClient@CoreMessagingK@@CAXPEAU_ALPC_PORT_ATTRIBUTES@@@Z
 * Callers:
 *     ?Connect@RegistrarClient@CoreMessagingK@@CAJXZ
 * Callees:
 *     memset
 */

void __fastcall CoreMessagingK::RegistrarClient::InitializePortAttributes(struct _ALPC_PORT_ATTRIBUTES *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 UserCoreMessagingSessionState; // rax
  unsigned __int16 v6; // dx

  memset(a1, 0, sizeof(struct _ALPC_PORT_ATTRIBUTES));
  a1->Flags = 1114112;
  a1->SecurityQos.Length = 12;
  a1->SecurityQos.ImpersonationLevel = SecurityIdentification;
  a1->SecurityQos.EffectiveOnly = 1;
  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(v3, v2, v4);
  v6 = *(_WORD *)(UserCoreMessagingSessionState + 48);
  if ( v6 <= *(_WORD *)(UserCoreMessagingSessionState + 50) )
  {
    v6 = *(_WORD *)(UserCoreMessagingSessionState + 50);
  }
  a1->MaxMessageLength = v6 + 80LL;
}
