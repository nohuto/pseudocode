/*
 * XREFs of GreDeleteObject
 * Callers:
 *     ?DestroyFont@@YAXPEAPEAUHFONT__@@@Z
 *     ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     bInitBRUSHOBJ
 *     CleanupGDI
 *     DeleteMaybeSpecialRgn
 *     DestroyCacheDC
 *     GetMonitorDC
 *     UserSetDCVisRgn
 *     UserValidateCopyRgn
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     bDeleteBrush
 *     bDeleteFont
 *     bDeleteRegion
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall GreDeleteObject(struct HOBJ__ *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // ecx
  __int64 v5; // rcx
  __int64 SessionState; // rax
  __int64 v7; // rcx
  int v8; // ecx
  unsigned int v9; // edi
  int (*v10)(void); // rax
  __int64 v11; // rax
  unsigned int v12; // esi
  __int64 v13; // r8
  _ERESOURCE *v14; // rbx
  struct _GRETHREAD *v15; // rax
  bool v16; // zf
  __int64 v17; // r8
  _ERESOURCE *v18; // rbx
  struct _GRETHREAD *v19; // rax
  int *v20; // [rsp+30h] [rbp+8h] BYREF
  HSEMAPHORE v21; // [rsp+38h] [rbp+10h] BYREF

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v2 = (((unsigned int)a1 >> 16) & 0x1F) - 1;
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = v2 - 3;
  if ( !v3 )
  {
    return bDeleteRegion((HRGN)a1);
  }
  v5 = v3 - 1;
  if ( !(_DWORD)v5 )
  {
    SessionState = W32GetSessionState(v5);
    return bDeleteSurface(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), (HSURF)a1);
  }
  v7 = (unsigned int)(v5 - 3);
  if ( !(_DWORD)v7 )
  {
    v11 = W32GetSessionState(v7);
    SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v21, *(_ERESOURCE ***)(v11 + 88));
    EPALOBJ::EPALOBJ((EPALOBJ *)&v20, (HPALETTE)a1);
    if ( v20 && (v20[6] & 0x1000000) == 0 )
    {
      v12 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v20, 0);
      EPALOBJ::~EPALOBJ(&v20);
      v14 = (_ERESOURCE *)v21;
      if ( v21 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v21, v13);
        v15 = GreGetCurrentThreadCrossSessionCheck();
        if ( v15 )
        {
          v16 = (*((_BYTE *)v15 + 21))-- == 1;
          if ( v16 )
          {
            *(_QWORD *)v15 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v14);
      }
      return v12;
    }
    EPALOBJ::~EPALOBJ(&v20);
    v18 = (_ERESOURCE *)v21;
    if ( v21 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v21, v17);
      v19 = GreGetCurrentThreadCrossSessionCheck();
      if ( v19 )
      {
        v16 = (*((_BYTE *)v19 + 21))-- == 1;
        if ( v16 )
        {
          *(_QWORD *)v19 &= ~0x2000uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v18);
    }
    return 0LL;
  }
  v8 = v7 - 2;
  if ( v8 )
  {
    if ( v8 == 6 )
    {
      return bDeleteBrush(a1, 0, 0);
    }
    return 0LL;
  }
  v9 = 0;
  v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 584LL);
  if ( v10 )
  {
    if ( v10() >= 0 )
    {
      return (unsigned int)bDeleteFont((__int64)a1, 0);
    }
  }
  return v9;
}
