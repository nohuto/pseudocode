/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z
 *     WPP_SF_d
 *     WPP_SF_S
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, PWSTR *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 *v5; // r8
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  unsigned __int16 *v8; // r8
  const char *v9; // r9

  v4 = 0;
  v5 = *(unsigned __int16 **)(*((_QWORD *)this + 30) + 144LL);
  if ( !v5 || SetUserEnvironmentVariable(a2, L"UserInitLogonServer", v5) )
  {
    v8 = *(unsigned __int16 **)(*((_QWORD *)this + 30) + 64LL);
    if ( !v8 || SetUserEnvironmentVariable(a2, L"UserInitLogonScript", v8) )
    {
      v9 = (const char *)*((_QWORD *)this + 33);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x43u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v9);
        }
        if ( !SetUserEnvironmentVariable(a2, L"UserInitMprLogonScript", *((unsigned __int16 **)this + 33)) )
        {
          v4 = 14;
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            v7 = 68;
            goto LABEL_23;
          }
        }
      }
    }
    else
    {
      v4 = 14;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v7 = 66;
        goto LABEL_23;
      }
    }
  }
  else
  {
    v4 = 14;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v7 = 65;
LABEL_23:
      WPP_SF_d(v6->Logger, v7, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, 14);
    }
  }
  return v4;
}
