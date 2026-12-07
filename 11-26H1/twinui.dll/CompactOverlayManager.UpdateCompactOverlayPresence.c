/*
 * XREFs of ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCompactOverlayManager@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

__int64 __fastcall CompactOverlayManager::UpdateCompactOverlayPresence(CompactOverlayManager *this, int a2, __int64 a3)
{
  SmartCookie *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LOBYTE(a3) = *((_DWORD *)this + 118) != 0;
  if ( (_BYTE)a3 == (a2 != 0) )
  {
    return 0LL;
  }
  v6 = (CompactOverlayManager *)((char *)this + 352);
  if ( !a2 )
  {
    SmartCookie::Unregister(v6);
    return 0LL;
  }
  v7 = SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CompactOverlayManager *>(
         (__int64)v6,
         *((_QWORD *)this + 9),
         a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    369LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
