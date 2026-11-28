/*
 * XREFs of ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x140097BDC
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004B094 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140033560 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14005132C (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x1400A3844 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 */

__int64 __fastcall HandleShutdownConfirmation(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2, DWORD a3, WCHAR *a4)
{
  char v4; // r14
  int i; // ebp
  CUser *v10; // rcx
  unsigned int v11; // ebx
  HRESULT v12; // ebx
  int v13; // eax
  CUser *v14; // rcx
  CSession *v15; // rcx
  BOOL IsBoundToConsole; // eax
  unsigned int v18[4]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+50h] [rbp-38h]
  unsigned int v21; // [rsp+90h] [rbp+8h] BYREF

  v4 = 0;
  v18[0] = 0;
  for ( i = 0; ; i = 1 )
  {
    v10 = (CUser *)*((_QWORD *)a1 + 4);
    if ( v10 )
      break;
LABEL_5:
    v12 = CoInitializeEx(0LL, 2u);
    if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147417850 )
    {
      v21 = a2;
      v13 = UsoCommitHelper::SetAndModifyShutdownFlags(a2, &v21);
      if ( v13 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            v13);
        }
      }
      else
      {
        a2 = v21;
      }
      if ( v12 >= 0 )
        CoUninitialize();
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v12);
    }
    v11 = InternalInitiateShutdown(v4, a2, a3, a4, 0);
    if ( *((_QWORD *)a1 + 4) )
      CUser::StopImpersonating(v14);
    if ( i || v11 != 1191 )
      return v11;
    v15 = (CSession *)*((_QWORD *)a1 + 2);
    v19 = 0LL;
    v20 = 0LL;
    IsBoundToConsole = CSession::IsBoundToConsole(v15);
    ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v19);
    WlDisplayMessageByResourceId(0x3E8u, ((a2 & 4) != 0) + 1202, 0x104u, v18, *((struct CUser **)a1 + 4));
    ToResetTimeout();
    if ( v18[0] != 6 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x25u,
          (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
          v18[0]);
      }
      return 1223;
    }
    a2 |= 1u;
  }
  v11 = CUser::ImpersonateUser(v10, 1);
  if ( !v11 )
  {
    v4 = 1;
    goto LABEL_5;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v11);
  }
  return v11;
}
