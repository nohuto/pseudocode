/*
 * XREFs of ??0MLOCKOBJ@@QEAA@XZ
 * Callers:
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 */

MLOCKOBJ *__fastcall MLOCKOBJ::MLOCKOBJ(MLOCKOBJ *this)
{
  __int64 *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rbx
  MLOCKOBJ *result; // rax
  int v7; // [rsp+20h] [rbp-18h]

  v2 = *(__int64 **)(W32GetSessionState(this) + 88);
  v5 = *v2;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v7 = 0;
    McTemplateK0pqz_EtwWriteTransfer(v3, (__int64)v2, v4, v5 + 1512, v7, L"Hmgr");
  }
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v3, (_ERESOURCE *)(v5 + 1512));
  result = this;
  *(_DWORD *)this = 1;
  return result;
}
