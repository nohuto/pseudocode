/*
 * XREFs of NtUserSystemParametersInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$DuplicateUnicodeStringFromUser@$0A@@@YAJPEAU_UNICODE_STRING@@K0@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItemAlways@X$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     ?HasUILimit@tagPROCESSINFO@@QEBA_NK@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     CheckSystemParametersAccess
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceUIPISystemError
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadSPIRelaxedCheck__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxSystemParametersInfo
 */

__int64 __fastcall NtUserSystemParametersInfo(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  __int64 v5; // r15
  unsigned int v6; // esi
  unsigned int v7; // edi
  _QWORD *UserSessionState; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  char v14; // al
  __int64 v15; // rax
  char v16; // bl
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int8 v19; // cf
  __int64 v20; // rax
  PEPROCESS *v21; // rcx
  int v22; // ebx
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  bool v30; // zf
  unsigned int v31; // eax
  bool v32; // zf
  bool v33; // zf
  unsigned int v34; // eax
  bool v35; // zf
  bool v36; // zf
  unsigned int v37; // eax
  __int64 v38; // r14
  bool v39; // zf
  unsigned int v40; // eax
  bool v41; // zf
  unsigned int v42; // eax
  bool v43; // zf
  _DWORD *v44; // r13
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v46; // rax
  __int64 v47; // rdx
  ULONG_PTR *v48; // rcx
  NTSTATUS v49; // eax
  ULONG_PTR v50; // rbx
  struct tagTHREADINFO *v51; // rax
  struct tagTHREADINFO *v52; // rax
  unsigned int v53; // eax
  __int64 v54; // rax
  _DWORD *v55; // r12
  ULONG64 v56; // rax
  __int64 v57; // rcx
  ULONG64 v58; // rdx
  bool v59; // zf
  bool v60; // zf
  unsigned int v61; // eax
  __int64 CurrentProcessWow64Process; // rax
  _OWORD *v63; // rcx
  _OWORD *v64; // rdx
  _OWORD *v65; // rcx
  _OWORD *v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  int v72; // r14d
  int ULongFromUser; // eax
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rdx
  volatile void *v79; // [rsp+48h] [rbp-300h]
  unsigned int *v80; // [rsp+48h] [rbp-300h]
  ULONG_PTR v81[2]; // [rsp+50h] [rbp-2F8h] BYREF
  void (__fastcall *v82)(char *); // [rsp+60h] [rbp-2E8h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+68h] [rbp-2E0h] BYREF
  void (__fastcall *v84)(char *); // [rsp+78h] [rbp-2D0h]
  int v85; // [rsp+80h] [rbp-2C8h]
  int v86; // [rsp+88h] [rbp-2C0h]
  unsigned int v87; // [rsp+90h] [rbp-2B8h]
  unsigned __int64 v88; // [rsp+B8h] [rbp-290h] BYREF
  int v89; // [rsp+C0h] [rbp-288h]
  unsigned __int64 v90; // [rsp+C8h] [rbp-280h]
  __int128 Destination; // [rsp+D0h] [rbp-278h] BYREF
  __int64 v92; // [rsp+E0h] [rbp-268h]
  _BYTE v93[608]; // [rsp+E8h] [rbp-260h] BYREF

  v5 = (unsigned int)a2;
  v6 = a1;
  LODWORD(v90) = a2;
  Destination = 0LL;
  v7 = 0;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v11;
  if ( v11 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v9, v10);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v81);
  v87 = a4 & 3;
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v14 = UIPrivilegeIsolation::MeetsUIPIThreshold(
            (UIPrivilegeIsolation *)(-(__int64)(CurrentProcessWin32Process != 0) & (CurrentProcessWin32Process + 304)),
            (const struct UIPIAccessor *)0x2000);
  }
  else
  {
    v88 = 0xFFFFFFFF00002000uLL;
    v89 = 0;
    v15 = PsGetCurrentProcessWin32Process(v12);
    if ( v15 )
    {
      v15 &= -(__int64)(*(_QWORD *)v15 != 0LL);
    }
    v14 = UIPrivilegeIsolation::CheckAccess(
            (const struct tagUIPI_INFO *)(v15 + 304),
            (const struct tagUIPI_INFO *)&v88,
            0);
  }
  v16 = v14;
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( CheckSystemParametersAccess(v6, v16) )
    {
      goto LABEL_132;
    }
