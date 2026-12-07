/*
 * XREFs of fnHkINLPMSG
 * Callers:
 *     xxxCallCtfHook
 *     xxxHkCallHook
 * Callees:
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?THREAD_CODEPAGE@@YAGXZ
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     HMValidateHandleWithDescriptor
 *     RtlCopyFromUser
 *     RtlMBMessageWParamCharToWCS
 *     UserSetLastError
 */

__int64 __fastcall fnHkINLPMSG(
        unsigned __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 v9; // r15
  int v10; // r14d
  int v11; // r12d
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  unsigned int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 UserSessionState; // rax
  ULONG BytesInUnicodeString; // edx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 *v37; // rax
  _DWORD *v38; // r13
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 *v41; // rax
  __int64 v42; // rcx
  int v43; // edi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rsi
  _OWORD *v50; // rdi
  int v51; // ecx
  unsigned int v52; // eax
  CHAR *v53; // rdx
  int v54; // edi
  _QWORD *v55; // rax
  _QWORD Destination[3]; // [rsp+30h] [rbp-108h] BYREF
  int v57; // [rsp+48h] [rbp-F0h] BYREF
  BOOL v58; // [rsp+4Ch] [rbp-ECh]
  volatile void *Source; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v60; // [rsp+58h] [rbp-E0h]
  _QWORD v61[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v62; // [rsp+70h] [rbp-C8h]
  __int128 v63; // [rsp+80h] [rbp-B8h]
  WCHAR UnicodeString[8]; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v65; // [rsp+A0h] [rbp-98h]
  __int64 v66; // [rsp+B0h] [rbp-88h]
  __int128 v67; // [rsp+C0h] [rbp-78h] BYREF
  volatile void *Address; // [rsp+D0h] [rbp-68h]
  __int64 v69; // [rsp+D8h] [rbp-60h]
  __int128 v70; // [rsp+E8h] [rbp-50h]
  volatile void *v71; // [rsp+F8h] [rbp-40h]
  unsigned int MultiByteString; // [rsp+140h] [rbp+8h] BYREF
  int v73; // [rsp+148h] [rbp+10h] BYREF
  __int64 v74; // [rsp+150h] [rbp+18h]

  Source = 0LL;
  v73 = 0;
  v9 = 0LL;
  v74 = 0LL;
  v60 = 0LL;
  Destination[0] = 0LL;
  v62 = 0LL;
  v66 = 0LL;
  v61[0] = (unsigned int)a1;
  v61[1] = a2;
  *((_DWORD *)a3 + 3) = 0;
  *((_DWORD *)a3 + 11) = 0;
  v63 = *a3;
  *(_OWORD *)UnicodeString = a3[1];
  v65 = a3[2];
  v10 = *((_DWORD *)a3 + 2);
  if ( v10 != 258 && v10 != 262 )
  {
    v11 = a6;
LABEL_4:
    if ( v10 == 283 || v10 == 576 || v10 == 281 )
    {
      v9 = *((_QWORD *)a3 + 2);
      v12 = *((_QWORD *)a3 + 3);
      v74 = v12;
      v13 = HMValidateHandleWithDescriptor(v12, 0xFFu, 0);
      v16 = v13;
      if ( !v13 || *((_DWORD *)a3 + 2) == 576 && *(_BYTE *)(_HMPheFromObject(v13) + 24) != 20 )
      {
        return 0LL;
      }
      v27 = *((_DWORD *)a3 + 2);
      if ( (v27 == 283 || v27 == 281) && *(_BYTE *)(_HMPheFromObject(v16) + 24) != 21 )
      {
        return 0LL;
      }
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v14);
      if ( CurrentThreadWin32Thread )
      {
        v30 = *CurrentThreadWin32Thread;
      }
      else
      {
        v30 = 0LL;
      }
      v60 = *(_QWORD *)(v30 + 728);
      v31 = (__int64 *)PsGetCurrentThreadWin32Thread(v30, v29);
      if ( v31 )
      {
        v33 = *v31;
      }
      else
      {
        v33 = 0LL;
      }
      Destination[0] = *(_QWORD *)(v33 + 736);
      v34 = (__int64 *)PsGetCurrentThreadWin32Thread(v33, v32);
      if ( v34 )
      {
        v36 = *v34;
      }
      else
      {
        v36 = 0LL;
      }
      *(_QWORD *)(v36 + 728) = v12;
      v37 = (unsigned __int64 *)PsGetCurrentThreadWin32Thread(v36, v35);
      if ( v37 )
      {
        a1 = *v37;
      }
      else
      {
        a1 = 0LL;
      }
      *(_QWORD *)(a1 + 736) = v9;
    }
    goto LABEL_27;
  }
  v11 = a6;
  if ( !a6 )
  {
    goto LABEL_4;
  }
  v9 = *((_QWORD *)a3 + 2);
  MultiByteString = 0;
  if ( v10 == 262 || (unsigned int)(v10 - 258) <= 1 )
  {
    v18 = (unsigned __int16)THREAD_CODEPAGE();
    UserSessionState = W32GetUserSessionState(v20, v19, v21, v22);
    BytesInUnicodeString = 2;
    if ( (**(_DWORD **)(UserSessionState + 21040) & 2) == 0 )
    {
      BytesInUnicodeString = 4;
    }
    if ( (_WORD)v18 == NlsAnsiCodePage || !(_WORD)v18 )
    {
      if ( RtlUnicodeToMultiByteN((PCHAR)&MultiByteString, 4u, 0LL, UnicodeString, BytesInUnicodeString) < 0 )
      {
        *(_QWORD *)UnicodeString = 0LL;
        goto LABEL_27;
      }
    }
    else if ( !(unsigned int)ConvertToAndFromWideChar(
                               v18,
                               UnicodeString,
                               BytesInUnicodeString,
                               (char *)&MultiByteString,
                               4u,
                               0) )
    {
      *(_QWORD *)UnicodeString = 0LL;
      goto LABEL_27;
    }
    a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2, v25, v26) + 21040);
    if ( (*(_DWORD *)a1 & 2) != 0 )
    {
      a2 = (unsigned __int8)MultiByteString;
      a1 = 65280LL;
      if ( (MultiByteString & 0xFF00) != 0 )
      {
        a1 = ((unsigned __int64)(unsigned __int16)MultiByteString >> 8) | (((unsigned __int8)MultiByteString | ((unsigned __int64)UnicodeString[1] << 8)) << 8);
        *(_QWORD *)UnicodeString = a1;
      }
      else
      {
        *(_QWORD *)UnicodeString = (unsigned __int8)MultiByteString;
      }
    }
    else
    {
      *(_QWORD *)UnicodeString = MultiByteString;
    }
  }
