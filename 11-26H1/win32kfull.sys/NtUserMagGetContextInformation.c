/*
 * XREFs of NtUserMagGetContextInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagGetLensContextInformation
 *     memset_0
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserMagGetContextInformation(__int64 a1, int a2, volatile void *a3, unsigned int *a4)
{
  _OWORD *v8; // rsi
  _OWORD *v9; // r15
  int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  NTSTATUS LensContextInformation; // edi
  __int64 v14; // rbx
  ULONG v15; // eax
  unsigned int ULongFromUser; // eax
  unsigned int v18; // edi
  void *v19; // rax
  struct tagTHREADINFO *v20; // rdi
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 UserSessionState; // rax
  size_t Length; // [rsp+30h] [rbp-158h] BYREF
  _OWORD *v26; // [rsp+38h] [rbp-150h]
  __int64 v27; // [rsp+80h] [rbp-108h]
  void *v28; // [rsp+88h] [rbp-100h]
  void *v29; // [rsp+90h] [rbp-F8h]
  __int128 Destination; // [rsp+98h] [rbp-F0h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-E0h]
  __int128 v32; // [rsp+B8h] [rbp-D0h]
  _OWORD v33[2]; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-98h]

  v8 = 0LL;
  LODWORD(Length) = 0;
  memset_0(v33, 0, 0x68uLL);
  v29 = 0LL;
  v28 = 0LL;
  v9 = 0LL;
  v26 = 0LL;
  v10 = 1;
  EnterCrit(1LL, 0LL);
  if ( a1 == -3 )
  {
    v27 = -1LL;
  }
  else if ( a1 )
  {
    v27 = ValidateHwnd(a1);
    if ( !v27 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v27 = 0LL;
  }
  if ( a2 >= 15 )
  {
    LensContextInformation = STATUS_INVALID_INFO_CLASS;
    goto LABEL_6;
  }
  ULongFromUser = RtlReadULongFromUser(a4);
  LODWORD(Length) = ULongFromUser;
  if ( a2 > 6 )
  {
    v12 = (unsigned int)(a2 - 7);
    if ( a2 != 7 )
    {
      v12 = (unsigned int)(a2 - 8);
      if ( a2 == 8 )
      {
        if ( !a3 )
        {
          goto LABEL_5;
        }
        v18 = 48;
        if ( ULongFromUser < 0x30 )
        {
          goto LABEL_29;
        }
        v9 = (_OWORD *)Win32AllocPoolZInit(48LL, 1735226197LL);
        v26 = v9;
        if ( !v9 )
        {
          goto LABEL_66;
        }
        Destination = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        RtlCopyFromUser(&Destination, a3, 0x30uLL);
        *v9 = Destination;
        v9[1] = v31;
        v9[2] = v32;
        v8 = v9;
      }
      else
      {
        v12 = (unsigned int)(a2 - 9);
        if ( a2 == 9 || (v12 = (unsigned int)(a2 - 10), a2 == 10) )
        {
          if ( a3 )
          {
            if ( ULongFromUser < 4 )
            {
              goto LABEL_29;
            }
            v8 = v33;
            LODWORD(Length) = 4;
            goto LABEL_76;
          }
          goto LABEL_5;
        }
        if ( a2 == 11 )
        {
          if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() || !a3 )
          {
            goto LABEL_5;
          }
          v18 = 40;
          if ( (unsigned int)Length < 0x28 )
          {
            goto LABEL_29;
          }
        }
        else
        {
          if ( a2 != 14 )
          {
            goto LABEL_76;
          }
          if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() || !a3 )
          {
            goto LABEL_5;
          }
          v18 = 40;
          if ( (unsigned int)Length < 0x28 )
          {
            goto LABEL_29;
          }
        }
        Destination = 0LL;
        v31 = 0LL;
        *(_QWORD *)&v32 = 0LL;
        RtlCopyFromUser(&Destination, a3, 0x28uLL);
        v33[0] = Destination;
        v33[1] = v31;
        v34 = v32;
        v8 = v33;
      }
LABEL_75:
      LODWORD(Length) = v18;
      goto LABEL_76;
    }
    if ( !a3 )
    {
      goto LABEL_5;
    }
    if ( ULongFromUser < 0x10 )
    {
      goto LABEL_29;
    }
    v18 = 160;
    if ( ULongFromUser <= 0xA0 )
    {
      v18 = ULongFromUser;
    }
    v19 = (void *)Win32AllocPoolZInit(v18, 1735226197LL);
    v28 = v19;
LABEL_73:
    if ( v19 )
    {
      v8 = v19;
      goto LABEL_75;
    }
LABEL_66:
    LensContextInformation = STATUS_NO_MEMORY;
    goto LABEL_6;
  }
  if ( a2 == 6 )
  {
    if ( !a3 )
    {
      goto LABEL_5;
    }
    if ( ULongFromUser < 8 )
    {
      goto LABEL_29;
    }
    v18 = 208;
    if ( ULongFromUser <= 0xD0 )
    {
      v18 = ULongFromUser;
    }
    v19 = (void *)Win32AllocPoolZInit(v18, 1735226197LL);
    v29 = v19;
    goto LABEL_73;
  }
  v12 = (unsigned int)a2;
  if ( !a2 )
  {
    goto LABEL_5;
  }
  v12 = (unsigned int)(a2 - 1);
  if ( a2 == 1 )
  {
    goto LABEL_5;
  }
  v12 = (unsigned int)(a2 - 2);
  if ( a2 == 2 )
  {
    if ( a3 )
    {
      if ( ULongFromUser < 0x10 )
      {
        goto LABEL_29;
      }
      v8 = v33;
      LODWORD(Length) = 16;
      goto LABEL_76;
    }
    goto LABEL_5;
  }
  v12 = (unsigned int)(a2 - 3);
  if ( a2 == 3 )
  {
    if ( a3 )
    {
      if ( ULongFromUser < 0x20 )
      {
        goto LABEL_29;
      }
      v8 = v33;
      LODWORD(Length) = 32;
      goto LABEL_76;
    }
    goto LABEL_5;
  }
  v12 = (unsigned int)(a2 - 4);
  if ( a2 == 4 )
  {
    if ( a3 )
    {
      if ( ULongFromUser < 0x24 )
      {
        goto LABEL_29;
      }
      v8 = v33;
      LODWORD(Length) = 36;
      goto LABEL_76;
    }
LABEL_5:
    LensContextInformation = STATUS_INVALID_PARAMETER;
LABEL_6:
    v10 = 0;
    v14 = 0LL;
    goto LABEL_7;
  }
  if ( a2 != 5 )
  {
    goto LABEL_76;
  }
  if ( !a3 )
  {
    goto LABEL_5;
  }
  if ( ULongFromUser < 0x64 )
  {
LABEL_29:
    LensContextInformation = STATUS_INVALID_BUFFER_SIZE;
    goto LABEL_6;
  }
  v8 = v33;
  LODWORD(Length) = 100;
LABEL_76:
  v20 = PtiCurrent();
  UserSessionState = W32GetUserSessionState(v22, v21, v23);
  LensContextInformation = MagGetLensContextInformation(
                             (_QWORD *)(UserSessionState + 67168),
                             (__int64)v20,
                             (struct tagWND *)v27,
                             (unsigned int)a2,
                             (__int64)v8,
                             &Length);
  if ( LensContextInformation < 0 )
  {
    goto LABEL_6;
  }
  RtlCopyToUser(a3, v8, (unsigned int)Length);
  RtlWriteULongToUser(a4, Length);
  v14 = 1LL;
LABEL_7:
  if ( !v10 )
  {
    v15 = RtlNtStatusToDosError(LensContextInformation);
    UserSetLastError(v15);
  }
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  if ( v28 )
  {
    Win32FreePool(v28);
  }
  if ( v29 )
  {
    Win32FreePool(v29);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v14;
}
