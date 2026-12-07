/*
 * XREFs of ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     GreRestoreDC
 * Callees:
 *     ??$GrepAcquireLockValidate@$0N@@@YAXXZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bMakeInfoDC@DC@@QEAAHH@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?HmgLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?reset@?$lambda_call@V_lambda_1_@?1??AcquireDcVisRgnShared@DC@@QEAA@XZ@@details@wil@@QEAAXXZ
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vReleaseRao@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUpdate_VisRect@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     EtwTraceGreLockReleaseSemaphore
 *     GreDCSelectBrush
 *     GreDCSelectPen
 *     HmgDecrementShareReferenceCount
 *     vRestoreRegion
 */

__int64 __fastcall GrepRestoreDCOBJ(struct XDCOBJ *a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rcx
  unsigned int v7; // r13d
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rbx
  int v11; // r12d
  int (*v12)(void); // rax
  SURFACE *v13; // rcx
  _ERESOURCE *v14; // r15
  DC *v15; // rcx
  _ERESOURCE *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r8
  struct _GRETHREAD *v19; // rax
  DC *v21; // rcx
  struct Gre::Base::SESSION_GLOBALS *v22; // rdi
  __int64 v23; // r8
  int v24; // edx
  __int64 v25; // r9
  int v26; // ecx
  unsigned int v27; // ecx
  _DWORD *v28; // r8
  __int64 v29; // rdx
  int v31; // eax
  int v32; // r15d
  void (__fastcall *v33)(struct XDCOBJ *, _QWORD); // rax
  int v34; // eax
  __int64 v35[2]; // [rsp+40h] [rbp-29h] BYREF
  DC *v36; // [rsp+50h] [rbp-19h] BYREF
  int v37; // [rsp+58h] [rbp-11h]
  __int64 v38; // [rsp+60h] [rbp-9h]
  __int64 v39; // [rsp+68h] [rbp-1h]
  _BYTE v40[80]; // [rsp+70h] [rbp+7h] BYREF
  int v41; // [rsp+D0h] [rbp+67h]
  int v42; // [rsp+D8h] [rbp+6Fh] BYREF
  int *v43; // [rsp+E0h] [rbp+77h] BYREF

  v3 = *((_QWORD *)a1 + 2);
  v5 = *(_QWORD *)a1;
  v7 = 1;
  v8 = *(_QWORD *)(v5 + 976);
  v9 = *(_DWORD *)(v8 + 152);
  if ( (v9 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v5, *(_QWORD *)(v8 + 160));
  }
  if ( (v9 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(DC **)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 168LL));
  }
  if ( a2 < 0 )
  {
    a2 += *(_DWORD *)(*(_QWORD *)a1 + 104LL);
  }
  if ( a2 < 1 || a2 >= *(_DWORD *)(*(_QWORD *)a1 + 104LL) )
  {
    EngSetLastError(0x57u);
    return 0;
  }
  else
  {
    v10 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( (*(_DWORD *)(v10 + 40) & 1) != 0 )
    {
      GrepLockVisRgn((_ERESOURCE **)v3, v8, a3);
    }
    v11 = *(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x800;
    if ( v11 )
    {
      DC::bMakeInfoDC(*(DC **)a1, 0);
    }
    v41 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 104LL);
    while ( 1 )
    {
      v38 = v3;
      v39 = 0LL;
      v36 = 0LL;
      v37 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)v40);
      v36 = (DC *)HmgLock(v38, *(_QWORD *)(*(_QWORD *)a1 + 112LL), 1, 9);
      if ( !v36 )
      {
        break;
      }
      DEC_SHARE_REF_CNT_LAZY0((struct Gre::Base::SESSION_GLOBALS *)v3, *(struct HOBJ__ ***)(*(_QWORD *)a1 + 136LL));
      DEC_SHARE_REF_CNT_LAZY0((struct Gre::Base::SESSION_GLOBALS *)v3, *(struct HOBJ__ ***)(*(_QWORD *)a1 + 144LL));
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(
        (struct Gre::Base::SESSION_GLOBALS *)v3,
        *(struct HOBJ__ ***)(*(_QWORD *)a1 + 152LL));
      HmgDecrementShareReferenceCount(v3, *(int **)(*(_QWORD *)a1 + 96LL));
      vRestoreRegion((__int64 *)a1, (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 104LL) - 1));
      v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 816LL);
      if ( v12 )
      {
        if ( v12() >= 0 )
        {
          v32 = *(_DWORD *)(*(_QWORD *)a1 + 104LL);
          v33 = *(void (__fastcall **)(struct XDCOBJ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 824LL);
          if ( v33 )
          {
            v33(a1, (unsigned int)(v32 - 1));
          }
        }
      }
      v13 = *(SURFACE **)(*(_QWORD *)a1 + 496LL);
      if ( v13 )
      {
        if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1 )
        {
          GrepSelectBitmap((__int64)v35, (__int64 *)a1, *(_QWORD *)(*(_QWORD *)(v3 + 3088) + 168LL), 5);
        }
        else
        {
          v34 = *((_DWORD *)v13 + 28);
          if ( (v34 & 0x800) != 0 )
          {
            HmgDecrementShareReferenceCount(v3, *(int **)(*(_QWORD *)a1 + 496LL));
          }
          else if ( v34 >= 0 )
          {
            SURFACE::vDec_cRef(v13);
          }
        }
      }
      v14 = (_ERESOURCE *)(*(_QWORD *)v3 + 312LL);
      GreAcquireSemaphoreInternal(v14);
      GrepAcquireLockValidate<13>();
      v15 = v36;
      v16 = (_ERESOURCE *)*((_QWORD *)v36 + 10);
      if ( *(_ERESOURCE **)(*(_QWORD *)a1 + 80LL) != v16 )
      {
        GrepSelectPalette(a1, v16, 1);
        v15 = v36;
      }
      if ( *(_QWORD *)(*(_QWORD *)a1 + 88LL) != *((_QWORD *)v15 + 11) )
      {
        EPALOBJ::EPALOBJ((EPALOBJ *)&v43, *(HPALETTE *)(*(_QWORD *)a1 + 80LL));
        *((_QWORD *)v36 + 11) = v43;
        EPALOBJ::~EPALOBJ(&v43);
        v15 = v36;
      }
      v17 = *((_QWORD *)v15 + 11);
      if ( v17 != *(_QWORD *)(v3 + 3872) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 56));
        v15 = v36;
      }
      DC::vCopyTo(v15, a1);
      v42 = 0;
      if ( HmgRemoveObjectImpl((unsigned int *)v3, *(_QWORD *)v36, 1u, 0, 1, 1, &v42) || !v42 )
      {
        XDCOBJ::vDeleteCore((XDCOBJ *)&v36);
      }
      else
      {
        *((_WORD *)v36 + 7) |= 0x40u;
      }
      if ( v14 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v14, v18);
        v19 = GreGetCurrentThreadCrossSessionCheck();
        if ( v19 )
        {
          if ( (*((_BYTE *)v19 + 21))-- == 1 )
          {
            *(_QWORD *)v19 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v14);
      }
      DCOBJ::~DCOBJ((DCOBJ *)&v36);
      if ( a2 >= *(_DWORD *)(*(_QWORD *)a1 + 104LL) )
      {
        goto LABEL_34;
      }
    }
    EngSetLastError(6u);
    v7 = 0;
    DCOBJ::~DCOBJ((DCOBJ *)&v36);
