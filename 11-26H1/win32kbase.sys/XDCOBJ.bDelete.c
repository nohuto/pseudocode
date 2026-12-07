/*
 * XREFs of ?bDelete@XDCOBJ@@QEAA_NK@Z
 * Callers:
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ?GrepDeleteDCOBJ@@YA_NAEAVXDCOBJ@@KPEA_N@Z
 *     GrepDeleteDC
 * Callees:
 *     ??$GrepAcquireLockValidate@$0N@@@YAXXZ
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vReleaseRao@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vReleaseVis@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     EngSetLastError
 *     EtwTraceGreLockReleaseSemaphore
 *     HmgDecrementShareReferenceCount
 *     HmgFreeDcAttr
 *     HmgRemoveObject
 */

char __fastcall XDCOBJ::bDelete(DC **this, int a2)
{
  __int64 v2; // r12
  struct Gre::Base::SESSION_GLOBALS **v3; // rbx
  struct _ENTRY *v6; // rax
  _ERESOURCE *v7; // rsi
  DC *v8; // rax
  struct Gre::Base::SESSION_GLOBALS *v9; // rcx
  __int64 v10; // rdx
  struct Gre::Base::SESSION_GLOBALS **v11; // r15
  __int64 v12; // r8
  struct Gre::Base::SESSION_GLOBALS **v13; // r15
  struct _GRETHREAD *v14; // rax
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // r8
  DC *v18; // rcx
  struct Gre::Base::SESSION_GLOBALS *v19; // rdx
  HDEV v20; // rbx
  __int64 v22; // rdx
  struct _GRETHREAD *v23; // rax
  _ERESOURCE **v24[2]; // [rsp+40h] [rbp-10h] BYREF
  HDEV v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+98h] [rbp+48h] BYREF
  HDEV v27; // [rsp+A0h] [rbp+50h] BYREF

  v2 = 0LL;
  v3 = this + 2;
  if ( (a2 & 0x800000) == 0 )
  {
    v6 = DC::PentryFromPobj(*this, *v3);
    v2 = GreDecodeUserModePointer(*((void **)v6 + 2));
  }
  NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
    (NEEDDYNAMICMODECHANGESHARELOCK *)v24,
    (*(_DWORD *)(*((_QWORD *)*this + 6) + 40LL) & 0x80) == 0);
  v7 = (_ERESOURCE *)(*(_QWORD *)*v3 + 312LL);
  GreAcquireSemaphoreInternal(v7);
  GrepAcquireLockValidate<13>();
  v8 = *this;
  v9 = *v3;
  LODWORD(v26) = 0;
  v10 = *(_QWORD *)v8;
  if ( (a2 & 0x4000000) != 0 )
  {
    if ( HmgRemoveObjectImpl((unsigned int *)v9, v10, 1u, 0, 5, 1, &v26) )
    {
      v11 = this + 2;
      goto LABEL_5;
    }
  }
  else
  {
    v11 = v3;
    if ( HmgRemoveObject(v9, v10, 1, 0, 0, 1, &v26) )
    {
LABEL_5:
      if ( *((_QWORD *)*this + 11) != *((_QWORD *)*v3 + 484) )
      {
        GrepSelectPalette((struct XDCOBJ *)this, *((_ERESOURCE **)*v3 + 84), 1);
        v3 = v11;
      }
      v13 = v3;
      if ( v7 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v7, v12);
        v14 = GreGetCurrentThreadCrossSessionCheck();
        if ( v14 )
        {
          v15 = (*((_BYTE *)v14 + 21))-- == 1;
          if ( v15 )
          {
            *(_QWORD *)v14 &= ~0x2000uLL;
            v13 = this + 2;
          }
        }
        GreReleaseSemaphoreSharedInternal(v7);
      }
      XDCOBJ::bCleanDC(this, HIBYTE(a2) & 1, v12);
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v24, v16, v17);
      if ( v2 )
      {
        HmgFreeDcAttr((__int64)*v3, v2);
        v3 = v13;
      }
      DEC_SHARE_REF_CNT_LAZY0(*v3, *((struct HOBJ__ ***)*this + 17));
      DEC_SHARE_REF_CNT_LAZY0(*v3, *((struct HOBJ__ ***)*this + 18));
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(*v3, *((struct HOBJ__ ***)*this + 19));
      HmgDecrementShareReferenceCount((__int64)*v3, *((int **)*this + 12));
      v18 = *this;
      v19 = *v3;
      v27 = (HDEV)*((_QWORD *)*this + 6);
      DC::vReleaseVis(v18, v19);
      DC::vReleaseRao(*this, *v3);
      if ( *((_QWORD *)*this + 143) )
      {
        v25 = (HDEV)*((_QWORD *)*this + 143);
        RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v25);
        *((_QWORD *)*this + 143) = 0LL;
      }
      if ( *((_QWORD *)*this + 145) )
      {
        v25 = (HDEV)*((_QWORD *)*this + 145);
        RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v25);
        *((_QWORD *)*this + 145) = 0LL;
      }
      if ( *((_QWORD *)*this + 144) )
      {
        v25 = (HDEV)*((_QWORD *)*this + 144);
        RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v25);
        *((_QWORD *)*this + 144) = 0LL;
      }
      if ( *((_QWORD *)*this + 146) )
      {
        v25 = (HDEV)*((_QWORD *)*this + 146);
        RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v25);
        *((_QWORD *)*this + 146) = 0LL;
      }
      if ( *((_QWORD *)*this + 147) )
      {
        v25 = (HDEV)*((_QWORD *)*this + 147);
        RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v25);
        *((_QWORD *)*this + 147) = 0LL;
      }
      if ( *((_QWORD *)*this + 148) )
      {
        v25 = (HDEV)*((_QWORD *)*this + 148);
        RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v25);
        *((_QWORD *)*this + 148) = 0LL;
      }
      v25 = (HDEV)*((_QWORD *)*this + 7);
      v20 = v25;
      XDCOBJ::vDeleteCore((XDCOBJ *)this);
      PDEVOBJ::vUnreferencePdev(&v27, this[2]);
      if ( v20 )
      {
        PDEVOBJ::vUnreferencePdev(&v25, this[2]);
      }
      return 1;
    }
    if ( (_DWORD)v26 )
    {
      *((_WORD *)*this + 7) |= 0x40u;
    }
    EngSetLastError(0xAAu);
  }
  if ( v7 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v7, v12);
    v23 = GreGetCurrentThreadCrossSessionCheck();
    if ( v23 )
    {
      v15 = (*((_BYTE *)v23 + 21))-- == 1;
      if ( v15 )
      {
        *(_QWORD *)v23 &= ~0x2000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v7);
  }
  NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v24, v22, v12);
  return 0;
}
