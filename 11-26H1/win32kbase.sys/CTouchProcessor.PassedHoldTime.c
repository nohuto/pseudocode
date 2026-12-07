/*
 * XREFs of ?PassedHoldTime@CTouchProcessor@@AEAAHK_K0@Z
 * Callers:
 *     ?UpdateStateIndicator@CTouchProcessor@@QEAAXPEAUCInputPointerNode@@I_KUtagPOINT@@@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ApiSetGetPenHoldTime
 *     ApiSetGetTouchHoldTime
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

LARGE_INTEGER __fastcall CTouchProcessor::PassedHoldTime(PERESOURCE *this, int a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v8; // rcx
  unsigned int v9; // ebx
  LARGE_INTEGER result; // rax
  unsigned __int64 v11; // rdx
  PERESOURCE v12; // rsi
  bool v13; // cf
  bool v14; // zf
  unsigned int PenHoldTime; // eax

  v9 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8954);
  }
  result = gliQpcFreq;
  if ( gliQpcFreq.QuadPart )
  {
    if ( (unsigned __int64)(gliQpcFreq.QuadPart - 1) > 0x7FFFFFFD )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8974);
    }
    if ( !this[13] )
    {
      PenHoldTime = ApiSetGetPenHoldTime(v8);
      v8 = (unsigned __int64)((unsigned __int128)(gliQpcFreq.QuadPart * PenHoldTime * (__int128)0x20C49BA5E353F7CFLL) >> 64) >> 63;
      this[13] = (PERESOURCE)(gliQpcFreq.QuadPart * PenHoldTime / 1000);
    }
    v11 = (unsigned __int64)this[14];
    if ( !v11 )
    {
      v11 = gliQpcFreq.QuadPart * (unsigned int)ApiSetGetTouchHoldTime(v8) / 1000;
      this[14] = (PERESOURCE)v11;
    }
    v12 = (PERESOURCE)(a4 - a3);
    if ( a2 == 3 )
    {
      v13 = v12 < this[13];
      v14 = v12 == this[13];
    }
    else
    {
      v13 = (unsigned __int64)v12 < v11;
      v14 = v12 == (PERESOURCE)v11;
    }
    LOBYTE(v9) = !v13 && !v14;
    return (LARGE_INTEGER)v9;
  }
  return result;
}
