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
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int *v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // ecx
  int v17; // ecx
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
  __int64 v29; // rcx
  void (__fastcall *v30)(struct OBJECT *); // rax
  struct OBJECT *v31; // rcx
  _QWORD v32[4]; // [rsp+40h] [rbp-30h] BYREF
  int *v33; // [rsp+60h] [rbp-10h]
  int *v34; // [rsp+90h] [rbp+20h] BYREF

  v6 = ((__int64 (__fastcall *)(_ERESOURCE *, struct OBJECT *))a1[1]->SystemResourcesList.Flink->Blink)(a1[1], a3);
  v7 = ((unsigned int)a2 >> 16) & 0x1F;
  *(_BYTE *)(v6 + 15) &= ~1u;
  if ( (unsigned int)v7 <= 9 )
  {
    if ( (_DWORD)v7 == 9 )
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
                  EPALOBJ::EPALOBJ((EPALOBJ *)&v34, (HPALETTE)a2);
                  if ( v34 )
                  {
                    XEPALOBJ::apalResetColorTable((XEPALOBJ *)&v34);
                    SessionState = W32GetSessionState(v22);
                    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v34);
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
            SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v34, a1);
            UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v32);
            SURFREF::vLock((SURFREF *)v32, (HSURF)a2);
            v11 = v33;
            v12 = v33[28];
            if ( v12 >= 0 || (v12 & 0x40000) != 0 )
            {
              v13 = SURFACE::bDeleteSurface((__int64)v33, (__int64)a1, 0, 0);
              v11 = v33;
              if ( v13 )
              {
                v11 = 0LL;
              }
              v33 = v11;
            }
            if ( v11 )
            {
              v14 = W32GetSessionState(v11);
              HmgDecrementShareReferenceCount(*(_QWORD *)(v14 + 88), v33);
            }
            PopThreadGuardedObject(v32);
            GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)v34,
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
  switch ( (_DWORD)v7 )
  {
    case 0x10:
      bDeleteBrush(a2, 1, 0);
      return;
    case 0xA:
      bDeleteFont((__int64)a2, 0);
      return;
    case 0x12:
      if ( !*((_DWORD *)a1 + 778) )
      {
        return;
      }
      v30 = *(void (__fastcall **)(struct OBJECT *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 24) + 2312LL);
      if ( !v30 )
      {
        return;
      }
      v31 = a3;
LABEL_52:
      v30(v31);
      return;
    case 0x15:
      if ( !*((_DWORD *)a1 + 778) )
      {
        return;
      }
      v28 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 24) + 2368LL);
      if ( !v28 )
      {
        return;
      }
      if ( v28() < 0 )
      {
        return;
      }
      v30 = *(void (__fastcall **)(struct OBJECT *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 24) + 2376LL);
      if ( !v30 )
      {
        return;
      }
      v31 = a2;
      goto LABEL_52;
    case 0x1C:
      EngDeleteDriverObj((HDRVOBJ)a2, 1, 1);
      break;
  }
}
