/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     DrvEnableMDEV
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 */

void __fastcall GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(__int64 a1, _ERESOURCE *a2, __int64 a3)
{
  struct _GRETHREAD *v4; // rax

  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(a1, &LockRelease, a3, a2, L"Sprite");
  }
  v4 = GreGetCurrentThreadCrossSessionCheck();
  if ( v4 )
  {
    if ( (*((_BYTE *)v4 + 14))-- == 1 )
    {
      *(_QWORD *)v4 &= ~0x40uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(a2);
}
