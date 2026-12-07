/*
 * XREFs of NtGdiDeleteObjectApp
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     bDeleteBrush
 *     bDeleteFont
 *     bDeleteRegion
 *     EtwTraceGreLockReleaseSemaphore
 *     GreGetObjectOwner
 *     GrepDeleteDC
 */

__int64 __fastcall NtGdiDeleteObjectApp(struct HOBJ__ *a1)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int v5; // esi
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  struct Gre::Base::SESSION_GLOBALS *v11; // rbx
  __int64 v12; // r8
  __int64 SessionState; // rax
  unsigned int v14; // edi
  __int64 v15; // r8
  _ERESOURCE *v16; // rbx
  struct _GRETHREAD *v17; // rax
  bool v18; // zf
  __int64 v19; // r8
  _ERESOURCE *v20; // rbx
  struct _GRETHREAD *v21; // rax
  int *v22; // [rsp+30h] [rbp+8h] BYREF
  HSEMAPHORE v23; // [rsp+38h] [rbp+10h] BYREF

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v3 = ((unsigned int)a1 >> 16) & 0x1F;
  v5 = 0;
  if ( (unsigned int)GreGetObjectOwner((unsigned int)a1, v3) )
  {
    v6 = v3 - 1;
    if ( !v6 )
    {
      return GrepDeleteDC((HDC)a1, 0);
    }
    v7 = v6 - 3;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 3;
        if ( v9 )
        {
          v10 = v9 - 2;
          if ( !v10 )
          {
            return (__int64)bDeleteFont((__int64)a1, 0);
          }
          if ( v10 != 6 )
          {
            return 0LL;
          }
          return bDeleteBrush(a1, 0, 0);
        }
        else
        {
          SessionState = W32GetSessionState(v4);
          SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v23, *(_ERESOURCE ***)(SessionState + 88));
          EPALOBJ::EPALOBJ((EPALOBJ *)&v22, (HPALETTE)a1);
          if ( !v22 || (v22[6] & 0x1000000) != 0 )
          {
            EPALOBJ::~EPALOBJ(&v22);
            v20 = (_ERESOURCE *)v23;
            if ( v23 )
            {
              EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v23, v19);
              v21 = GreGetCurrentThreadCrossSessionCheck();
              if ( v21 )
              {
                v18 = (*((_BYTE *)v21 + 21))-- == 1;
                if ( v18 )
                {
                  *(_QWORD *)v21 &= ~0x2000uLL;
                }
              }
              GreReleaseSemaphoreSharedInternal(v20);
            }
            return 0LL;
          }
          v14 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v22, 0);
          EPALOBJ::~EPALOBJ(&v22);
          v16 = (_ERESOURCE *)v23;
          if ( v23 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v23, v15);
            v17 = GreGetCurrentThreadCrossSessionCheck();
            if ( v17 )
            {
              v18 = (*((_BYTE *)v17 + 21))-- == 1;
              if ( v18 )
              {
                *(_QWORD *)v17 &= ~0x2000uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v16);
          }
          return v14;
        }
      }
      else
      {
        v11 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v4) + 88);
        SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v22, v11);
        LODWORD(v11) = bDeleteSurface(v11, (HSURF)a1);
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)v22,
          v12);
        return (unsigned int)v11;
      }
    }
    else
    {
      return bDeleteRegion((HRGN)a1);
    }
  }
  else
  {
    LOBYTE(v5) = a1 != 0LL;
    return v5;
  }
}
