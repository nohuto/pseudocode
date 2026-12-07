/*
 * XREFs of ?FNTCachepInit@@YAXPEBG@Z
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BJ@@@YAXXZ
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     ?FNTCachepQueryReg@@YAHW4GreRegKey@@PEAT_LARGE_INTEGER@@PEAK@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetRegKeyCommon@@YAJPEAPEAXKPEBG@Z
 *     ?vCleanUpFntCacheInternal@@YAXXZ
 *     bFntCacheDisabled
 *     bInitCacheTable
 *     bSetFntCacheReg
 *     FNTCacheUseable
 *     FNTCacheUseableAndUpdateToDate
 *     vGetLastBootTimeStatus
 */

void __fastcall FNTCachepInit(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // r14
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  BOOL v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rax
  __int64 v18; // r8
  struct _GRETHREAD *v19; // rax
  bool v20; // zf
  __int64 v21; // [rsp+20h] [rbp-38h] BYREF
  __int128 v22; // [rsp+28h] [rbp-30h] BYREF
  _OWORD v23[2]; // [rsp+38h] [rbp-20h] BYREF
  Gre::Base *AnsiCodePage; // [rsp+90h] [rbp+38h] BYREF
  USHORT OemCodePage; // [rsp+98h] [rbp+40h] BYREF
  unsigned int v26; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+50h] BYREF

  AnsiCodePage = a1;
  v22 = 0LL;
  v26 = 0;
  v23[0] = 0LL;
  v27 = 0;
  LOWORD(AnsiCodePage) = 0;
  OemCodePage = 0;
  v1 = Gre::Base::Globals(a1);
  v4 = *(_QWORD *)(W32GetSessionState(v3, v2) + 96);
  v5 = *(_QWORD *)(v4 + 20312);
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<25>();
  *(_DWORD *)(v4 + 19584) = 0;
  if ( GrepGetRegKeyCommon(
         (PHANDLE)(v4 + 19608),
         0xC0000000,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize") < 0 )
  {
    goto LABEL_26;
  }
  if ( (unsigned int)bFntCacheDisabled(v7, v6) )
  {
    goto LABEL_26;
  }
  v8 = (_QWORD *)Win32AllocPoolZInit(136LL, 1128682580LL);
  *(_QWORD *)(v4 + 19592) = v8;
  if ( !v8 )
  {
    goto LABEL_26;
  }
  *v8 = L"\\SystemRoot\\system32\\FNTCACHE.DAT";
  if ( *((_DWORD *)v1 + 731) )
  {
    if ( !bSetFntCacheReg(0LL, 1LL) )
    {
      goto LABEL_26;
    }
  }
  RtlGetDefaultCodePage((PUSHORT)&AnsiCodePage, &OemCodePage);
  vGetLastBootTimeStatus(v10, v9);
  v21 = 0LL;
  v11 = Win32FileInfo((__int64)L"\\SystemRoot\\system32\\win32kfull.sys", (__int64)&v21, 0LL);
  v12 = v22;
  if ( v11 )
  {
    v12 = v21;
  }
  *(_QWORD *)&v22 = v12;
  v13 = Win32FileInfo((__int64)L"\\SystemRoot\\system32\\fontdrvhost.exe", (__int64)&v21, 0LL);
  v14 = *((_QWORD *)&v22 + 1);
  if ( v13 )
  {
    v14 = v21;
  }
  *((_QWORD *)&v22 + 1) = v14;
  v15 = FNTCachepQueryReg(2, v23, &v26);
  v16 = v26;
  if ( v15 )
  {
    v16 = v26 + 40;
  }
  FNTCachepQueryReg(3, (_QWORD *)v23 + 1, &v27);
  if ( (unsigned int)bMapFileRetainHandle(**(const unsigned __int16 ***)(v4 + 19592), *(_QWORD *)(v4 + 19592) + 56LL, 0) )
  {
    *(_QWORD *)(*(_QWORD *)(v4 + 19592) + 8LL) = *(_QWORD *)(*(_QWORD *)(v4 + 19592) + 64LL);
  }
  v7 = *(_QWORD *)(v4 + 19592);
  v17 = *(_QWORD *)(v7 + 8);
  if ( *((_DWORD *)v1 + 731) )
  {
    if ( !v17 || !FNTCacheUseableAndUpdateToDate(v7, &v22, (unsigned __int16)AnsiCodePage) )
    {
      if ( (unsigned int)bInitCacheTable(v16, v27, &v22, (unsigned __int16)AnsiCodePage) )
      {
        *(_DWORD *)(v4 + 19584) = 2;
      }
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  if ( v17 && FNTCacheUseable(v7, &v22, (unsigned __int16)AnsiCodePage) )
  {
LABEL_21:
    *(_DWORD *)(v4 + 19584) = 1;
  }
LABEL_22:
  if ( *(_DWORD *)(v4 + 19584) == 1 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(v4 + 19592) + 8LL);
      if ( *(_QWORD *)&v23[0] == *(_QWORD *)(v7 + 56) )
      {
        *(_DWORD *)(v4 + 19584) |= 4u;
      }
    }
  }
LABEL_26:
  v18 = *(_QWORD *)(v4 + 19592);
  if ( v18 && (*(_DWORD *)(v4 + 19584) & 3) != 0 )
  {
    *(_QWORD *)(v18 + 32) = *(_QWORD *)(v18 + 8)
                          + ((80LL * *(unsigned int *)(*(_QWORD *)(v18 + 8) + 12LL) + 327) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(*(_QWORD *)(v4 + 19592) + 40LL) = *(_QWORD *)(*(_QWORD *)(v4 + 19592) + 32LL)
                                                + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 19592) + 8LL) + 32LL);
    *(_QWORD *)(*(_QWORD *)(v4 + 19592) + 48LL) = *(_QWORD *)(*(_QWORD *)(v4 + 19592) + 32LL)
                                                + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 19592) + 8LL) + 24LL)
                                                + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 19592)
                                                                                                + 8LL)
                                                                                    + 28LL);
    *(_DWORD *)(*(_QWORD *)(v4 + 19592) + 16LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 19592) + 8LL) + 16LL);
    if ( (*(_DWORD *)(v4 + 19584) & 1) != 0 )
    {
      bSetFntCacheReg(0LL, 0LL);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v4 + 19592) + 24LL) = 0;
    }
  }
  else
  {
    vCleanUpFntCacheInternal(v7, v6);
  }
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"FntCache", v5);
    v19 = GreGetCurrentThreadCrossSessionCheck();
    if ( v19 )
    {
      v20 = (*(_QWORD *)v19 & 0xFFFFFFFFFDFFFFFFuLL) == 0;
      *(_QWORD *)v19 &= ~0x2000000uLL;
      if ( v20 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v5);
  }
}
