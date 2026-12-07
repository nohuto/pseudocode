/*
 * XREFs of BgkNotifyDisplayOwnershipChange
 * Callers:
 *     BgkNotifyDisplayOwnershipLost
 *     BgkSetDisplayOwnership
 *     BvgaNotifyDisplayOwnershipChange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgConsoleDestroyInterface
 *     BgConsoleGetInterface
 *     BgDisplayFade
 *     BgkDestroy
 *     BgkpDisableConsole
 *     BgkpLockBgfxCodeSection
 *     BgkpTryEnableConsole
 *     BgkpUnlockBgfxCodeSection
 *     BgkResumeFinished
 *     BgLibraryDisable
 *     BgLibraryEnable
 *     BgSetFrameBufferAccess
 */

__int64 __fastcall BgkNotifyDisplayOwnershipChange(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v16[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+58h] [rbp-20h]

  result = 0LL;
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  if ( byte_140E661E0 && !(_BYTE)a1 )
  {
    BgkResumeFinished(a1, a2, a3, a4);
    result = 0LL;
    byte_140E661DA = 0;
    qword_140E661B8 = 0LL;
    return result;
  }
  if ( (_BYTE)a1 != byte_140E661DA )
  {
    if ( !(_BYTE)a1 )
    {
      if ( a2 )
      {
        qword_140E661A0 = a2;
      }
      else if ( !qword_140E661A0 )
      {
        return 3221225712LL;
      }
      BgDisplayFade();
      byte_140E661D8 = 0;
      byte_140E661A8 = 0;
      BgkpDisableConsole();
      v9 = BgLibraryDisable();
      if ( v9 < 0 )
      {
        BgkDestroy();
        if ( (unsigned int)(dword_140E66188 - 3) <= 1 )
        {
          if ( qword_140E66178 && *(_QWORD *)(qword_140E66178 + 136) )
          {
            guard_dispatch_icall_no_overrides(0LL);
          }
          dword_140E66188 = 3;
          qword_140E66178 = (__int64)off_140E00DE0;
        }
        v9 = 0;
      }
      else
      {
        byte_140E661DA = 0;
        byte_140E661A9 = 0;
        if ( qword_140E66198 )
        {
          BgConsoleDestroyInterface((__int64 (__fastcall **)())qword_140E66198);
          qword_140E66198 = 0LL;
        }
      }
      BgSetFrameBufferAccess(0LL, 0LL, 0LL);
      BgkpUnlockBgfxCodeSection(v11, v10, v12, v13);
      if ( qword_140E661B8 )
      {
        guard_dispatch_icall_no_overrides(v14);
        qword_140E661B8 = 0LL;
      }
      return (unsigned int)v9;
    }
    if ( !qword_140E661A0 )
    {
      return 3221225473LL;
    }
    v15 = 0LL;
    result = guard_dispatch_icall_no_overrides(0LL, v16, &v15);
    if ( (int)result >= 0 )
    {
      qword_140E661B8 = v15;
      BgkpLockBgfxCodeSection(v6, v5, v7, v8);
      v9 = BgLibraryEnable((__int64)v16, 0);
      if ( v9 >= 0 )
      {
        byte_140E661DA = 1;
      }
      qword_140E66198 = (__int64)BgConsoleGetInterface();
      if ( qword_140E66198 )
      {
        guard_dispatch_icall_no_overrides(0LL, 4291217094LL, (unsigned int)dword_140E661DC, 0LL);
      }
      BgkpTryEnableConsole();
      return (unsigned int)v9;
    }
  }
  return result;
}
