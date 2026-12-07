/*
 * XREFs of ?WnfCallback@LongPowerButtonHoldListener@@CAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@E@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgkRequestDisplayRecoveryToBroker@@YAJXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionMgr@DXGGLOBAL@@QEAAPEAVDXGSESSIONMGR@@XZ
 *     ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall LongPowerButtonHoldListener::WnfCallback(
        struct _EX_WNF_SUBSCRIPTION *a1,
        const struct _WNF_STATE_NAME *a2,
        __int64 a3,
        __int64 a4,
        const struct _WNF_TYPE_ID *a5,
        char *a6)
{
  __int64 v6; // rcx
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  struct DXGSESSIONDATA *v9; // rax
  struct DXGSESSIONDATA *v10; // rdi
  _KPROCESS *v11; // rdx
  DXGGLOBAL *v12; // rax
  struct DXGSESSIONDATA **v13; // rax
  __int64 OutputBufferLength; // [rsp+20h] [rbp-69h]
  _BYTE OutputBuffer[4]; // [rsp+30h] [rbp-59h] BYREF
  int v17; // [rsp+34h] [rbp-55h] BYREF
  int v18; // [rsp+38h] [rbp-51h] BYREF
  __int64 InputBuffer; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v20[16]; // [rsp+48h] [rbp-41h] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-31h] BYREF
  char v22; // [rsp+88h] [rbp-1h]
  _BYTE v23[24]; // [rsp+90h] [rbp+7h] BYREF

  if ( *a2 == WNF_PO_POWER_BUTTON_STATE )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (struct DXGFASTMUTEX *const)(a6 + 24), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
    v6 = *(_QWORD *)a6;
    v18 = 0;
    v17 = 24;
    memset(v23, 0, sizeof(v23));
    if ( (int)ExQueryWnfStateData(v6, (__int64)&v18, (__int64)v23, (__int64)&v17, OutputBufferLength) < 0 || v17 != 24 )
    {
      goto LABEL_18;
    }
    if ( (v23[0] & 1) != 0 )
    {
      if ( *(_DWORD *)v23 >> 1 < *((_DWORD *)a6 + 3) || a6[8] )
      {
        if ( *(_DWORD *)v23 >> 1 < *((_DWORD *)a6 + 4) || a6[9] )
        {
          goto LABEL_18;
        }
        if ( a6[88] )
        {
          Global = DXGGLOBAL::GetGlobal();
          SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
          v9 = DXGSESSIONMGR::AcquireConsoleSessionModeChangeLock(SessionMgr);
          v10 = v9;
          if ( v9 )
          {
            v11 = (_KPROCESS *)*((_QWORD *)v9 + 2332);
            v22 = 0;
            CPROCESSATTACHHELPER::Attach(&ApcState, v11);
            DxgkRequestDisplayRecoveryToBroker();
            v12 = DXGGLOBAL::GetGlobal();
            v13 = (struct DXGSESSIONDATA **)DXGGLOBAL::GetSessionMgr(v12);
            DXGSESSIONMGR::ReleaseConsoleSessionModeChangeLock(v13, v10);
            CPROCESSATTACHHELPER::Detach(&ApcState);
          }
        }
        else
        {
          OutputBuffer[0] = 0;
          InputBuffer = 49LL;
          if ( ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u) >= 0 && OutputBuffer[0] )
          {
            goto LABEL_18;
          }
          *(_LIST_ENTRY **)((char *)&ApcState.ApcListHead[0].Flink + 4) = 0LL;
          HIDWORD(ApcState.ApcListHead[0].Blink) = 0;
          ApcState.ApcListHead[1].Blink = 0LL;
          LODWORD(ApcState.ApcListHead[0].Flink) = 16;
          ApcState.ApcListHead[1].Flink = (_LIST_ENTRY *)2;
          SMgrGdiCallout((__int64)&ApcState, 0x200000000LL, 0LL, 0LL, 0LL, 0LL);
        }
        a6[9] = 1;
      }
      else
      {
        *(_LIST_ENTRY **)((char *)&ApcState.ApcListHead[0].Flink + 4) = 0LL;
        HIDWORD(ApcState.ApcListHead[0].Blink) = 0;
        ApcState.ApcListHead[1].Blink = 0LL;
        *(_OWORD *)(a6 + 72) = *(_OWORD *)&v23[8];
        LODWORD(ApcState.ApcListHead[0].Flink) = 16;
        ApcState.ApcListHead[1].Flink = (_LIST_ENTRY *)1;
        SMgrGdiCallout((__int64)&ApcState, 0x200000000LL, 0LL, 0LL, 0LL, 0LL);
        a6[8] = 1;
      }
    }
    else
    {
      *((_WORD *)a6 + 4) = 0;
    }
LABEL_18:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
  }
  return 0LL;
}