LABEL_27:
  *(_QWORD *)&v62 = a4;
  *((_QWORD *)&v62 + 1) = a5;
  v38 = a7;
  LODWORD(v66) = *a7;
  v57 = GET_USERCRIT_DISPOSITION(a1, a2);
  v58 = 1;
  if ( v57 )
  {
    v41 = (__int64 *)PsGetCurrentThreadWin32Thread(v40, v39);
    if ( v41 )
    {
      v42 = *v41;
    }
    else
    {
      v42 = 0LL;
    }
    v58 = *(_BYTE *)(v42 + 1764) != 1;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(47LL);
  v43 = KeUserModeCallback(47LL, (__int64)v61, 88LL, (__int64)&Source, (__int64)&v73);
  EtwTraceEndCallback(47LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v57);
  if ( v10 == 283 || v10 == 576 || v10 == 281 )
  {
    v46 = (__int64 *)PsGetCurrentThreadWin32Thread(v45, v44);
    if ( v46 )
    {
      v48 = *v46;
    }
    else
    {
      v48 = 0LL;
    }
    *(_QWORD *)(v48 + 728) = v60;
    v55 = (_QWORD *)PsGetCurrentThreadWin32Thread(v48, v47);
    if ( v55 )
    {
      v55 = (_QWORD *)*v55;
    }
    v55[92] = Destination[0];
  }
  if ( v43 < 0 || v73 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v49 = Destination[0];
  v69 = Destination[0];
  v67 = 0LL;
  Address = 0LL;
  RtlCopyFromUser(&v67, Source, 0x18uLL);
  v70 = v67;
  v71 = Address;
  v50 = Address;
  ProbeForRead(Address, 0x38uLL, 4u);
  *a3 = *v50;
  a3[1] = v50[1];
  a3[2] = v50[2];
  *v38 ^= (*((_DWORD *)v50 + 12) ^ *v38) & 0x10;
  v51 = *((_DWORD *)a3 + 2);
  if ( (v51 == 258 || v51 == 262) && v11 )
  {
    v53 = (CHAR *)(a3 + 1);
    if ( *(_QWORD *)UnicodeString == *((_QWORD *)a3 + 2) )
    {
      *(_QWORD *)v53 = v9;
    }
    else
    {
      RtlMBMessageWParamCharToWCS(v51, v53);
    }
  }
  v52 = *((_DWORD *)a3 + 2);
  if ( (v52 < 0x240 || v52 > 0x240) && ((v52 - 281) & 0xFFFFFFFD) != 0 )
  {
    if ( v9 == 1 )
    {
      v54 = v74;
      if ( v10 == 576 )
      {
        FreeTouchInputInfo(v74, 1LL);
      }
      if ( ((v10 - 281) & 0xFFFFFFFD) == 0 )
      {
        FreeGestureInfo(v54, 1LL);
      }
    }
  }
  else
  {
    *((_DWORD *)a3 + 2) = v10;
    *((_QWORD *)a3 + 2) = v9;
    *((_QWORD *)a3 + 3) = v74;
  }
  return v49;
}