LABEL_34:
    v21 = *(DC **)a1;
    if ( v41 != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 104LL) )
    {
      *((_DWORD *)v21 + 63) |= 1u;
      v21 = *(DC **)a1;
    }
    if ( v11 )
    {
      DC::bMakeInfoDC(v21, 1);
    }
    v22 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)a1 + 2);
    DC::vReleaseRao(*(DC **)a1, v22);
    DC::AcquireDcVisRgnShared(*(DC **)a1, (__int64)v35);
    DC::vUpdate_VisRect(*(DC **)a1, v22, *(struct REGION **)(*(_QWORD *)a1 + 1136LL));
    _reset___lambda_call_V_lambda_1___1__AcquireDcVisRgnShared_DC__QEAA_XZ__details_wil__QEAAXXZ(v35);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0x12001Fu;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1 )
    {
      DC::bSetDefaultRegion(*(DC **)a1);
    }
    v23 = *(_QWORD *)a1;
    v24 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
    v25 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
    if ( (v24 & 1) != 0
      || *(_DWORD *)(v23 + 32) == 1
      && v25
      && ((v31 = *(_DWORD *)(v25 + 112), (v31 & 0x4000) != 0) || (*(_BYTE *)(v10 + 40) & 1) != 0
                                                              && (v31 & 0x800000) != 0) )
    {
      *(_DWORD *)(v23 + 36) = v24 | 0x200;
      v26 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
      if ( (*(_DWORD *)(v25 + 112) & 0x200) != 0 )
      {
        v27 = v26 | 0x8000;
      }
      else
      {
        v27 = v26 & 0xFFFF7FFF;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 36LL) = v27;
    }
    else
    {
      *(_DWORD *)(v23 + 36) = v24 & 0xFFFFFDFF;
    }
    v28 = *(_DWORD **)a1;
    v29 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1;
    v28[298] = *(_DWORD *)(*(_QWORD *)a1 + 124LL) + *(_DWORD *)(*(_QWORD *)a1 + 8 * v29 + 1016);
    v28[299] = v28[32] + v28[2 * v29 + 255];
    if ( (*(_DWORD *)(v10 + 40) & 1) != 0 )
    {
      GrepUnlockVisRgn((_ERESOURCE **)v3, v29, (__int64)v28);
    }
  }
  return v7;
}
