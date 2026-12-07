/*
 * XREFs of RIMCmDeactivateContact
 * Callers:
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     rimProcessMissingPointerDeviceContacts
 *     rimProcessPointerDeviceContact
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 * Callees:
 *     ?DeactivateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@KKK@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmIsContactSuppressed
 *     rimFindLastDeviceFrame
 *     rimReleaseCursor
 */

_QWORD *__fastcall RIMCmDeactivateContact(__int64 a1, unsigned int *a2)
{
  __int64 v2; // r15
  __int64 LastDeviceFrame; // rax
  __int64 v6; // rsi
  unsigned int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r14
  int v11; // ebp
  __int64 v12; // rdx
  unsigned int **v13; // rcx
  _DWORD *v14; // rsi
  _QWORD *result; // rax
  __int64 v16; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    LastDeviceFrame = rimFindLastDeviceFrame(*(_QWORD *)(v2 + 320), v2);
    v6 = LastDeviceFrame;
    if ( LastDeviceFrame )
    {
      v7 = 0;
      if ( *(_DWORD *)(LastDeviceFrame + 24) )
      {
        do
        {
          v8 = *(_QWORD *)(v6 + 232);
          v9 = 192LL * v7;
          if ( *(unsigned __int16 *)(v9 + v8 + 8) == a2[1] && (*(_DWORD *)(v9 + v8 + 28) & 0x2000006) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131080, 336);
          }
          ++v7;
        }
        while ( v7 != *(_DWORD *)(v6 + 24) );
      }
    }
  }
  v10 = a1 + 992;
  v11 = -__CFSHR__(a2[8], 3);
  if ( (a2[8] & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 345);
  }
  v12 = *((_QWORD *)a2 + 2);
  if ( *(unsigned int **)(v12 + 8) != a2 + 4 || (v13 = (unsigned int **)*((_QWORD *)a2 + 3), *v13 != a2 + 4) )
  {
LABEL_22:
    __fastfail(3u);
  }
  *v13 = (unsigned int *)v12;
  v14 = (_DWORD *)(a1 + 1024);
  *(_QWORD *)(v12 + 8) = v13;
  if ( !*(_DWORD *)(a1 + 1024) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 349);
  }
  --*v14;
  if ( !(unsigned int)RIMCmIsContactSuppressed((__int64)a2) )
  {
    if ( !*(_DWORD *)(a1 + 1028) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 353);
      v14 = (_DWORD *)(a1 + 1024);
    }
    --*(_DWORD *)(a1 + 1028);
  }
  if ( *v14 < *(_DWORD *)(a1 + 1028) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 356);
  }
  InputTraceLogging::RIM::DeactivateContact((const struct RIMDEV *)v2, a2[1], *a2, (unsigned int)*v14);
  if ( !v11 && (*(_DWORD *)(a1 + 784) > 1u || (*(_DWORD *)(a1 + 368) & 0x20) != 0) )
  {
    rimReleaseCursor(a1, a2[1]);
  }
  result = memset(a2, 0, 0xB30uLL);
  if ( !v11 )
  {
    v16 = *(_QWORD *)v10;
    result = a2 + 4;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 )
    {
      goto LABEL_22;
    }
    *result = v16;
    *((_QWORD *)a2 + 3) = v10;
    *(_QWORD *)(v16 + 8) = result;
    *(_QWORD *)v10 = result;
  }
  return result;
}
