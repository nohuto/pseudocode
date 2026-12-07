/*
 * XREFs of ?GetCoalesceInfo@CTouchProcessor@@AEAAPEAUtagCPointerCoalesceInfo@@K@Z
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 * Callees:
 *     ?CleanupCoalesceInfo@CTouchProcessor@@AEAAXXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagCPointerCoalesceInfo *__fastcall CTouchProcessor::GetCoalesceInfo(PERESOURCE *this, unsigned int a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  unsigned int v6; // eax

  v3 = a2;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9219);
  }
  if ( !(_DWORD)v3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9220);
  }
  v4 = (unsigned __int64)(this + 18);
  *((_DWORD *)this + 37) = 0;
  if ( *((_DWORD *)this + 36) < (unsigned int)v3 )
  {
    CTouchProcessor::CleanupCoalesceInfo((CTouchProcessor *)this);
    if ( (_DWORD)v3 )
    {
      v6 = 16 * v3;
      if ( (unsigned __int64)(16 * v3) <= 0xFFFFFFFF )
      {
        if ( v6 )
        {
          this[19] = (PERESOURCE)Win32AllocPoolZInitImpl(256LL, v6, 1885631317LL);
          *(_DWORD *)v4 = v3;
        }
      }
    }
  }
  return (struct tagCPointerCoalesceInfo *)(v4 & -(__int64)(this[19] != 0LL));
}
