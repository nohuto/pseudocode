/*
 * XREFs of ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 * Callers:
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

NEEDDYNAMICMODECHANGESHARELOCK *__fastcall NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
        NEEDDYNAMICMODECHANGESHARELOCK *this,
        char a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // r8
  struct _GRETHREAD *v7; // rax
  struct _GRETHREAD *v8; // rbx
  __int64 v9; // r8
  char v10; // cl
  int v12; // edx
  unsigned __int64 i; // rcx
  int v14; // eax

  v5 = *(_QWORD **)(W32GetSessionState() + 88);
  *(_QWORD *)this = v5;
  *((_BYTE *)this + 8) = a2;
  if ( a2 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v4, &LockAcquireShared, v6, *v5 + 624LL, L"DynamicModeChange");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)(*v5 + 624LL));
    v7 = GreGetCurrentThreadCrossSessionCheck();
    v8 = v7;
    if ( v7 )
    {
      v9 = *(_QWORD *)v7;
      if ( (*(_QWORD *)v7 & 0xFFFFFFDFFFFFFFFEuLL) != 0 && (*(_QWORD *)v7 & 2) == 0 )
      {
        v12 = 38;
        for ( i = 0LL; i < 0x40; ++i )
        {
          v14 = i;
          if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v9) == 0 )
          {
            v14 = v12;
          }
          v12 = v14;
        }
        if ( v14 > 1 && v14 != 38 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v14);
        }
      }
      v10 = *((_BYTE *)v8 + 9);
      *((_BYTE *)v8 + 9) = v10 + 1;
      if ( !v10 )
      {
        *(_QWORD *)v8 |= 2uLL;
      }
    }
  }
  return this;
}
