/*
 * XREFs of ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     GreLockVisRgnShared
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphoreShared<2,>(_QWORD *a1, __int64 a2, __int64 a3)
{
  struct _GRETHREAD *result; // rax
  unsigned __int64 i; // rcx
  struct _GRETHREAD *v6; // rbx
  __int64 v7; // r8
  int v8; // edx
  int v9; // eax

  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockAcquireShared, a3, *a1 + 1144LL, L"GreLock");
  }
  EngAcquireSemaphoreShared((HSEMAPHORE)(*a1 + 1144LL));
  result = GreGetCurrentThreadCrossSessionCheck();
  v6 = result;
  if ( result )
  {
    v7 = *(_QWORD *)result;
    if ( (*(_QWORD *)result & 0xFFFFFFDFFFFFFFFCuLL) != 0 && (v7 & 4) == 0 )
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
      if ( v9 > 2 && v9 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v9);
      }
    }
    LOBYTE(i) = *((_BYTE *)v6 + 10);
    result = (struct _GRETHREAD *)(unsigned int)(i + 1);
    *((_BYTE *)v6 + 10) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v6 |= 4uLL;
    }
  }
  return result;
}
