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

__int64 __fastcall fnHkINLPMSG(unsigned int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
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
  __int64 UserSessionState; // rax
  ULONG BytesInUnicodeString; // edx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int64 v36; // rcx
  _DWORD *v37; // r13
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 *v40; // rax
  __int64 v41; // rcx
  int v42; // edi
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rsi
  _OWORD *v49; // rdi
  int v50; // ecx
  unsigned int v51; // eax
  CHAR *v52; // rdx
  int v53; // edi
  _QWORD *v54; // rax
  _QWORD Destination[3]; // [rsp+30h] [rbp-108h] BYREF
  int v56; // [rsp+48h] [rbp-F0h] BYREF
  BOOL v57; // [rsp+4Ch] [rbp-ECh]
  volatile void *Source; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v59; // [rsp+58h] [rbp-E0h]
  _QWORD v60[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v61; // [rsp+70h] [rbp-C8h]
  __int128 v62; // [rsp+80h] [rbp-B8h]
  WCHAR UnicodeString[8]; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v64; // [rsp+A0h] [rbp-98h]
  __int64 v65; // [rsp+B0h] [rbp-88h]
  __int128 v66; // [rsp+C0h] [rbp-78h] BYREF
  volatile void *Address; // [rsp+D0h] [rbp-68h]
  __int64 v68; // [rsp+D8h] [rbp-60h]
  __int128 v69; // [rsp+E8h] [rbp-50h]
  volatile void *v70; // [rsp+F8h] [rbp-40h]
  unsigned int MultiByteString; // [rsp+140h] [rbp+8h] BYREF
  int v72; // [rsp+148h] [rbp+10h] BYREF
  __int64 v73; // [rsp+150h] [rbp+18h]

  Source = 0LL;
  v72 = 0;
  v9 = 0LL;
  v73 = 0LL;
  v59 = 0LL;
  Destination[0] = 0LL;
  v61 = 0LL;
  v65 = 0LL;
  v60[0] = a1;
  v60[1] = a2;
  *((_DWORD *)a3 + 3) = 0;
  *((_DWORD *)a3 + 11) = 0;
  v62 = *a3;
  *(_OWORD *)UnicodeString = a3[1];
  v64 = a3[2];
  v10 = *((_DWORD *)a3 + 2);
  if ( v10 != 258 && v10 != 262 )
  {
    v11 = a6;
LABEL_4:
    if ( v10 == 283 || v10 == 576 || v10 == 281 )
    {
      v9 = *((_QWORD *)a3 + 2);
      v12 = *((_QWORD *)a3 + 3);
      v73 = v12;
      v13 = HMValidateHandleWithDescriptor(v12, 0xFFu, 0);
      v16 = v13;
      if ( !v13 || *((_DWORD *)a3 + 2) == 576 && *(_BYTE *)(_HMPheFromObject(v13) + 24) != 20 )
      {
        return 0LL;
      }
      v25 = *((_DWORD *)a3 + 2);
      if ( (v25 == 283 || v25 == 281) && *(_BYTE *)(_HMPheFromObject(v16) + 24) != 21 )
      {
        return 0LL;
      }
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v14);
      if ( CurrentThreadWin32Thread )
      {
        v28 = *CurrentThreadWin32Thread;
      }
      else
      {
        v28 = 0LL;
      }
      v59 = *(_QWORD *)(v28 + 728);
      v29 = (__int64 *)PsGetCurrentThreadWin32Thread(v28, v27);
      if ( v29 )
      {
        v31 = *v29;
      }
      else
      {
        v31 = 0LL;
      }
      Destination[0] = *(_QWORD *)(v31 + 736);
      v32 = (__int64 *)PsGetCurrentThreadWin32Thread(v31, v30);
      if ( v32 )
      {
        v34 = *v32;
      }
      else
      {
        v34 = 0LL;
      }
      *(_QWORD *)(v34 + 728) = v12;
      v35 = (__int64 *)PsGetCurrentThreadWin32Thread(v34, v33);
      if ( v35 )
      {
        v36 = *v35;
      }
      else
      {
        v36 = 0LL;
      }
      *(_QWORD *)(v36 + 736) = v9;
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
    UserSessionState = W32GetUserSessionState(v20, v19);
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
    if ( (**(_DWORD **)(W32GetUserSessionState(v24, v23) + 21040) & 2) != 0 )
    {
      if ( (MultiByteString & 0xFF00) != 0 )
      {
        *(_QWORD *)UnicodeString = ((unsigned __int64)(unsigned __int16)MultiByteString >> 8) | (((unsigned __int8)MultiByteString | ((unsigned __int64)UnicodeString[1] << 8)) << 8);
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
  *(_QWORD *)&v61 = a4;
  *((_QWORD *)&v61 + 1) = a5;
  v37 = a7;
  LODWORD(v65) = *a7;
  v56 = GET_USERCRIT_DISPOSITION();
  v57 = 1;
  if ( v56 )
  {
    v40 = (__int64 *)PsGetCurrentThreadWin32Thread(v39, v38);
    if ( v40 )
    {
      v41 = *v40;
    }
    else
    {
      v41 = 0LL;
    }
    v57 = *(_BYTE *)(v41 + 1764) != 1;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(47LL);
  v42 = KeUserModeCallback(47LL, (__int64)v60, 88LL, (__int64)&Source, (__int64)&v72);
  EtwTraceEndCallback(47LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v56);
  if ( v10 == 283 || v10 == 576 || v10 == 281 )
  {
    v45 = (__int64 *)PsGetCurrentThreadWin32Thread(v44, v43);
    if ( v45 )
    {
      v47 = *v45;
    }
    else
    {
      v47 = 0LL;
    }
    *(_QWORD *)(v47 + 728) = v59;
    v54 = (_QWORD *)PsGetCurrentThreadWin32Thread(v47, v46);
    if ( v54 )
    {
      v54 = (_QWORD *)*v54;
    }
    v54[92] = Destination[0];
  }
  if ( v42 < 0 || v72 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v48 = Destination[0];
  v68 = Destination[0];
  v66 = 0LL;
  Address = 0LL;
  RtlCopyFromUser(&v66, Source, 0x18uLL);
  v69 = v66;
  v70 = Address;
  v49 = Address;
  ProbeForRead(Address, 0x38uLL, 4u);
  *a3 = *v49;
  a3[1] = v49[1];
  a3[2] = v49[2];
  *v37 ^= (*((_DWORD *)v49 + 12) ^ *v37) & 0x10;
  v50 = *((_DWORD *)a3 + 2);
  if ( (v50 == 258 || v50 == 262) && v11 )
  {
    v52 = (CHAR *)(a3 + 1);
    if ( *(_QWORD *)UnicodeString == *((_QWORD *)a3 + 2) )
    {
      *(_QWORD *)v52 = v9;
    }
    else
    {
      RtlMBMessageWParamCharToWCS(v50, v52);
    }
  }
  v51 = *((_DWORD *)a3 + 2);
  if ( (v51 < 0x240 || v51 > 0x240) && ((v51 - 281) & 0xFFFFFFFD) != 0 )
  {
    if ( v9 == 1 )
    {
      v53 = v73;
      if ( v10 == 576 )
      {
        FreeTouchInputInfo(v73);
      }
      if ( ((v10 - 281) & 0xFFFFFFFD) == 0 )
      {
        FreeGestureInfo(v53);
      }
    }
  }
  else
  {
    *((_DWORD *)a3 + 2) = v10;
    *((_QWORD *)a3 + 2) = v9;
    *((_QWORD *)a3 + 3) = v73;
  }
  return v48;
}
