/*
 * XREFs of ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 * Callers:
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 * Callees:
 *     ??$GrepReleaseLockValidate@$0CB@@@YAXXZ
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     GetgptoWrap
 */

void __fastcall vTransferWndObjs(struct SURFACE *a1, HDEV a2, HDEV a3)
{
  _ERESOURCE **v6; // rsi
  __int64 v7; // rcx
  __int64 i; // rbx
  __int64 v9; // r8
  __int64 j; // rdi
  _ERESOURCE *v11; // rbx
  HDEV v12; // [rsp+48h] [rbp+10h] BYREF
  HDEV v13; // [rsp+50h] [rbp+18h] BYREF
  HSEMAPHORE v14; // [rsp+58h] [rbp+20h] BYREF

  v6 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  SEMOBJ<33>::SEMOBJ<33>((_ERESOURCE **)&v14, v6);
  v13 = a2;
  v12 = a3;
  for ( i = *(_QWORD *)GetgptoWrap(v7); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(struct SURFACE **)(i + 32) == a1 )
    {
      for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
      {
        PDEVOBJ::vReferencePdev((PDEVOBJ *)&v12, v6);
        PDEVOBJ::vUnreferencePdev(&v13, (struct Gre::Base::SESSION_GLOBALS *)v6);
      }
    }
  }
  v11 = (_ERESOURCE *)v14;
  if ( v14 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Wndobj", (__int64)v14, v9);
    GrepReleaseLockValidate<33>();
    GreReleaseSemaphoreSharedInternal(v11);
  }
}
