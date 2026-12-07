/*
 * XREFs of ?AccessCheckTargetPolicy@DXGDISPLAYMANAGEROBJECT@@SAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 * Callers:
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsCurrentThreadAppContainer@DXGPROCESS@@SA_NXZ
 *     ?MonitorAreSpecializedDisplaysSupported@@YAHXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::AccessCheckTargetPolicy(__int64 a1, __int64 a2)
{
  char v2; // bp
  int v3; // ebx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v5; // rdi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  struct DXGSESSIONDATA *v8; // rsi
  bool v9; // di
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  BOOLEAN HasCapability; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2;
  v3 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v5 = Current;
  if ( Current && (*((_DWORD *)Current + 102) & 4) != 0 )
  {
    return 0LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v8 = SessionData;
  if ( SessionData )
  {
    if ( *((_BYTE *)SessionData + 18500) )
    {
      return 0LL;
    }
  }
  if ( (*(unsigned int (**)(void))(*((_QWORD *)v5 + 11) + 224LL))() )
  {
    if ( RtlIsMultiSessionSku() )
    {
      v9 = g_OSTestSigningEnabled != 0;
      if ( v8 && *((_BYTE *)v8 + 18501) )
      {
        v9 = 0;
      }
      if ( DXGPROCESS::IsCurrentThreadAppContainer() || v2 && !v9 )
      {
        return 3221225506LL;
      }
      if ( v3 != 2 )
      {
        return v3 != 1 ? 0xC0000022 : 0;
      }
      if ( !MonitorAreSpecializedDisplaysSupported() && !v9 )
      {
        return 3221225506LL;
      }
      return 0LL;
    }
    if ( !DXGPROCESS::IsCurrentThreadAppContainer() )
    {
      return 0LL;
    }
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"shellDisplayManagement");
    HasCapability = 0;
    if ( RtlCapabilityCheck(0LL, &DestinationString, &HasCapability) >= 0 )
    {
      if ( HasCapability )
      {
        return 0LL;
      }
    }
  }
  return 3221225506LL;
}
