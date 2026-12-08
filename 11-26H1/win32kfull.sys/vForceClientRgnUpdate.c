/*
 * XREFs of ?vForceClientRgnUpdate@@YAXXZ
 * Callers:
 *     ?iWndObjSetupExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     ?vAccNotify@@YAXPEAU_SURFOBJ@@KPEAX@Z
 *     NtGdiSetPixelFormat
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     ?vSpWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 *     ?vUpdateDrvDelta@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 *     __security_check_cookie
 *     GreClientRgnUpdated
 *     UserGetClientRgn
 */

void __fastcall vForceClientRgnUpdate(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rax
  __int64 v2; // rcx
  __int64 i; // rsi
  int v4; // eax
  __int64 j; // rdi
  int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 ClientRgn; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  LONG v13; // edx
  BOOL v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v18; // rax
  bool v19; // zf
  __int64 v20; // rbx
  const wchar_t *v21; // rax
  struct _GRETHREAD *v22; // rax
  __int64 v23; // rbx
  const wchar_t *v24; // rax
  struct _GRETHREAD *v25; // rax
  __int64 v26; // [rsp+28h] [rbp-39h] BYREF
  __int64 v27; // [rsp+30h] [rbp-31h] BYREF
  __int64 v28; // [rsp+38h] [rbp-29h] BYREF
  __int64 v29; // [rsp+40h] [rbp-21h] BYREF
  struct _POINTL v30[2]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v31[8]; // [rsp+58h] [rbp-9h] BYREF
  __int128 v32; // [rsp+98h] [rbp+37h] BYREF

  v1 = Gre::Base::Globals(a1);
  SEMOBJ<33>::SEMOBJ<33>(&v28, v1);
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v2) + 96) + 4816LL); i; i = *(_QWORD *)(i + 8) )
  {
    v4 = *(_DWORD *)(i + 48);
    if ( (v4 & 0x40000000) != 0 )
    {
      *(_DWORD *)(i + 48) = v4 & 0x3FFFFFFF | 0x80000000;
      for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
      {
        v6 = *(_DWORD *)(j + 184);
        if ( (v6 & 0x40000000) != 0 )
        {
          v7 = v6 & 0x3FFFFFFF | 0x80000000;
          *(_DWORD *)(j + 184) = v7;
          v8 = *(_QWORD *)(j + 176);
          if ( v8 )
          {
            ClientRgn = (__int64)UserGetClientRgn(v8, &v32, v7 & 0x20);
          }
          else
          {
            v32 = *(_OWORD *)(i + 52);
            ClientRgn = GreCreateRectRgnIndirect((__int64)&v32);
          }
          v10 = ClientRgn;
          if ( !ClientRgn )
          {
            goto LABEL_47;
          }
          GreSetRegionOwner(ClientRgn, 0LL);
          RGNOBJAPI::RGNOBJAPI((__int64)v31, v10, 0LL, 0LL);
          if ( v31[0] )
          {
            if ( (*(_DWORD *)(j + 184) & 0x100) == 0 )
            {
              v11 = *(_QWORD *)(*(_QWORD *)(j + 168) + 32LL);
              v12 = *(_QWORD *)(v11 + 48);
              if ( v12 )
              {
                if ( v11 == *(_QWORD *)(v12 + 2544) )
                {
                  v13 = -*(_DWORD *)(v12 + 2580);
                  v30[0].x = -*(_DWORD *)(v12 + 2576);
                  v30[0].y = v13;
                  if ( v30[0].x || v13 )
                  {
                    RGNOBJ::bOffset((__int64)v31, (__int64)v30);
                    ERECTL::bOffsetAdd((ERECTL *)&v32, v30, 0);
                  }
                }
              }
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v27);
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v26);
              if ( v27 )
              {
                if ( v26 )
                {
                  RGNOBJ::vSet((__int64)&v26, i + 52);
                  RGNOBJ::bCopy((__int64)&v27, (__int64)v31);
                  RGNOBJAPI::iCombine((__int64)v31, (__int64)&v27, (__int64)&v26, 1LL);
                  if ( (unsigned int)RGNOBJ::iCombine((__int64)&v27, (__int64)v31, (__int64)&v26, 1LL) )
                  {
                    RGNOBJAPI::bSwap((__int64)v31, (__int64)&v27);
                  }
                }
              }
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v26);
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v27);
            }
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
            v14 = 0;
            if ( (*(_DWORD *)(j + 184) & 0x200) != 0 && v29 )
            {
              v14 = RGNOBJ::bCopy((__int64)&v29, (__int64)v31) != 0;
            }
            SEMOBJ<34>::SEMOBJ<34>(&v26, j);
            if ( v14 )
            {
              v30[0] = *(struct _POINTL *)(j + 192);
              if ( v30[0] )
              {
                RGNOBJ::vSwap((__int64)&v29, (__int64)v30);
                *(struct _POINTL *)(j + 192) = v30[0];
              }
            }
            RGNOBJAPI::bSwap((__int64)v31, (j + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)j >> 64));
            REGION::vStamp(*(_QWORD *)(j + 56));
            v15 = *(_QWORD *)(j + 56);
            *(_OWORD *)&v30[0].x = v32;
            EWNDOBJ::vSetClip(j, v15, v30);
            RGNOBJAPI::bDeleteRGNOBJAPI((__int64)v31);
            if ( (*(_DWORD *)(i + 48) & 1) != 0 )
            {
              TRACKOBJ::vUpdateDrvDelta((TRACKOBJ *)i, (struct EWNDOBJ *)j);
            }
            if ( (*(_DWORD *)(i + 48) & 2) != 0 )
            {
              TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, (struct EWNDOBJ *)j, 2u);
            }
            vSpWndobjChange(*(HDEV *)(*(_QWORD *)(i + 32) + 48LL), (struct EWNDOBJ *)j);
            v16 = v26;
            if ( v26 )
            {
              GlobalLockName = GrepGetGlobalLockName(34);
              EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v16);
              v18 = GreGetCurrentThreadCrossSessionCheck();
              if ( v18 )
              {
                v19 = (*(_QWORD *)v18 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
                *(_QWORD *)v18 &= ~0x400000000uLL;
                if ( v19 )
                {
                  GrepOnAllLocksReleased();
                }
              }
              GreReleaseSemaphoreExclusiveInternal(v16);
            }
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
          }
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v31);
          v20 = v28;
          if ( v28 )
          {
            v21 = GrepGetGlobalLockName(33);
            EtwTraceGreLockReleaseSemaphore((__int64)v21, v20);
            v22 = GreGetCurrentThreadCrossSessionCheck();
            if ( v22 )
            {
              v19 = (*(_QWORD *)v22 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
              *(_QWORD *)v22 &= ~0x200000000uLL;
              if ( v19 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v20);
          }
          GreClientRgnUpdated((Gre::Base *)1);
          return;
        }
      }
      break;
    }
  }
LABEL_47:
  v23 = v28;
  if ( v28 )
  {
    v24 = GrepGetGlobalLockName(33);
    EtwTraceGreLockReleaseSemaphore((__int64)v24, v23);
    v25 = GreGetCurrentThreadCrossSessionCheck();
    if ( v25 )
    {
      v19 = (*(_QWORD *)v25 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
      *(_QWORD *)v25 &= ~0x200000000uLL;
      if ( v19 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v23);
  }
}
