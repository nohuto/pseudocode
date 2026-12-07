/*
 * XREFs of NtGdiSetPixelFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?ipfdDevMax@XDCOBJ@@QEAAHXZ
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     _guard_dispatch_icall
 *     UserGetHwnd
 */

__int64 __fastcall NtGdiSetPixelFormat(HDC a1, int a2)
{
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  ULONG v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // r15
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 DeviceHdev; // rdx
  unsigned int (__fastcall *v17)(__int64, _QWORD, __int64); // rax
  __int64 v18; // rcx
  Gre::Base *v19; // rcx
  ULONG v20; // ecx
  struct _RECTL v21; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v22[14]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v23[192]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+180h] [rbp+80h] BYREF
  __int64 v25; // [rsp+188h] [rbp+88h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v22, (__int64)a1);
  v4 = 0;
  if ( !v22[0] || !*(_QWORD *)(v22[0] + 496LL) )
  {
    v20 = 6;
    goto LABEL_31;
  }
  v5 = XDCOBJ::ipfdDevMax((XDCOBJ *)v22);
  if ( a2 < 1 || a2 > v5 )
  {
    v20 = 87;
LABEL_31:
    EngSetLastError(v20);
    goto LABEL_32;
  }
  UserEnterUserCritSec(v7, v6, v8);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v23);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v23, (__int64)v22, 0LL) )
  {
    v10 = 87;
LABEL_7:
    EngSetLastError(v10);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23);
    UserLeaveUserCritSec();
LABEL_32:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v22);
    return 0LL;
  }
  v11 = v22[0];
  v12 = 0LL;
  v25 = 0LL;
  if ( (*(_DWORD *)(v22[0] + 36LL) & 1) != 0 )
  {
    v24 = 0LL;
    if ( !(unsigned int)UserGetHwnd(a1, &v25, &v24, v9) )
    {
      v10 = 2002;
      goto LABEL_7;
    }
    if ( v24 )
    {
      if ( *(_DWORD *)(v24 + 188) == a2 )
      {
        v4 = 1;
      }
      else
      {
        EngSetLastError(0x7D0u);
      }
LABEL_14:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23);
      UserLeaveUserCritSec();
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v22);
      return v4;
    }
    v11 = v22[0];
    v12 = v25;
  }
  v14 = *(_QWORD *)(v11 + 48);
  v15 = (*(_QWORD *)(v11 + 496) + 24LL) & -(__int64)(*(_QWORD *)(v11 + 496) != 0LL);
  if ( (*(_DWORD *)(v14 + 40) & 0x20000) != 0 )
  {
    v21 = *(struct _RECTL *)(v11 + 1032);
    DeviceHdev = hdevFindDeviceHdev((_QWORD *)v14, &v21, 0LL);
    if ( DeviceHdev )
    {
      if ( *(_QWORD *)(v22[0] + 496LL) == *(_QWORD *)(v14 + 2544) )
      {
        v15 = (*(_QWORD *)(DeviceHdev + 2544) + 24LL) & -(__int64)(*(_QWORD *)(DeviceHdev + 2544) != 0LL);
      }
      v14 = DeviceHdev;
    }
  }
  if ( !*(_QWORD *)(v14 + 3128) )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v15 + 88) & 0x200000) == 0 )
  {
    goto LABEL_14;
  }
  v17 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(v14 + 3112);
  if ( !v17 || !v17(v15, (unsigned int)a2, v12) )
  {
    goto LABEL_14;
  }
  v19 = *(Gre::Base **)(W32GetSessionState(v18) + 96);
  if ( *((_DWORD *)v19 + 1202) )
  {
    *((_DWORD *)v19 + 1202) = 0;
    vForceClientRgnUpdate(v19);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23);
  UserLeaveUserCritSec();
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v22);
  return 1LL;
}
