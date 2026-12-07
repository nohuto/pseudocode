/*
 * XREFs of ?PostInitialize@CKeyboardSensor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     isInputVirtualizationEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CKeyboardSensor::PostInitialize(CKeyboardSensor *this)
{
  unsigned int v1; // ebx
  _DWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8

  v1 = 0;
  if ( *((_QWORD *)this + 166) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 74);
  }
  *((_QWORD *)this + 166) = 0LL;
  v3 = Win32AllocPoolZInitImpl(256LL, 0x20uLL, 1347121776LL);
  if ( v3 )
  {
    v3[2] = 1;
    *(_QWORD *)v3 = &CBaseProcessor::`vftable';
    *((_QWORD *)v3 + 2) = 0LL;
    v3[6] = 0;
    *((_QWORD *)this + 166) = v3;
    if ( isInputVirtualizationEnabled((__int64)&CBaseProcessor::`vftable', v4, v5) )
    {
      CIVChannel::Initialize((CKeyboardSensor *)((char *)this + 1264), v6, v7);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v1;
}
