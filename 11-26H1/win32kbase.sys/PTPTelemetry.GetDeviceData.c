/*
 * XREFs of ?GetDeviceData@PTPTelemetry@@CAXPEAU_UNICODE_STRING@@0PEA_N1PEAK1PEAUtagRECT@@3@Z
 * Callers:
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 * Callees:
 *     ?GetHidVidPidStrings@RimTelemetry@@SAXQEAURIMDEV@@PEAU_UNICODE_STRING@@1@Z
 *     IsLegacyTouchPad
 *     IsTouchPointerDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall PTPTelemetry::GetDeviceData(
        struct _UNICODE_STRING *a1,
        struct _UNICODE_STRING *a2,
        bool *a3,
        bool *a4,
        unsigned int *a5,
        bool *a6,
        struct tagRECT *a7,
        struct tagRECT *a8)
{
  char v10; // bp
  unsigned __int64 *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  _BOOL8 v15; // rdx
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ecx
  __int64 v21; // rax
  struct tagRECT v22; // xmm1

  *a8 = 0LL;
  *a5 = 0;
  *a6 = 0;
  v10 = 0;
  *a7 = 0LL;
  *a3 = 0;
  *a4 = 0;
  v11 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(0LL, a2) + 17880) + 1232LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v11, 0);
  UserSessionState = W32GetUserSessionState(v13, v12);
  v15 = 0LL;
  v16 = **(_QWORD **)(*(_QWORD *)(UserSessionState + 17880) + 1240LL);
  if ( !v16 )
  {
    goto LABEL_8;
  }
  do
  {
    if ( (*(_DWORD *)(v16 + 184) & 0x80u) != 0 )
    {
      v19 = *(_QWORD *)(v16 + 480);
      if ( *(_DWORD *)(v19 + 24) == 7 )
      {
        v10 = 1;
        *(_BYTE *)(W32GetUserSessionState(v19, v15) + 13074) = 1;
        v20 = *(_DWORD *)(*(_QWORD *)(v16 + 480) + 972LL);
        switch ( v20 )
        {
          case 1:
            *a5 = 1;
            break;
          case 2:
            *a5 = 2;
            break;
          case 3:
            *a5 = 3;
            break;
          case 0:
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2153);
            break;
        }
        v21 = *(_QWORD *)(v16 + 480);
        v22 = *(struct tagRECT *)(v21 + 140);
        *a7 = *(struct tagRECT *)(v21 + 124);
        *a8 = v22;
        RimTelemetry::GetHidVidPidStrings((struct RIMDEV *const)v16, a1, a2);
        goto LABEL_17;
      }
      if ( (unsigned int)IsTouchPointerDevice(v19) )
      {
        *a4 = 1;
      }
    }
    else
    {
      if ( *(_DWORD *)(v16 + 48) != v15 )
      {
        goto LABEL_4;
      }
      if ( *(_WORD *)(v16 + 888) == v15 )
      {
        *a3 = 1;
        goto LABEL_4;
      }
      LOBYTE(v17) = IsLegacyTouchPad(v16);
      if ( v17 )
      {
        *a6 = 1;
        *(_BYTE *)(W32GetUserSessionState(v18, v15) + 13074) = 1;
LABEL_17:
        v15 = 0LL;
      }
    }
LABEL_4:
    v16 = *(_QWORD *)(v16 + 56);
  }
  while ( v16 );
  if ( v10 && *a6 != v15 )
  {
    *a6 = v15;
  }
LABEL_8:
  ExReleasePushLockSharedEx(v11, 0);
  KeLeaveCriticalRegion();
}