LABEL_27:
    v22 = 0;
    v23 = 5;
LABEL_28:
    UserSetLastError(v23);
    Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
      (__int64)v81,
      v24);
    Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
      (__int64)BugCheckParameter2,
      v25);
    goto LABEL_29;
  }
  if ( !tagPROCESSINFO::HasUILimit(*(tagPROCESSINFO **)(v11 + 456), 8) && v16 )
  {
    goto LABEL_132;
  }
  if ( v6 <= 0x6D )
  {
    if ( v6 == 109 )
    {
      goto LABEL_24;
    }
    if ( v6 <= 0x37 )
    {
      if ( v6 == 55 )
      {
        goto LABEL_24;
      }
      if ( v6 <= 0x1D )
      {
        if ( v6 == 29 )
        {
          goto LABEL_24;
        }
        if ( v6 <= 0x13 )
        {
          v18 = 698452;
          v19 = _bittest(&v18, v6);
          goto LABEL_23;
        }
        if ( v6 == 20 || v6 == 21 || v6 == 23 )
        {
          goto LABEL_24;
        }
        v31 = v6 - 24;
        v30 = v6 == 24;
        goto LABEL_127;
      }
      if ( v6 <= 0x2A )
      {
        if ( v6 != 42 && v6 != 30 && v6 != 32 && v6 != 33 && v6 != 34 && v6 != 36 )
        {
          v32 = v6 == 37;
          goto LABEL_131;
        }
LABEL_24:
        v20 = PsGetCurrentProcessWin32Process(v17);
        v21 = (PEPROCESS *)v20;
        if ( v20 )
        {
          v21 = (PEPROCESS *)(((unsigned __int128)-(__int128)*(unsigned __int64 *)v20 >> 64) & v20);
        }
        EtwTraceUIPISystemError(v21, 0LL, 1);
        goto LABEL_27;
      }
      if ( v6 == 44 || v6 == 46 )
      {
        goto LABEL_24;
      }
      v34 = v6 - 47;
      v33 = v6 == 47;
      goto LABEL_125;
    }
    if ( v6 <= 0x55 )
    {
      if ( v6 == 85 )
      {
        goto LABEL_24;
      }
      if ( v6 <= 0x49 )
      {
        if ( v6 - 57 > 0x10 )
        {
          goto LABEL_132;
        }
        v17 = 87317LL;
        v19 = _bittest((const int *)&v17, v6 - 57);
LABEL_23:
        if ( !v19 )
        {
          goto LABEL_132;
        }
        goto LABEL_24;
      }
      if ( v6 == 75 || v6 == 76 || v6 == 77 || v6 == 78 || v6 == 81 )
      {
        goto LABEL_24;
      }
      v35 = v6 == 82;
LABEL_56:
      if ( !v35 )
      {
        goto LABEL_132;
      }
      goto LABEL_24;
    }
    if ( v6 > 0x60 )
    {
      if ( v6 - 97 > 0xA )
      {
        goto LABEL_132;
      }
      v35 = (((_BYTE)v6 - 97) & 1) == 0;
      goto LABEL_56;
    }
    if ( v6 == 96 || v6 == 86 || v6 == 87 || v6 == 88 || v6 == 90 )
    {
      goto LABEL_24;
    }
    v37 = v6 - 91;
    v36 = v6 == 91;
LABEL_129:
    if ( !v36 )
    {
      v32 = v37 == 2;
LABEL_131:
      if ( !v32 )
      {
LABEL_132:
        v38 = 4LL;
        goto LABEL_133;
      }
      goto LABEL_24;
    }
    goto LABEL_24;
  }
  if ( v6 <= 0x1017 )
  {
    if ( v6 == 4119 )
    {
      goto LABEL_24;
    }
    if ( v6 > 0xAD )
    {
      if ( v6 <= 0x1007 )
      {
        if ( v6 == 4103 || v6 == 175 || v6 == 177 || v6 == 179 )
        {
          goto LABEL_24;
        }
        v31 = v6 - 4097;
        v30 = v6 == 4097;
LABEL_127:
        if ( v30 )
        {
          goto LABEL_24;
        }
        v37 = v31 - 2;
        v36 = v37 == 0;
        goto LABEL_129;
      }
      if ( v6 == 4105 || v6 == 4107 || v6 == 4109 || v6 == 4111 )
      {
        goto LABEL_24;
      }
      v38 = 4LL;
      v42 = v6 - 4115;
      v41 = v6 == 4115;
      goto LABEL_118;
    }
    if ( v6 == 173 )
    {
      goto LABEL_24;
    }
    if ( v6 > 0x99 )
    {
      if ( v6 == 155 || v6 == 161 || v6 == 163 || v6 == 166 )
      {
        goto LABEL_24;
      }
      v37 = v6 - 169;
      v36 = v6 == 169;
      goto LABEL_129;
    }
    switch ( v6 )
    {
      case 0x99u:
        goto LABEL_24;
      case 0x6Fu:
        goto LABEL_24;
      case 0x71u:
        goto LABEL_24;
    }
    v38 = 4LL;
    if ( v6 == 117 || v6 == 119 )
    {
      goto LABEL_24;
    }
    v40 = v6 - 147;
    v39 = v6 == 147;
LABEL_116:
    if ( v39 )
    {
      goto LABEL_24;
    }
    v42 = v40 - 2;
    v41 = v42 == 0;
LABEL_118:
    if ( v41 )
    {
      goto LABEL_24;
    }
    v43 = v42 == 2;
    goto LABEL_120;
  }
  if ( v6 > 0x2005 )
  {
    if ( v6 > 0x201B )
    {
      if ( v6 == 8221 || v6 == 8241 )
      {
        goto LABEL_24;
      }
      v34 = v6 - 8243;
      v33 = v6 == 8243;
LABEL_125:
      if ( v33 )
      {
        goto LABEL_24;
      }
      v31 = v34 - 2;
      v30 = v31 == 0;
      goto LABEL_127;
    }
    if ( v6 == 8219 || v6 == 8201 || v6 == 8207 || v6 == 8209 )
    {
      goto LABEL_24;
    }
    v38 = 4LL;
    v40 = v6 - 8213;
    v39 = v6 == 8213;
    goto LABEL_116;
  }
  if ( v6 == 8197 )
  {
    goto LABEL_24;
  }
  if ( v6 > 0x104B )
  {
    if ( v6 == 4173 || v6 == 4175 || v6 == 4177 || v6 == 4179 )
    {
      goto LABEL_24;
    }
    v37 = v6 - 8193;
    v36 = v6 == 8193;
    goto LABEL_129;
  }
  if ( v6 == 4171 )
  {
    goto LABEL_24;
  }
  if ( v6 == 4121 )
  {
    goto LABEL_24;
  }
  v38 = 4LL;
  if ( v6 == 4125 || v6 == 4127 || v6 == 4135 || v6 == 4161 || v6 == 4163 )
  {
    goto LABEL_24;
  }
  v43 = v6 == 4169;
