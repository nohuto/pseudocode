/*
 * XREFs of IsRpcCallerLocalSystem
 * Callers:
 *     WmsgRpcSecurityCallback
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_s
 */

_BOOL8 IsRpcCallerLocalSystem()
{
  int v0; // ebx
  RPC_STATUS IsClientLocal; // eax
  CMachine *v2; // rcx
  unsigned __int16 v3; // dx
  const char *v4; // r9
  BOOL IsMember; // [rsp+40h] [rbp+8h] BYREF
  unsigned int ClientLocalFlag; // [rsp+48h] [rbp+10h] BYREF

  ClientLocalFlag = 0;
  IsMember = 0;
  v0 = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &ClientLocalFlag);
  if ( IsClientLocal )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 12;
LABEL_15:
      WPP_SF_d(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids, IsClientLocal);
    }
  }
  else if ( ClientLocalFlag )
  {
    IsClientLocal = RpcImpersonateClient(0LL);
    if ( IsClientLocal )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 14;
        goto LABEL_15;
      }
    }
    else
    {
      v0 = 1;
      if ( CheckTokenMembership(0LL, &unk_1400B9CC8, &IsMember) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v4 = "TRUE";
          if ( !IsMember )
          {
            v4 = "FALSE";
          }
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids,
            v4);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
        }
        IsMember = 0;
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  if ( v0
    && RpcRevertToSelf()
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  return IsMember;
}
