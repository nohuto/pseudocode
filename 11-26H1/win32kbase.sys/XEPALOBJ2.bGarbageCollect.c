/*
 * XREFs of ?bGarbageCollect@XEPALOBJ2@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

bool __fastcall XEPALOBJ2::bGarbageCollect(XEPALOBJ2 *this, _ERESOURCE **a2)
{
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // r8
  _ERESOURCE *v6; // rbx
  bool v7; // di
  struct _GRETHREAD *v8; // rax
  bool v9; // zf
  _ERESOURCE *v11; // rbx
  struct _GRETHREAD *v12; // rax
  HSEMAPHORE v13; // [rsp+30h] [rbp+8h] BYREF

  SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v13, a2);
  if ( *(_QWORD *)this )
  {
    v4 = XEPALOBJ::bDeletePalette(this, 1);
    v6 = (_ERESOURCE *)v13;
    v7 = v4 != 0;
    if ( v13 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v13, v5);
      v8 = GreGetCurrentThreadCrossSessionCheck();
      if ( v8 )
      {
        v9 = (*((_BYTE *)v8 + 21))-- == 1;
        if ( v9 )
        {
          *(_QWORD *)v8 &= ~0x2000uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v6);
    }
    return v7;
  }
  else
  {
    v11 = (_ERESOURCE *)v13;
    if ( v13 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v13, v3);
      v12 = GreGetCurrentThreadCrossSessionCheck();
      if ( v12 )
      {
        v9 = (*((_BYTE *)v12 + 21))-- == 1;
        if ( v9 )
        {
          *(_QWORD *)v12 &= ~0x2000uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v11);
    }
    return 0;
  }
}