LABEL_120:
  if ( v43 )
  {
    goto LABEL_24;
  }
LABEL_133:
  v44 = Win32AllocPoolWithQuotaZInitImpl(v17, 0x228uLL, 2037674837LL);
  if ( !v44 )
  {
    v22 = 0;
    v23 = 8;
    goto LABEL_28;
  }
  if ( v84 != (void (__fastcall *)(char *))-1LL )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v44, (ULONG_PTR)BugCheckParameter4);
  }
  v46 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v46 + 47);
  v48 = BugCheckParameter2;
  *((_QWORD *)v46 + 47) = BugCheckParameter2;
  BugCheckParameter2[1] = (ULONG_PTR)v44;
  v84 = GreDeleteFastMutex;
  if ( v6 > 0x1026 )
  {
    if ( v6 == 4135 )
    {
      goto LABEL_411;
    }
    if ( v6 == 8221 )
    {
      v22 = 0;
      if ( a3 > 2 )
      {
        goto LABEL_410;
      }
      goto LABEL_411;
    }
    goto LABEL_392;
  }
  if ( v6 == 4134 )
  {
    goto LABEL_407;
  }
  if ( v6 > 0x62 )
  {
    if ( v6 <= 0x94 )
    {
      if ( v6 == 148 )
      {
        v7 = 40;
        if ( (_DWORD)v5 != 40 )
        {
          goto LABEL_321;
        }
        goto LABEL_389;
      }
      if ( v6 <= 0x7A )
      {
        if ( v6 == 122 )
        {
          goto LABEL_407;
        }
        if ( v6 <= 0x70 )
        {
          if ( ((v6 - 100) & 0xFFFFFFF1) != 0 )
          {
            goto LABEL_392;
          }
          goto LABEL_407;
        }
        switch ( v6 )
        {
          case 'r':
            goto LABEL_407;
          case 's':
            v55 = (_DWORD *)a3;
            v79 = (volatile void *)a3;
            a3 = (unsigned __int64)v44;
            ProbeForWrite(v79, 2 * v5, 2u);
            if ( (unsigned int)v90 >= 0x104 )
            {
              LODWORD(v5) = 260;
            }
            v86 = v5;
            v7 = 2 * v5;
            goto LABEL_408;
          case 't':
            goto LABEL_156;
          case 'u':
            goto LABEL_154;
        }
        v61 = v6 - 118;
        v60 = v6 == 118;
LABEL_276:
        if ( v60 )
        {
          goto LABEL_407;
        }
        v59 = v61 == 2;
        goto LABEL_278;
      }
      if ( v6 <= 0x88 )
      {
        if ( v6 == 136 || v6 == 124 || v6 == 126 || v6 == 128 || v6 == 130 )
        {
          goto LABEL_407;
        }
        v61 = v6 - 132;
        v60 = v6 == 132;
        goto LABEL_276;
      }
      if ( v6 == 138 || v6 == 140 || v6 == 142 || v6 == 144 )
      {
        goto LABEL_407;
      }
      if ( v6 == 146 )
      {
        if ( (_DWORD)v5 != 68 )
        {
          goto LABEL_321;
        }
        v7 = 68;
        goto LABEL_389;
      }
      if ( v6 != 147 )
      {
        goto LABEL_392;
      }
      if ( (_DWORD)v5 != 68 )
      {
        goto LABEL_321;
      }
      v7 = 68;
LABEL_384:
      ProbeForRead((volatile void *)a3, v7, 4u);
      memmove(v44, (const void *)a3, v7);
      a3 = (unsigned __int64)v44;
      goto LABEL_411;
    }
    if ( v6 <= 0xA5 )
    {
      if ( v6 != 165 )
      {
        if ( v6 > 0x9B )
        {
          if ( v6 == 156 )
          {
            if ( (_DWORD)v5 != 16 )
            {
              goto LABEL_321;
            }
LABEL_198:
            v7 = 16;
            goto LABEL_389;
          }
          if ( v6 != 157 )
          {
            if ( v6 == 158 || v6 == 160 )
            {
              goto LABEL_407;
            }
            if ( v6 == 162 )
            {
              goto LABEL_198;
            }
            if ( v6 != 163 )
            {
              goto LABEL_392;
            }
          }
LABEL_328:
          v7 = 16;
          goto LABEL_384;
        }
        switch ( v6 )
        {
          case 0x9Bu:
            if ( (_DWORD)v5 == 548 )
            {
              v7 = 548;
              memset(v93, 0, 0x224uLL);
              RtlCopyFromUser(v93, (volatile void *)a3, 0x224uLL);
              v65 = v44;
              v66 = v93;
              do
              {
                *v65 = *v66;
                v65[1] = v66[1];
                v65[2] = v66[2];
                v65[3] = v66[3];
                v65[4] = v66[4];
                v65[5] = v66[5];
                v65[6] = v66[6];
                v65 += 8;
                *(v65 - 1) = v66[7];
                v66 += 8;
                --v38;
              }
              while ( v38 );
              *v65 = *v66;
              v65[1] = v66[1];
              *((_DWORD *)v65 + 8) = *((_DWORD *)v66 + 8);
              a3 = (unsigned __int64)v44;
              if ( v44[6] <= 0x104u )
              {
                goto LABEL_411;
              }
            }
            goto LABEL_321;
          case 0x95u:
            v7 = 40;
            if ( (_DWORD)v5 != 40 )
            {
              goto LABEL_321;
            }
            goto LABEL_384;
          case 0x96u:
            if ( (_DWORD)v5 != 28 )
            {
              goto LABEL_321;
            }
            goto LABEL_214;
          case 0x97u:
            if ( (_DWORD)v5 != 28 )
            {
              goto LABEL_321;
            }
            goto LABEL_213;
          case 0x98u:
            if ( (_DWORD)v5 != 128 )
            {
              goto LABEL_321;
            }
            v7 = 128;
            goto LABEL_389;
        }
        if ( v6 != 153 )
        {
          if ( (_DWORD)v5 == 548 )
          {
            v7 = 548;
            CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(BugCheckParameter2, v47);
            ProbeForWrite((volatile void *)a3, 0x224uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
            v55 = (_DWORD *)a3;
            v63 = (_OWORD *)a3;
            v64 = v44;
            do
            {
              *v64 = *v63;
              v64[1] = v63[1];
              v64[2] = v63[2];
              v64[3] = v63[3];
              v64[4] = v63[4];
              v64[5] = v63[5];
              v64[6] = v63[6];
              v64 += 8;
              *(v64 - 1) = v63[7];
              v63 += 8;
              --v38;
            }
            while ( v38 );
            *v64 = *v63;
            v64[1] = v63[1];
            *((_DWORD *)v64 + 8) = *((_DWORD *)v63 + 8);
            a3 = (unsigned __int64)v44;
            goto LABEL_408;
          }
          goto LABEL_321;
        }
        if ( (_DWORD)v5 != 128 )
        {
          goto LABEL_321;
        }
        v7 = 128;
        goto LABEL_384;
      }
LABEL_357:
      v7 = 12;
      if ( (_DWORD)v5 != 12 )
      {
        goto LABEL_321;
      }
      goto LABEL_389;
    }
    if ( v6 > 0xAF )
    {
      switch ( v6 )
      {
        case 0xB0u:
          v22 = 0;
          if ( (_DWORD)v5 )
          {
            goto LABEL_410;
          }
          break;
        case 0xB2u:
          if ( (_DWORD)v5 != 4 )
          {
            goto LABEL_321;
          }
          break;
        case 0xB3u:
          if ( (_DWORD)v5 != 4 )
          {
            goto LABEL_321;
          }
LABEL_383:
          v7 = 4;
          goto LABEL_384;
        case 0xB4u:
          v7 = 56;
          if ( (_DWORD)v5 != 56 )
          {
            goto LABEL_321;
          }
          goto LABEL_389;
        case 0xB5u:
          v7 = 56;
          if ( (_DWORD)v5 != 56 )
          {
            goto LABEL_321;
          }
          goto LABEL_384;
        default:
          goto LABEL_392;
      }
    }
    else
    {
      switch ( v6 )
      {
        case 0xAFu:
          v70 = PsGetCurrentProcessWow64Process(BugCheckParameter2, v47);
          ProbeForRead((volatile void *)a3, 4uLL, v70 != 0 ? 1 : 4);
          if ( *(_DWORD *)a3 )
          {
            switch ( *(_DWORD *)a3 )
            {
              case 1:
                v7 = 44;
                break;
              case 2:
                v7 = 48;
                break;
              case 0xFFFFFFFF:
                v7 = 64;
                break;
              default:
                goto LABEL_321;
            }
          }
          else
          {
            v7 = 24;
          }
          v22 = 0;
          if ( (unsigned int)Feature_TouchpadSPIRelaxedCheck__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (unsigned int)v5 < v7 )
            {
              goto LABEL_410;
            }
          }
          else if ( (_DWORD)v5 != v7 )
          {
            goto LABEL_410;
          }
          goto LABEL_384;
        case 0xA7u:
          goto LABEL_357;
        case 0xA8u:
        case 0xAAu:
          goto LABEL_407;
      }
      if ( v6 != 172 )
      {
        if ( v6 != 173 )
        {
          if ( v6 != 174 )
          {
            goto LABEL_392;
          }
          v69 = PsGetCurrentProcessWow64Process(BugCheckParameter2, v47);
          ProbeForRead((volatile void *)a3, 4uLL, v69 != 0 ? 1 : 4);
          if ( *(_DWORD *)a3 )
          {
            switch ( *(_DWORD *)a3 )
            {
              case 1:
                v7 = 44;
                break;
              case 2:
                v7 = 48;
                break;
              case 0xFFFFFFFF:
                v7 = 64;
                break;
              default:
                goto LABEL_321;
            }
          }
          else
          {
            v7 = 24;
          }
          v22 = 0;
          if ( (unsigned int)Feature_TouchpadSPIRelaxedCheck__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (unsigned int)v5 < v7 )
            {
              goto LABEL_410;
            }
          }
          else if ( (_DWORD)v5 != v7 )
          {
            goto LABEL_410;
          }
          *v44 = *(_DWORD *)a3;
          goto LABEL_389;
        }
        if ( (_DWORD)v5 != 4 )
        {
          goto LABEL_321;
        }
        goto LABEL_383;
      }
      if ( (_DWORD)v5 != 4 )
      {
        goto LABEL_321;
      }
    }
    v7 = 4;
    goto LABEL_389;
  }
  if ( v6 == 98 )
  {
    goto LABEL_407;
  }
  if ( v6 > 0x32 )
  {
    if ( v6 > 0x43 )
    {
      if ( v6 > 0x50 )
      {
        if ( v6 == 83 || v6 == 84 )
        {
          goto LABEL_407;
        }
        if ( v6 != 89 )
        {
          if ( v6 != 90 )
          {
            v53 = v6 - 94;
            if ( v6 == 94 )
            {
              goto LABEL_407;
            }
LABEL_251:
            v59 = v53 == 1;
LABEL_278:
            if ( v59 )
            {
              goto LABEL_407;
            }
            goto LABEL_392;
          }
          goto LABEL_225;
        }
      }
      else
      {
        if ( v6 == 80 || v6 == 68 || v6 == 70 )
        {
          goto LABEL_407;
        }
        if ( v6 != 72 )
        {
          if ( v6 != 73 )
          {
            if ( v6 == 74 )
            {
              goto LABEL_407;
            }
            v59 = v6 == 79;
            goto LABEL_278;
          }
          goto LABEL_225;
        }
      }
LABEL_252:
      v7 = 8;
      goto LABEL_389;
    }
    if ( v6 != 67 )
    {
      if ( v6 <= 0x3A )
      {
        if ( v6 != 58 )
        {
          if ( v6 == 51 )
          {
            v7 = 24;
            goto LABEL_384;
          }
          if ( v6 != 52 )
          {
            if ( v6 != 53 )
            {
              if ( v6 != 54 )
              {
                v53 = v6 - 55;
                if ( v6 == 55 )
                {
LABEL_213:
                  v7 = 28;
                  goto LABEL_384;
                }
                goto LABEL_251;
              }
LABEL_214:
              v7 = 28;
              goto LABEL_389;
            }
LABEL_225:
            v7 = 8;
            goto LABEL_384;
          }
        }
        goto LABEL_252;
      }
      if ( v6 == 59 )
      {
        goto LABEL_225;
      }
      if ( v6 != 60 )
      {
        if ( v6 != 61 )
        {
          switch ( v6 )
          {
            case '@':
              v7 = 56;
              goto LABEL_389;
            case 'A':
              v7 = 56;
              goto LABEL_384;
            case 'B':
              v7 = 16;
              v54 = PsGetCurrentProcessWow64Process(BugCheckParameter2, v47);
              ProbeForWrite((volatile void *)a3, 0x10uLL, v54 != 0 ? 1 : 4);
              v55 = (_DWORD *)a3;
              *(_OWORD *)v44 = *(_OWORD *)a3;
              a3 = (unsigned __int64)v44;
              ProbeForWrite(*((volatile void **)v44 + 1), 0x100uLL, 2u);
LABEL_408:
              v72 = 1;
              v85 = 1;
              goto LABEL_412;
          }
LABEL_392:
          if ( v6 < 0xB6 )
          {
            goto LABEL_411;
          }
          if ( v6 - 4096 <= 0x55 || v6 - 0x2000 <= 0x39 )
          {
            v22 = 0;
            if ( (_DWORD)v5 && (*((_DWORD *)PtiCurrent() + 166) > 0x400u || v6 != 4159 || (_DWORD)v5 != 1) )
            {
              goto LABEL_410;
            }
            if ( (v6 & 1) != 0 )
            {
              if ( v6 != 8203 )
              {
                if ( v6 == 8211 )
                {
                  v90 = a3;
                  if ( (a3 & 0xFFFFFFFE) != 0 )
                  {
                    goto LABEL_410;
                  }
                }
                goto LABEL_411;
              }
              v88 = a3;
              if ( (a3 & 0xFFFFFFFC) != 0 )
              {
LABEL_410:
                UserSetLastError(87);
                Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
                  (__int64)v81,
                  v74);
                Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
                  (__int64)BugCheckParameter2,
                  v75);
                goto LABEL_29;
              }
LABEL_411:
              v55 = 0LL;
              v72 = 0;
              goto LABEL_412;
            }
            goto LABEL_407;
          }
LABEL_321:
          UserSetLastError(87);
          v22 = 0;
          Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
            (__int64)v81,
            v67);
          Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
            (__int64)BugCheckParameter2,
            v68);
          goto LABEL_29;
        }
