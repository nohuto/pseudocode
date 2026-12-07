/*
 * XREFs of ??1ReferencedW32Process@@QEAA@XZ
 * Callers:
 *     HmgIncProcessHandleCountEx
 *     HmgIsProcessCleanupRequiredByW32Pid
 * Callees:
 *     GreDeleteFastMutex
 *     UserDeleteW32Process
 */

void __fastcall ReferencedW32Process::~ReferencedW32Process(ReferencedW32Process *this)
{
  __int64 v1; // rbx
  void *v3; // rsi
  bool v4; // dl

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    v3 = *(void **)v1;
    v4 = (*(_DWORD *)(v1 + 276) & 0x200) == 0;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 8), 0xFFFFFFFF) == 1 )
    {
      if ( v4 )
      {
        if ( v4 )
        {
          UserDeleteW32Process((RTL_BITMAP *)v1);
        }
      }
      else
      {
        PsSetProcessWin32Process(*(_QWORD *)v1, 0LL, v1);
        GreDeleteFastMutex((char *)v1);
      }
    }
    ObfDereferenceObject(v3);
    *(_QWORD *)this = 0LL;
  }
}
