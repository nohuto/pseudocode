/*
 * XREFs of ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 * Callers:
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?RestartInactiveHelper@@YAXPEAVRFONT@@@Z
 *     ?vRestartKillEudcRFONTs@@YAXPEAU_LIST_ENTRY@@@Z
 *     ?vRestartRemoveAllInactiveRFONTs@@YAXPEAPEAVRFONT@@@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 *     vKillEudcRFONTs
 *     vKillRFONTList
 *     vRemoveAllInactiveRFONTs
 *     vRestartDeleteInactiveRFONTs
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?cInactive@PDEVOBJ@@QEAAII@Z
 *     ?cInactive@PDEVOBJ@@QEBAIXZ
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 *     ?vDeleteCache@RFONTOBJ@@QEAAXXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

void __fastcall RFONTOBJ::vDeleteRFONT(RFONTOBJ *this, HDEV a2, void **a3, int a4)
{
  __int64 v6; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  void *v19; // rcx
  __int64 v20; // [rsp+28h] [rbp-20h]
  __int64 **v21; // [rsp+30h] [rbp-18h] BYREF
  HDEV v22; // [rsp+50h] [rbp+8h] BYREF
  __int64 v23; // [rsp+58h] [rbp+10h] BYREF

  v6 = *(_QWORD *)this;
  v21 = *(__int64 ***)(*(_QWORD *)this + 120LL);
  v22 = *(HDEV *)(v6 + 96);
  if ( *((_QWORD *)v22 + 378) && a4 )
  {
    PDEVOBJ::DestroyFont((PDEVOBJ *)&v22, (struct _FONTOBJ *)v6);
  }
  v23 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, v6) + 96) + 20328LL);
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v23);
  v8 = *(int *)(*(_QWORD *)this + 668LL);
  if ( (int)v8 > 0 )
  {
    LODWORD(v20) = 0;
    GrepCaptureLiveMemoryDump(400LL, 49LL, v8, 0LL, 0LL, v20);
  }
  if ( a2 )
  {
    v9 = *(_QWORD *)this + 672LL;
    v10 = *(_QWORD *)v9;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 )
    {
      goto LABEL_21;
    }
    v11 = *(_QWORD **)(*(_QWORD *)this + 680LL);
    if ( *v11 != v9 )
    {
      goto LABEL_21;
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    v12 = *(_QWORD *)this;
    v22 = a2;
    *(_QWORD *)(v12 + 672) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 680LL) = 0LL;
    v13 = PDEVOBJ::cInactive((PDEVOBJ *)&v22);
    PDEVOBJ::cInactive((PDEVOBJ *)&v22, v13 - 1);
  }
  if ( !a3 )
  {
    goto LABEL_14;
  }
  v14 = *(_QWORD *)this + 488LL;
  v15 = *(_QWORD *)v14;
  if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 || (v16 = *(_QWORD **)(*(_QWORD *)this + 496LL), *v16 != v14) )
  {
LABEL_21:
    __fastfail(3u);
  }
  *v16 = v15;
  *(_QWORD *)(v15 + 8) = v16;
  *(_QWORD *)(*(_QWORD *)this + 488LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 496LL) = 0LL;
LABEL_14:
  SEMOBJ<18>::vUnlock(&v23);
  PFEOBJ::vFreepfdg(&v21, v17);
  if ( a3 )
  {
    PFFOBJ::vDeleteRFONTRef(a3, v18);
  }
  RFONTOBJ::vDeleteCache(this);
  v19 = *(void **)(*(_QWORD *)this + 696LL);
  if ( v19 )
  {
    Win32FreePool(v19);
  }
  if ( *(_QWORD *)(*(_QWORD *)this + 856LL) )
  {
    GreDeleteSemaphore();
  }
  GreDeleteSemaphore(*(_QWORD *)(*(_QWORD *)this + 504LL));
  FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(*(Gre::Base **)this);
  *(_QWORD *)this = 0LL;
}
