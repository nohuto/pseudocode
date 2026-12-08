/*
 * XREFs of ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 * Callers:
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??$GrepAcquireLockValidate@$0N@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 *     ?bDeleteColorSpace@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     _guard_dispatch_icall
 *     bDeleteBrush
 *     bDeleteFont
 *     bDeletePalette
 *     bDeleteRegion
 *     EngDeleteDriverObj
 *     EtwTraceGreLockReleaseSemaphore
 *     GreDeleteClientObj
 *     GrepDeleteDC
 *     HmgDecrementShareReferenceCount
 *     HmgRemoveObject
 *     PopThreadGuardedObject
 *     XFERDCOBJ_bEndXfer
 */

void __fastcall GrepDeleteOneGdiObject(_ERESOURCE **a1, struct HOBJ__ *a2, struct OBJECT *a3)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  int *v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  _ERESOURCE *v18; // rbx
  __int64 v19; // r8
  struct _GRETHREAD *v20; // rax
  __int64 v22; // rcx
  __int64 SessionState; // rax
  struct OBJECT *v24; // rax
  struct OBJECT *v25; // rbx
  __int64 v26; // rcx
  LARGE_INTEGER *v27; // rbx
  int (*v28)(void); // rax
  void (__fastcall *v29)(struct OBJECT *); // rax
  struct OBJECT *v30; // rcx
  _QWORD v31[4]; // [rsp+40h] [rbp-30h] BYREF
  int *v32; // [rsp+60h] [rbp-10h]
  int *v33; // [rsp+90h] [rbp+20h] BYREF

  v6 = ((__int64 (__fastcall *)(_ERESOURCE *, struct OBJECT *))a1[1]->SystemResourcesList.Flink->Blink)(a1[1], a3);
  v7 = ((unsigned int)a2 >> 16) & 0x1F;
  *(_BYTE *)(v6 + 15) &= ~1u;
  if ( v7 <= 9 )
  {
    if ( v7 == 9 )
    {
      bDeleteColorSpace((__int64)a1, (__int64)a2, 0);
    }
    else
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 3;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v16 = v10 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                if ( v17 == 1 )
                {
                  v18 = *a1 + 3;
                  GreAcquireSemaphoreInternal(v18);
                  GrepAcquireLockValidate<13>();
                  EPALOBJ::EPALOBJ((EPALOBJ *)&v33, (HPALETTE)a2);
                  if ( v33 )
                  {
                    XEPALOBJ::apalResetColorTable((XEPALOBJ *)&v33);
                    SessionState = W32GetSessionState(v22);
                    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v33);
                  }
                  if ( v18 )
                  {
                    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v18, v19);
                    v20 = GreGetCurrentThreadCrossSessionCheck();
                    if ( v20 )
                    {
                      if ( (*((_BYTE *)v20 + 21))-- == 1 )
                      {
                        *(_QWORD *)v20 &= ~0x2000uLL;
                      }
                    }
                    GreReleaseSemaphoreSharedInternal(v18);
                  }
                  bDeletePalette((__int64)a2);
                }
              }
              else
              {
                v24 = HmgRemoveObject((struct Gre::Base::SESSION_GLOBALS *)a1, (unsigned int)a2, 0, 0, 1, 7, 0LL);
                v25 = v24;
                if ( v24 )
                {
                  PATH_CORE::vFreeBlocks((char **)v24 + 3);
                  FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(v25);
                }
              }
            }
            else
            {
              GreDeleteClientObj((__int64)a2);
            }
          }
          else
          {
            SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v33, a1);
            UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v31);
            SURFREF::vLock((SURFREF *)v31, (HSURF)a2);
            v11 = v32;
            v12 = v32[28];
            if ( v12 >= 0 || (v12 & 0x40000) != 0 )
            {
              v13 = SURFACE::bDeleteSurface((__int64)v32, (__int64)a1, 0, 0);
              v11 = v32;
              if ( v13 )
              {
                v11 = 0LL;
              }
              v32 = v11;
            }
            if ( v11 )
            {
              v14 = W32GetSessionState(v11);
              HmgDecrementShareReferenceCount(*(_QWORD *)(v14 + 88), v32);
            }
            PopThreadGuardedObject(v31);
            GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)v33,
              v15);
          }
        }
        else
        {
          *(_QWORD *)(((__int64 (__fastcall *)(_ERESOURCE *, struct OBJECT *))a1[1]->SystemResourcesList.Flink->Blink)(
                        a1[1],
                        a3)
                    + 16) = 0LL;
          bDeleteRegion((HRGN)a2);
        }
      }
      else
      {
        while ( *((_DWORD *)a3 + 534) && !(unsigned int)XFERDCOBJ_bEndXfer((__int64)a2) )
        {
          v27 = (LARGE_INTEGER *)a1[285];
          W32GetSessionState(v26);
          KeDelayExecutionThread(0, 0, v27);
        }
        GrepDeleteDC((HDC)a2, 12582912);
      }
    }
    return;
  }
  switch ( v7 )
  {
    case 0x10u:
      bDeleteBrush(a2, 1, 0);
      return;
    case 0xAu:
      bDeleteFont((__int64)a2, 0);
      return;
    case 0x12u:
      if ( !*((_DWORD *)a1 + 778) )
      {
        return;
      }
      v29 = *(void (__fastcall **)(struct OBJECT *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2312LL);
      if ( !v29 )
      {
        return;
      }
      v30 = a3;
LABEL_52:
      v29(v30);
      return;
    case 0x15u:
      if ( !*((_DWORD *)a1 + 778) )
      {
        return;
      }
      v28 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2368LL);
      if ( !v28 )
      {
        return;
      }
      if ( v28() < 0 )
      {
        return;
      }
      v29 = *(void (__fastcall **)(struct OBJECT *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2376LL);
      if ( !v29 )
      {
        return;
      }
      v30 = a2;
      goto LABEL_52;
    case 0x1Cu:
      EngDeleteDriverObj((HDRVOBJ)a2, 1, 1);
      break;
  }
}
