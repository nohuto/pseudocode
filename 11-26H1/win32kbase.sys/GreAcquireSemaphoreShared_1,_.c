/*
 * XREFs of ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     DxEngLockShareSem
 *     GreLockVisRgnShared
 *     NtGdiGetDeviceCaps
 *     ReleaseCacheDC
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphoreShared<1,>(_QWORD *a1, __int64 a2, __int64 a3)
{
  struct _GRETHREAD *result; // rax
  unsigned __int64 i; // rcx
  struct _GRETHREAD *v6; // rbx
  __int64 v7; // r8
  int v8; // edx
  int v9; // eax

  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockAcquireShared, a3, *a1 + 624LL, L"DynamicModeChange");
  }
  EngAcquireSemaphoreShared((HSEMAPHORE)(*a1 + 624LL));
  result = GreGetCurrentThreadCrossSessionCheck();
  v6 = result;
  if ( result )
  {
    v7 = *(_QWORD *)result;
    if ( (*(_QWORD *)result & 0xFFFFFFDFFFFFFFFEuLL) != 0 && (*(_QWORD *)result & 2) == 0 )
    {
      v8 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v9 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v7) == 0 )
        {
          v9 = v8;
        }
        v8 = v9;
      }
      if ( v9 > 1 && v9 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v9);
      }
    }
    LOBYTE(i) = *((_BYTE *)v6 + 9);
    result = (struct _GRETHREAD *)(unsigned int)(i + 1);
    *((_BYTE *)v6 + 9) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v6 |= 2uLL;
    }
  }
  return result;
}
