/*
 * XREFs of GreLockVisRgnPublish
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0L@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 */

struct _GRETHREAD *__fastcall GreLockVisRgnPublish(__int64 a1)
{
  __int64 v1; // rdx
  _ERESOURCE **v2; // rcx
  __int64 v3; // r8
  _ERESOURCE *v4; // rbx
  int v6; // [rsp+20h] [rbp-18h]

  v2 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v4 = *v2;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v6 = 0;
    McTemplateK0pqz_EtwWriteTransfer((__int64)v2, v1, v3, &v4[12], v6, L"VisRgnPublish");
  }
  GreAcquireSemaphoreInternal(v4 + 12);
  return GrepAcquireLockValidate<11>();
}
