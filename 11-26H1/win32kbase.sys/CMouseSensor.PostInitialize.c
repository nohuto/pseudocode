/*
 * XREFs of ?PostInitialize@CMouseSensor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMouseProcessor@@IEAA@XZ
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     isInputVirtualizationEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseSensor::PostInitialize(CMouseSensor *this)
{
  unsigned int v1; // ebx
  CMouseProcessor *v3; // rax
  CMouseProcessor *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 result; // rax

  v1 = 0;
  if ( *((_QWORD *)this + 166) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 62);
  }
  *((_QWORD *)this + 166) = 0LL;
  v3 = (CMouseProcessor *)Win32AllocPoolZInitImpl(256LL, 0x1620uLL, 1347252848LL);
  if ( v3 && (v4 = CMouseProcessor::CMouseProcessor(v3)) != 0LL )
  {
    *((_QWORD *)this + 166) = v4;
    if ( isInputVirtualizationEnabled(v6, v5, v7) )
    {
      CIVChannel::Initialize((CMouseSensor *)((char *)this + 1264), v8, v9);
    }
  }
  else
  {
    v1 = -1073741801;
  }
  *((_QWORD *)this + 181) = gliQpcFreq.QuadPart * (unsigned __int64)*((unsigned int *)this + 350) / 0x3E8;
  result = v1;
  *((_QWORD *)this + 182) = gliQpcFreq.QuadPart * (unsigned __int64)*((unsigned int *)this + 356) / 0x3E8;
  return result;
}
