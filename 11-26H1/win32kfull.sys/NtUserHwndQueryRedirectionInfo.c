/*
 * XREFs of NtUserHwndQueryRedirectionInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     __security_check_cookie
 *     GreGetDxSharedSurface
 *     GreGetHwndUpdateIds
 *     RecreateRedirectionBitmap
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserHwndQueryRedirectionInfo(__int64 a1, int a2, volatile void *a3, unsigned int *a4)
{
  int DxSharedSurface; // r14d
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // r8
  NTSTATUS v15; // ecx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int ULongFromUser; // r13d
  unsigned int v20; // r15d
  volatile void *v21; // r13
  __int64 v22; // r8
  int v23; // r12d
  int HwndUpdateIds; // eax
  __int64 v25; // rcx
  unsigned int v26; // [rsp+30h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-A4h] BYREF
  __int64 v28; // [rsp+38h] [rbp-A0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-98h]
  unsigned __int64 v30; // [rsp+48h] [rbp-90h] BYREF
  _QWORD v31[2]; // [rsp+50h] [rbp-88h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-74h]
  __int64 v33[4]; // [rsp+68h] [rbp-70h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-50h] BYREF
  __int128 v35; // [rsp+98h] [rbp-40h]

  Source = a3;
  DxSharedSurface = -1073741811;
  Destination = 0LL;
  v35 = 0LL;
  v9 = 0;
  v30 = 0LL;
  v31[0] = 0LL;
  v28 = 0LL;
  v27 = 0;
  v26 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v33, 1LL);
  v10 = ValidateHwnd(a1);
  v12 = v10;
  if ( !v10 )
  {
    goto LABEL_11;
  }
  if ( a2 >= 5 )
  {
    v15 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_10;
  }
  v13 = v10;
  v14 = v10;
  do
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v13 + 40) + 26LL) & 8) != 0 )
    {
      break;
    }
    v13 = *(_QWORD *)(v13 + 104);
    v14 = v13;
  }
  while ( v13 );
  if ( !v13 )
  {
    goto LABEL_9;
  }
  if ( v13 != v10 && (*(_WORD *)(*(_QWORD *)(v14 + 40) + 42LL) & 0x2FFF) == 0x29D )
  {
    v13 = 0LL;
  }
  if ( !v13 || (*(_WORD *)(*(_QWORD *)(v13 + 40) + 42LL) & 0x2FFF) == 0x29D )
  {
LABEL_9:
    v15 = STATUS_INVALID_PARAMETER;
LABEL_10:
    UserSetLastStatus(v15, 1);
    goto LABEL_11;
  }
  ULongFromUser = RtlReadULongFromUser(a4);
  v32 = ULongFromUser;
  if ( a2 )
  {
    v11 = (unsigned int)(a2 - 1);
    if ( a2 == 1 )
    {
      if ( !a3 )
      {
        goto LABEL_25;
      }
      v20 = 16;
    }
    else
    {
      v11 = (unsigned int)(a2 - 2);
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
        {
          v15 = STATUS_INVALID_INFO_CLASS;
          goto LABEL_10;
        }
        if ( !(unsigned int)IsCurrentProcessDwm(v11, v12, v17, v18) )
        {
          v15 = STATUS_ACCESS_DENIED;
          goto LABEL_10;
        }
        if ( !a3 )
        {
          goto LABEL_25;
        }
        v20 = 16;
        if ( ULongFromUser >= 0x10 )
        {
          v21 = Source;
          RtlCopyFromUser(&Destination, Source, 0x10uLL);
          goto LABEL_17;
        }
LABEL_42:
        v15 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_10;
      }
      if ( !a3 )
      {
        goto LABEL_25;
      }
      v20 = 4;
    }
    if ( ULongFromUser >= v20 )
    {
      v21 = Source;
      goto LABEL_17;
    }
    goto LABEL_42;
  }
  if ( !a3 )
  {
    goto LABEL_25;
  }
  if ( ULongFromUser < 0x20 )
  {
    goto LABEL_42;
  }
  v20 = 32;
  v21 = Source;
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  v26 = DWORD1(Destination);
  if ( (DWORD1(Destination) & 0xFFFFFFFB) != 0 )
  {
    goto LABEL_25;
  }
LABEL_17:
  if ( !a2 )
  {
    v28 = v35;
    DxSharedSurface = GreGetDxSharedSurface(*(Gre::Base **)v13, v31, &v28, &v27, &v26, &v30);
    if ( DxSharedSurface != -1071775484 )
    {
      goto LABEL_19;
    }
    GreLockVisRgn(v11, v12, v22);
    DxSharedSurface = RecreateRedirectionBitmap((struct _POINTL **)v13, 0, 0, 0, 1, 0LL);
    GreUnlockVisRgn(v25);
    if ( DxSharedSurface >= 0 )
    {
      DxSharedSurface = GreGetDxSharedSurface(*(Gre::Base **)v13, v31, &v28, &v27, &v26, &v30);
LABEL_19:
      if ( DxSharedSurface >= 0 )
      {
        *(_QWORD *)&Destination = __PAIR64__(v26, v27);
        *((_QWORD *)&Destination + 1) = v30;
        *(_QWORD *)&v35 = v28;
        *((_QWORD *)&v35 + 1) = v31[0];
        goto LABEL_21;
      }
    }
LABEL_25:
    v15 = DxSharedSurface;
    goto LABEL_10;
  }
  v23 = a2 - 1;
  if ( v23 )
  {
    if ( v23 != 1 )
    {
      goto LABEL_21;
    }
    HwndUpdateIds = GreGetDxSharedSurface(*(Gre::Base **)v13, v31, &v28, &v27, &v26, &v30);
    DxSharedSurface = HwndUpdateIds;
    if ( HwndUpdateIds == -1073741822 )
    {
      DxSharedSurface = 0;
LABEL_47:
      LODWORD(Destination) = v26;
      goto LABEL_21;
    }
    if ( HwndUpdateIds >= 0 )
    {
      goto LABEL_47;
    }
LABEL_49:
    v15 = HwndUpdateIds;
    goto LABEL_10;
  }
  HwndUpdateIds = GreGetHwndUpdateIds(*(Gre::Base **)v13, (unsigned __int64 *)&Destination, (_QWORD *)&Destination + 1);
  DxSharedSurface = HwndUpdateIds;
  if ( HwndUpdateIds < 0 )
  {
    goto LABEL_49;
  }
LABEL_21:
  if ( DxSharedSurface >= 0 )
  {
    v9 = 1;
    RtlCopyToUser(v21, &Destination, v20);
    RtlWriteULongToUser(a4, v20);
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v11, v12);
  return v9;
}
