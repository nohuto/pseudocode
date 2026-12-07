/*
 * XREFs of ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 * Callers:
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     __security_check_cookie
 *     Feature_2497680696__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags2
 *     GetPrefixCount
 *     GreExtTextOutW
 *     MNIspItemValid
 *     PopAndFreeW32ThreadLock
 *     xxxClientExtTextOutW
 *     xxxPSMTextOut
 */

void __fastcall xxxDrawMenuItemText(
        __int64 **a1,
        __int64 a2,
        Gre::Base *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *a6,
        int a7,
        int a8)
{
  ULONG_PTR v12; // rax
  __int64 v13; // rdx
  unsigned __int16 *SourceString; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // [rsp+30h] [rbp-D0h]
  int PrefixCount; // [rsp+40h] [rbp-C0h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v27; // [rsp+60h] [rbp-A0h]
  struct tagTHREADINFO *v28; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v29; // [rsp+70h] [rbp-90h]
  char v30; // [rsp+90h] [rbp-70h] BYREF

  v29 = a6;
  v28 = PtiCurrent();
  v27 = *(_QWORD *)(a2 + 88);
  v26 = -1LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  if ( a7 < 255 )
  {
    SourceString = (unsigned __int16 *)&v30;
  }
  else
  {
    v12 = Win32AllocPoolZInit(2LL * (a7 + 1), 1953657685LL);
    SourceString = (unsigned __int16 *)v12;
    if ( !v12 )
    {
      goto LABEL_13;
    }
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      v12,
      (__int64)Win32FreePool);
  }
  PrefixCount = GetPrefixCount((__int16 *)a6, a7, (__int64)SourceString, a7);
  v23 = a7 - HIWORD(PrefixCount);
  if ( !(unsigned int)CALL_LPK(v28, HIWORD(PrefixCount), v15, v16) )
  {
    GreExtTextOutW((__int64)a3, a4, a5, 0, 0LL, SourceString, v23);
LABEL_17:
    if ( a8
      || (*(_DWORD *)(W32GetUserSessionState(v18, v13, v19, v20) + 68144) & 0x20000) != 0
      || (v22 = *(unsigned int *)(W32GetUserSessionState(v21, v13, v19, v20) + 68148), (v22 & 0x20) != 0)
      || *(int *)(W32GetUserSessionState(v22, v13, v19, v20) + 68148) >= 0
      || (GetAppCompatFlags2(1024LL, v13) & 2) != 0 )
    {
      if ( (unsigned int)CALL_LPK(v28, v13, v19, v20) )
      {
        xxxPSMTextOut(a3, a4, a5, v29, a7, 0x200000);
      }
      else
      {
        xxxDrawItemUnderline(a1, a2, a3, a4, a5, SourceString, (unsigned __int16)PrefixCount);
      }
    }
    goto LABEL_13;
  }
  xxxClientExtTextOutW(a3, a4, a5, 0, 0LL, SourceString, v23);
  v17 = (__int64)a1[2];
  if ( !v17 )
  {
    v17 = **a1;
  }
  if ( MNIspItemValid(v17, a2) )
  {
    if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !MNIspItemStringUnchanged((struct tagITEM *)a2, v29, v27) )
      {
        goto LABEL_13;
      }
    }
    else if ( v27 != *(_QWORD *)(a2 + 88) )
    {
      goto LABEL_13;
    }
    goto LABEL_17;
  }
LABEL_13:
  if ( v26 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v13);
  }
}
