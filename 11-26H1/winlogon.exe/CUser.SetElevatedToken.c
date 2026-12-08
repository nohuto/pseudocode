/*
 * XREFs of ?SetElevatedToken@CUser@@AEAAKXZ
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 * Callees:
 *     WPP_SF_d
 */

ULONG __fastcall CUser::SetElevatedToken(CUser *this)
{
  void *v2; // rcx
  NTSTATUS v3; // eax
  NTSTATUS v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  int TokenInformation; // [rsp+40h] [rbp+8h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  ReturnLength = 0;
  TokenInformation = 0;
  v2 = (void *)*((_QWORD *)this + 17);
  v10 = 0LL;
  v3 = NtQueryInformationToken(v2, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v7 = 248;
LABEL_10:
      WPP_SF_d(v6->Logger, v7, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v3);
    }
  }
  else if ( TokenInformation == 3 )
  {
    v3 = NtQueryInformationToken(*((HANDLE *)this + 17), TokenLinkedToken, &v10, 8u, &ReturnLength);
    v4 = v3;
    if ( v3 >= 0 )
    {
      *((_QWORD *)this + 18) = v10;
      return RtlNtStatusToDosError(v4);
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v7 = 249;
      goto LABEL_10;
    }
  }
  return RtlNtStatusToDosError(v4);
}
