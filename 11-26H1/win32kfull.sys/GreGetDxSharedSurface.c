/*
 * XREFs of GreGetDxSharedSurface
 * Callers:
 *     ?GetRenderAdapterLuidForWindow@@YA_NPEAUHWND__@@PEAU_LUID@@@Z
 *     CreateOrGetRedirectionBitmap
 *     DxgkEngGetRedirBitmapSharedHandle
 *     NtUserHwndQueryRedirectionInfo
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GrepReleaseLockValidate@$06@@YAXXZ
 *     ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 *     UserIsWindowWithNoRedirectionBitmap
 */

__int64 __fastcall GreGetDxSharedSurface(
        Gre::Base *a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        unsigned __int64 *a6)
{
  unsigned int v10; // esi
  Gre::Base *v11; // rcx
  __int64 v12; // r12
  Gre::Base *v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rsi
  struct Gre::Base::SESSION_GLOBALS *v18; // rbp
  __int64 v19; // rdi
  _QWORD *v20; // rax
  struct Gre::Base::SESSION_GLOBALS *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 *v34; // r14
  __int64 v35; // rcx
  __int64 v36; // rax
  char v37; // r8
  struct Gre::Base::SESSION_GLOBALS *v38; // rax
  __int64 v40; // rbp
  _QWORD Buffer[7]; // [rsp+20h] [rbp-38h] BYREF

  v10 = -1071775733;
  if ( *((_QWORD *)Gre::Base::Globals(a1) + 28) )
  {
    v12 = *(_QWORD *)Gre::Base::Globals(v11) + 520LL;
    GreAcquireSemaphoreSharedInternal(v12);
    GrepAcquireLockValidate<7>();
    if ( !*((_QWORD *)Gre::Base::Globals(v13) + 28)
      || (unsigned int)UserIsWindowWithNoRedirectionBitmap((__int64)a1, v14) )
    {
      goto LABEL_36;
    }
    v16 = 0LL;
    if ( !a1 )
    {
      goto LABEL_13;
    }
    Buffer[1] = 0LL;
    v17 = 0LL;
    Buffer[0] = a1;
    v18 = Gre::Base::Globals((Gre::Base *)v15);
    v19 = *((_QWORD *)v18 + 28) + 72LL;
    if ( *((_QWORD *)v18 + 28) != -72LL )
    {
      GreAcquirePushLockExclusive(v19);
    }
    v20 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v18 + 28), Buffer);
    if ( v20 )
    {
      v17 = v20[1];
    }
    if ( v19 )
    {
      GreReleasePushLockExclusive(v19);
    }
    if ( !v17
      || (v21 = Gre::Base::Globals((Gre::Base *)v15),
          LOBYTE(v22) = 15,
          v23 = HmgShareLock((__int64)v21, v17, v22, 0LL),
          (v16 = v23) == 0) )
    {
LABEL_13:
      v10 = -1073741811;
      if ( !v16 )
      {
LABEL_36:
        EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", v12);
        GrepReleaseLockValidate<7>();
        GreReleaseSemaphoreSharedInternal(v12);
        return v10;
      }
LABEL_35:
      v38 = Gre::Base::Globals((Gre::Base *)v15);
      DEC_SHARE_REF_CNT((__int64)v38, v16);
      goto LABEL_36;
    }
    v25 = *(_QWORD *)(v23 + 152);
    v26 = v23 + 88;
    if ( v23 != -88 )
    {
      GreAcquirePushLockShared(v23 + 88);
    }
    v15 = *(_QWORD *)(W32GetSessionState(v15, v24) + 96);
    if ( !*(_DWORD *)(v15 + 92)
      || (v28 = *(_QWORD *)(v25 + 184)) == 0
      || (*(_DWORD *)(v28 + 92) & 1) == 0
      || (unsigned int)UserIsRemoteConnection(v15, v27)
      && !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v30, v29) )
    {
      v10 = -1073741822;
      *a2 = 0LL;
      *a4 = 87;
      *a5 = 1;
      *a6 = 0LL;
      *a3 = 0LL;
      goto LABEL_33;
    }
    v31 = *(_QWORD *)(v25 + 192);
    if ( v31 )
    {
      v32 = *(_QWORD *)(v25 + 184);
      if ( v32 && (*(_DWORD *)(v32 + 92) & 1) != 0 )
      {
        v33 = *(_QWORD *)(v32 + 552);
        v34 = (__int64 *)(v25 + 200);
      }
      else
      {
        v34 = (__int64 *)(v25 + 200);
        v33 = *(_QWORD *)(v25 + 200);
      }
      v15 = (unsigned int)*a5;
      if ( (v15 & 4) != 0 && (*(_DWORD *)(v25 + 244) & 0x100) == 0 && v33 != *a3 )
      {
        goto LABEL_46;
      }
      *a2 = v31;
      *a4 = *(_DWORD *)(v25 + 208);
      *a5 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v25);
      v35 = *(_QWORD *)(v25 + 184);
      if ( v35 && (*(_DWORD *)(v35 + 92) & 1) != 0 )
      {
        v34 = (__int64 *)(v35 + 552);
      }
      v36 = *v34;
    }
    else
    {
      v40 = *(_QWORD *)(v25 + 184);
      v15 = (unsigned int)*a5;
      if ( (v15 & 4) != 0 && (*(_DWORD *)(v40 + 92) & 0x400) == 0 && *(_QWORD *)(v40 + 552) != *a3 )
      {
LABEL_46:
        v10 = -1071775484;
LABEL_33:
        if ( v26 )
        {
          GreReleasePushLockShared(v26);
        }
        goto LABEL_35;
      }
      *a2 = *(_QWORD *)(v40 + 544);
      *a4 = 87;
      *a5 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v25);
      v36 = *(_QWORD *)(v40 + 552);
    }
    *a3 = v36;
    v37 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v25);
    v15 = *(unsigned int *)(*(_QWORD *)(v25 + 184) + 68LL) | 0x8000000000000000uLL;
    if ( (v37 & 2) == 0 )
    {
      v15 = *(unsigned int *)(*(_QWORD *)(v25 + 184) + 68LL);
    }
    v10 = 0;
    *a6 = v15;
    goto LABEL_33;
  }
  return v10;
}
