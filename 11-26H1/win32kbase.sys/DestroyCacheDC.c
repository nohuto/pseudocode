/*
 * XREFs of DestroyCacheDC
 * Callers:
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     _GetDCEx
 *     DelayedDestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitorDCs
 *     ReleaseCacheDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?SetPwndClip@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndOrg@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     DeleteMaybeSpecialRgn
 *     GreDeleteFastMutex
 *     GreDeleteObject
 *     GreDereferenceObject
 *     GrepDeleteDC
 *     GreSelectRedirectionBitmap
 *     GreSetDCOwnerEx
 *     IsGreSelectRedirectionBitmapSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall DestroyCacheDC(PVOID Buffer, __int64 a2)
{
  PVOID i; // rbx
  unsigned int v4; // esi
  int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v19; // edi
  int v20; // eax
  int v21; // edx
  int v22; // edi
  struct HOBJ__ *v23; // rcx
  struct HOBJ__ *v24; // rcx
  struct HOBJ__ *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 UserSessionState; // rax
  PVOID *v30; // r10
  PVOID *v31; // rax
  __int64 v32; // rcx
  HDC v33; // rdx
  __int64 v34; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 SessionState; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  int *v39[8]; // [rsp+20h] [rbp-58h] BYREF

  i = Buffer;
  v4 = 0;
  v5 = 0;
  if ( Buffer )
  {
LABEL_7:
    v19 = *((_DWORD *)i + 12);
    v20 = v19 | 0x400000;
    *((_DWORD *)i + 12) = v19 | 0x400000;
    v21 = v19 & 0xC0;
    v22 = v19 & 0x400000;
    if ( (v20 & 0x40000) == 0 )
    {
      v23 = (struct HOBJ__ *)*((_QWORD *)i + 3);
      if ( (unsigned __int64)v23 > 2 && v21 )
      {
        GreDereferenceObject((HRGN)v23, 4, 0);
      }
      else
      {
        DeleteMaybeSpecialRgn(v23);
      }
      *((_QWORD *)i + 3) = 0LL;
    }
    v24 = (struct HOBJ__ *)*((_QWORD *)i + 4);
    if ( v24 )
    {
      GreDeleteObject(v24);
      *((_QWORD *)i + 4) = 0LL;
    }
    v25 = (struct HOBJ__ *)*((_QWORD *)i + 5);
    if ( v25 )
    {
      GreDeleteObject(v25);
      *((_QWORD *)i + 5) = 0LL;
    }
    if ( (unsigned int)GreSetDCOwnerEx(*((struct HOBJ__ **)i + 2), -2147483646, 1, 0) )
    {
      if ( (*((_DWORD *)i + 12) & 0x4000) != 0 )
      {
        if ( !v22 && !*((_QWORD *)i + 12) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2088);
        }
        if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0 )
        {
          GreSelectRedirectionBitmap(*((_QWORD *)i + 2), 0LL);
        }
        *((_DWORD *)i + 12) &= ~0x4000u;
        tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
      }
      if ( (unsigned int)GrepDeleteDC(*((HDC *)i + 2), 0x400000u) )
      {
        if ( (*((_DWORD *)i + 12) & 0x1002) == 2 )
        {
          UserSessionState = W32GetUserSessionState(v27, v26, v28);
          --*(_DWORD *)(UserSessionState + 20828);
        }
        tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
        tagDCE::SetPwndClip((tagDCE *)i, 0LL);
        tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
        v30 = *(PVOID **)i;
        if ( *(PVOID *)i != i )
        {
          if ( v30[1] != i || (v31 = (PVOID *)*((_QWORD *)i + 1), *v31 != i) )
          {
            __fastfail(3u);
          }
          *v31 = v30;
          v30[1] = v31;
        }
        GreDeleteFastMutex((char *)i);
        v4 = 1;
LABEL_40:
        if ( v5 )
        {
          SessionState = W32GetSessionState(v32);
          GrepUnlockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v37, v38);
        }
        return v4;
      }
      GreSetDCOwnerEx(*((struct HOBJ__ **)i + 2), -2147483630, 1, 0);
    }
    tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
    tagDCE::SetPwndClip((tagDCE *)i, 0LL);
    tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
    v33 = (HDC)*((_QWORD *)i + 2);
    *((_QWORD *)i + 9) = 0LL;
    DCOBJA::DCOBJA((DCOBJA *)v39, v33);
    if ( v39[0] )
    {
      v39[0][9] |= 0x80000u;
    }
    DCOBJA::~DCOBJA(v39);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v34);
    if ( CurrentProcessWin32Process )
    {
      v32 = -*(_QWORD *)CurrentProcessWin32Process;
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    *(_DWORD *)(CurrentProcessWin32Process + 12) |= 0x200u;
    goto LABEL_40;
  }
  v6 = W32GetSessionState(0LL);
  GrepLockVisRgn(*(_ERESOURCE ***)(v6 + 88), v7, v8);
  v5 = 1;
  v13 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 58104);
  for ( i = *(PVOID *)(v13 + 24); ; i = *(PVOID *)i )
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 58104) + 24LL;
    if ( i == (PVOID)v13 )
    {
      break;
    }
    if ( *((_QWORD *)i + 2) == a2 )
    {
      goto LABEL_7;
    }
  }
  v15 = W32GetSessionState(v13);
  GrepUnlockVisRgn(*(_ERESOURCE ***)(v15 + 88), v16, v17);
  return 0LL;
}