LABEL_154:
        v7 = 12;
        goto LABEL_384;
      }
LABEL_156:
      v7 = 12;
      goto LABEL_389;
    }
    Destination = 0LL;
    v92 = 0LL;
    RtlCopyFromUser(&Destination, (volatile void *)a3, 0x18uLL);
    *(_OWORD *)v44 = Destination;
    *((_QWORD *)v44 + 2) = v92;
    a3 = (unsigned __int64)v44;
    v56 = *((_QWORD *)v44 + 2);
    if ( (v56 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v57 = *((unsigned __int16 *)v44 + 4);
    v58 = v56 + v57 + 2;
    if ( v58 <= v56 || v58 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v57 > *((_WORD *)v44 + 5) )
    {
      if ( (v57 & 1) == 0 )
      {
        goto LABEL_236;
      }
    }
    else if ( (v57 & 1) == 0 )
    {
      if ( !(_WORD)v57 )
      {
        *((_QWORD *)v44 + 2) = 0LL;
      }
      goto LABEL_411;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 487);
LABEL_236:
    ExRaiseAccessViolation();
  }
  if ( v6 == 50 )
  {
    v7 = 24;
    goto LABEL_389;
  }
  if ( v6 <= 0x19 )
  {
    if ( v6 == 25 )
    {
      goto LABEL_407;
    }
    if ( v6 <= 0xE )
    {
      if ( v6 == 14 || v6 == 1 )
      {
        goto LABEL_407;
      }
      if ( v6 != 3 )
      {
        if ( v6 != 4 )
        {
          if ( v6 != 5 && v6 != 10 )
          {
            if ( v6 != 13 )
            {
              goto LABEL_392;
            }
            goto LABEL_163;
          }
          goto LABEL_407;
        }
        goto LABEL_154;
      }
      goto LABEL_156;
    }
    switch ( v6 )
    {
      case 0x10u:
      case 0x12u:
        goto LABEL_407;
      case 0x14u:
        if ( !a3 )
        {
          a3 = -1LL;
        }
        if ( a3 == -2LL || a3 == -1LL )
        {
          goto LABEL_167;
        }
        break;
      case 0x15u:
        if ( (_DWORD)v5 == -1 )
        {
          goto LABEL_411;
        }
        if ( !a3 )
        {
LABEL_167:
          LODWORD(v5) = -1;
          v86 = -1;
          goto LABEL_411;
        }
        break;
      default:
        if ( v6 != 22 )
        {
          if ( v6 != 24 )
          {
            goto LABEL_392;
          }
LABEL_163:
          if ( (a3 & 0xFFFFFFFFFFFF0000uLL) == 0 )
          {
            goto LABEL_411;
          }
        }
LABEL_407:
        v7 = 4;
        v55 = (_DWORD *)a3;
        v80 = (unsigned int *)a3;
        a3 = (unsigned __int64)v44;
        ULongFromUser = RtlReadULongFromUser(v80);
        RtlWriteULongToUser(v55, ULongFromUser);
        goto LABEL_408;
    }
    v49 = DuplicateUnicodeStringFromUser<0>((unsigned int *)a3, v47, (__int64)&Destination);
    if ( v49 < 0 )
    {
      ExRaiseStatus(v49);
    }
    a3 = *((_QWORD *)&Destination + 1);
    v50 = *((_QWORD *)&Destination + 1);
    if ( v82 != (void (__fastcall *)(char *))-1LL )
    {
      v51 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)v81, v50, (ULONG_PTR)v51);
    }
    v52 = PtiCurrent();
    v81[0] = *((_QWORD *)v52 + 47);
    *((_QWORD *)v52 + 47) = v81;
    v81[1] = v50;
    v82 = GreDeleteFastMutex;
    goto LABEL_411;
  }
  if ( v6 > 0x2A )
  {
    switch ( v6 )
    {
      case '+':
        v7 = 20;
        goto LABEL_389;
      case ',':
        v7 = 20;
        goto LABEL_384;
      case '-':
        v7 = 108;
        goto LABEL_389;
      case '.':
        v7 = 108;
        goto LABEL_384;
    }
    if ( v6 != 47 )
    {
      if ( v6 != 48 )
      {
        goto LABEL_392;
      }
      goto LABEL_198;
    }
    goto LABEL_328;
  }
  switch ( v6 )
  {
    case 0x2Au:
      if ( (((_DWORD)v5 - 500) & 0xFFFFFFFB) != 0 )
      {
        goto LABEL_321;
      }
      v7 = v5;
      goto LABEL_384;
    case 0x1Bu:
      goto LABEL_407;
    case 0x1Fu:
      v7 = 92;
      goto LABEL_389;
    case 0x22u:
      v7 = 92;
      goto LABEL_384;
    case 0x23u:
    case 0x26u:
      goto LABEL_407;
  }
  if ( v6 != 41 )
  {
    goto LABEL_392;
  }
  if ( (((_DWORD)v5 - 500) & 0xFFFFFFFB) != 0 )
  {
    goto LABEL_321;
  }
  v7 = v5;
LABEL_389:
  v55 = (_DWORD *)a3;
  a3 = (unsigned __int64)v44;
  v71 = PsGetCurrentProcessWow64Process(v48, v47);
  ProbeForWrite(v55, v7, v71 != 0 ? 1 : 4);
  v72 = 1;
  v85 = 1;
  *v44 = *v55;
LABEL_412:
  v22 = xxxSystemParametersInfo(v6, v5, (void *)a3, v87);
  if ( v72 )
  {
    memmove(v55, (const void *)a3, v7);
  }
  Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
    (__int64)v81,
    v76);
  Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
    (__int64)BugCheckParameter2,
    v77);
LABEL_29:
  UserSessionSwitchLeaveCritWithNonPaged(v27, v26, v28);
  return v22;
}
