/*
 * XREFs of ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callers:
 *     ?_RIMCallBack@CBaseInput@@CAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXW4_RIM_DEVICE_TYPE@@@Z
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?PerformPnpNotification@CBaseInput@@AEAAXPEBU_DevicePnpNotification@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _lambda_143b030d059daf7702a514eda34ef046_::_lambda_143b030d059daf7702a514eda34ef046_
 *     _lambda_143b030d059daf7702a514eda34ef046_::operator()
 *     IsThreadCrossSessionAttached
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMHandleAnySignalledReadsOnDestroyed
 */

void __fastcall CBaseInput::RIMCallBack(CBaseInput *this, struct RIMDevChangeStruct *a2)
{
  __int64 v3; // rbx
  bool v5; // si
  BOOL v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r14
  int v11; // r15d
  int v12; // eax
  __int64 *v13; // r14
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  int v16; // [rsp+30h] [rbp-10h]
  int v17; // [rsp+34h] [rbp-Ch]
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  v3 = *((_QWORD *)a2 + 3);
  v5 = *((_DWORD *)a2 + 1) != 3;
  v6 = IsThreadCrossSessionAttached();
  RIMHandleAnySignalledReadsOnDestroyed((__int64)a2, v7, v8);
  if ( !v6 && CBaseInput::ExecutingOnSensorHostingThread(this) )
  {
    goto LABEL_3;
  }
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)(v3 + 240) |= 0x20000000u;
LABEL_36:
    v5 = 0;
    goto LABEL_3;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    KeBugCheck(0x164u);
  }
  if ( (unsigned int)(*(_DWORD *)a2 - 3) > 1 )
  {
    LODWORD(v18) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2235);
  }
  if ( !PtiCurrent() )
  {
    goto LABEL_36;
  }
LABEL_3:
  lambda_143b030d059daf7702a514eda34ef046_::_lambda_143b030d059daf7702a514eda34ef046_(&v18, (__int64)this);
  v10 = v9;
  v11 = v9;
  if ( *(_DWORD *)a2 == 1 )
  {
    if ( v6 )
    {
      if ( (*(_DWORD *)(v3 + 240) & 0x2000) != 0 )
      {
        LODWORD(v18) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2319);
      }
    }
    else
    {
      v11 = lambda_143b030d059daf7702a514eda34ef046_::operator()(&v18, v3, 1);
      if ( v11 )
      {
        v13 = (__int64 *)(v3 + 72);
        if ( !v3 )
        {
          v13 = 0LL;
        }
        v10 = *v13;
      }
    }
  }
  else if ( *(_DWORD *)a2 == 2 )
  {
    if ( *(_QWORD *)((v3 + 72) & -(__int64)(v3 != 0)) == v9 )
    {
      lambda_143b030d059daf7702a514eda34ef046_::operator()(&v18, v3, 1);
    }
    v11 = lambda_143b030d059daf7702a514eda34ef046_::operator()(&v18, v3, *(_DWORD *)a2);
    v10 = *(_QWORD *)((v3 + 72) & -(__int64)(v3 != 0));
  }
  else if ( (*(_DWORD *)(v3 + 240) & 0x20000000) == 0 )
  {
    v10 = *(_QWORD *)(v3 + 72);
    v11 = lambda_143b030d059daf7702a514eda34ef046_::operator()(&v18, v3, *(_DWORD *)a2);
  }
  if ( *(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 2 )
  {
    CBaseInput::ApplyRimDevBackedDeviceSummaryInformation((__int64)this, *((_DWORD *)a2 + 1));
  }
  if ( v5 && v10 )
  {
    if ( *((_DWORD *)a2 + 1) == 3 )
    {
      LODWORD(v18) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2369);
    }
    v12 = *(_DWORD *)(v3 + 240);
    if ( (v12 & 0x20000000) != 0 )
    {
      *(_DWORD *)(v3 + 240) = v12 & 0xDFFFFFFF;
      if ( *(_DWORD *)a2 == 2 )
      {
        v15 = v10;
        v14 = v3 + 72;
        v16 = 0;
        v17 = 1;
        CBaseInput::PerformPnpNotification(this, (const struct _DevicePnpNotification *)&v14);
      }
      else
      {
        v5 = 0;
      }
    }
    if ( v5 )
    {
      v15 = v10;
      v14 = v3 + 72;
      v17 = *(_DWORD *)a2;
      v16 = v11;
      CBaseInput::PerformPnpNotification(this, (const struct _DevicePnpNotification *)&v14);
    }
  }
}
