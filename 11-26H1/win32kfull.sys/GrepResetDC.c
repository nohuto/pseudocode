/*
 * XREFs of ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 * Callers:
 *     NtGdiResetDC
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GrepResetDC(
        struct XDCOBJ *this,
        struct _devicemodeW *a2,
        int *a3,
        struct _DRIVER_INFO_2W *a4,
        void *a5)
{
  int v6; // r12d
  __int64 v7; // rcx
  __int64 v8; // r14
  unsigned int v9; // edi
  __int64 v11; // r15
  bool v12; // zf
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rbx
  int v16; // r15d
  __int64 v17; // rax
  DC *v18; // rdx
  Gre::Base *v19; // rcx
  void (__fastcall *v20)(_QWORD, _QWORD); // rax
  __int64 v21; // rbx
  DC *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  void (__fastcall *v25)(__int64, _QWORD, _QWORD); // rax
  __int64 v27; // [rsp+28h] [rbp-81h]
  __int64 v28; // [rsp+40h] [rbp-69h]
  __int64 v29; // [rsp+48h] [rbp-61h] BYREF
  DC *v30[20]; // [rsp+58h] [rbp-51h] BYREF
  int v31; // [rsp+108h] [rbp+5Fh]

  v6 = 0;
  v7 = *(_QWORD *)this;
  v8 = 0LL;
  v9 = 0;
  v11 = *(_QWORD *)v7;
  v12 = (*(_DWORD *)(v7 + 36) & 0x800) == 0;
  v13 = *(_DWORD *)(v7 + 36) & 0x800;
  v31 = v13;
  v29 = *(_QWORD *)v7;
  if ( !v12 )
  {
    DC::bMakeInfoDC(v7, 0LL);
  }
  v14 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0x100) == 0 && *(_DWORD *)(v14 + 32) != 1 )
  {
    v15 = *(_QWORD *)(v14 + 48);
    if ( (*(_DWORD *)(v15 + 40) & 0x80u) != 0 )
    {
      v16 = *(_DWORD *)(v14 + 108);
      LOBYTE(v6) = *(_QWORD *)(v14 + 496) != 0LL;
      if ( (unsigned int)XDCOBJ::bCleanDC((__int64)this, 0LL)
        && *(_DWORD *)(v15 + 8) == 1
        && (LODWORD(v28) = 0,
            v17 = hdcOpenDCW(
                    (__int64)&pszFormat,
                    (__int64)a2,
                    0LL,
                    0LL,
                    *(_QWORD *)(v15 + 2552),
                    (__int64)a4,
                    (__int64)a5,
                    v28),
            (v8 = v17) != 0) )
      {
        *(_QWORD *)(v15 + 2552) = 0LL;
        APIDCOBJ::APIDCOBJ((APIDCOBJ *)v30, v17);
        v18 = v30[0];
        if ( v30[0] )
        {
          if ( v16 > 0 )
          {
            *((_DWORD *)v30[0] + 27) = *((_DWORD *)v30[0] + 26);
            v18 = v30[0];
          }
          *((_QWORD *)v18 + 259) = *(_QWORD *)(*(_QWORD *)this + 2072LL);
          *(_QWORD *)(*(_QWORD *)this + 2072LL) = 0LL;
          v19 = *(Gre::Base **)(*(_QWORD *)this + 2080LL);
          *((_QWORD *)v30[0] + 260) = v19;
          *(_QWORD *)(*(_QWORD *)this + 2080LL) = 0LL;
          v20 = *(void (__fastcall **)(_QWORD, _QWORD))(v15 + 2736);
          if ( v20 )
          {
            v20(*(_QWORD *)(v15 + 1784), *(_QWORD *)(*((_QWORD *)v30[0] + 6) + 1784LL));
          }
          v21 = *(_QWORD *)Gre::Base::Globals(v19) + 1512LL;
          GreAcquireSemaphoreInternal(v21);
          GrepAcquireLockValidate<20>();
          v11 = v29;
          LOBYTE(v27) = 1;
          HmgSwapLockedHandleContents(v29, 0LL, v8, 0LL, v27);
          if ( v21 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v21);
            GrepReleaseLockValidate<20>();
            GreReleaseSemaphoreExclusiveInternal(v21);
          }
          v9 = 1;
        }
        else
        {
          EngSetLastError(6u);
          v11 = v29;
        }
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v30);
      }
      else
      {
        v11 = v29;
      }
    }
    v13 = v31;
  }
  DCOBJ::vUnlock(this);
  if ( v9 )
  {
    GrepDeleteDC(v8, 0x400000LL);
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v30, v11);
    v22 = v30[0];
    if ( !v30[0] )
    {
      EngSetLastError(6u);
LABEL_24:
      v9 = 0;
LABEL_37:
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v30);
      return v9;
    }
    v29 = *((_QWORD *)v30[0] + 6);
    if ( v6 )
    {
      if ( !(unsigned int)PDEVOBJ::bMakeSurface((__int64)&v29, 0LL) )
      {
        goto LABEL_24;
      }
      DC::pSurface(v30[0], *(struct SURFACE **)(v29 + 2544));
      v23 = v29;
      v24 = *(_QWORD *)(v29 + 2544);
      v12 = (*(_DWORD *)(v24 + 112) & 0x2000000) == 0;
      *a3 = *(_DWORD *)(v24 + 112) & 0x2000000;
      if ( !v12 )
      {
        *((_QWORD *)v30[0] + 64) = *(_QWORD *)(*(_QWORD *)(v23 + 2544) + 56LL);
      }
      DC::bSetDefaultRegion((__int64)v30[0]);
      v25 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v29 + 2960);
      if ( v25 )
      {
        v25((*(_QWORD *)(v29 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v29 + 2544) != 0LL), 0LL, 0LL);
      }
      else
      {
        v9 = 0;
      }
      if ( !v9 )
      {
        goto LABEL_37;
      }
      v22 = v30[0];
    }
    else
    {
      *a3 = 0;
    }
    if ( v13 )
    {
      DC::bMakeInfoDC((__int64)v22, 1LL);
    }
    goto LABEL_37;
  }
  return v9;
}
