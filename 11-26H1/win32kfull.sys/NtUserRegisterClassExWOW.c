/*
 * XREFs of NtUserRegisterClassExWOW
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _RegisterClassEx
 *     memmove
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterClassExWOW(
        volatile void *a1,
        unsigned int *a2,
        unsigned int *a3,
        volatile void *a4,
        unsigned __int16 a5,
        unsigned int a6)
{
  __int64 v8; // rdx
  struct tagTHREADINFO *v9; // rcx
  unsigned int v10; // r13d
  __int64 v11; // rcx
  unsigned __int16 v12; // di
  unsigned int i; // edx
  unsigned __int64 ULong64FromUser; // r12
  unsigned __int64 v15; // r15
  unsigned int *v16; // rbx
  unsigned __int16 v17; // cx
  ULONG64 v18; // r8
  unsigned __int64 *v19; // rdx
  ULONG_PTR v20; // rax
  char *v21; // r12
  unsigned __int64 v22; // r8
  unsigned __int16 v23; // cx
  unsigned __int64 v24; // r9
  __int16 v25; // r15
  ULONG_PTR v26; // rax
  char *v27; // r12
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int16 Atom; // r15
  unsigned int j; // ebx
  int v32; // eax
  int v33; // eax
  size_t Size; // [rsp+20h] [rbp-1B8h]
  size_t Sizea; // [rsp+20h] [rbp-1B8h]
  struct tagTHREADINFO *v37; // [rsp+28h] [rbp-1B0h]
  void *v38[2]; // [rsp+30h] [rbp-1A8h]
  int Src; // [rsp+40h] [rbp-198h]
  const void *Src_8; // [rsp+48h] [rbp-190h]
  __int128 v41; // [rsp+50h] [rbp-188h]
  wchar_t *Str1_8; // [rsp+78h] [rbp-160h]
  __int128 Destination; // [rsp+80h] [rbp-158h] BYREF
  unsigned int *v44; // [rsp+90h] [rbp-148h]
  __int128 v45; // [rsp+A0h] [rbp-138h]
  ULONG_PTR v46[3]; // [rsp+B0h] [rbp-128h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+C8h] [rbp-110h] BYREF
  __int128 v48; // [rsp+E0h] [rbp-F8h] BYREF
  __int128 v49; // [rsp+F0h] [rbp-E8h]
  __int128 v50; // [rsp+100h] [rbp-D8h]
  __int128 v51; // [rsp+110h] [rbp-C8h]
  __int128 v52; // [rsp+120h] [rbp-B8h]
  __int64 v53; // [rsp+130h] [rbp-A8h]
  __int64 v54; // [rsp+138h] [rbp-A0h]
  __int128 v55; // [rsp+140h] [rbp-98h] BYREF
  unsigned int *v56; // [rsp+150h] [rbp-88h]
  _OWORD v57[8]; // [rsp+158h] [rbp-80h] BYREF

  memset_0(&v48, 0, 0x60uLL);
  EnterCrit(0LL, 0LL);
  v9 = PtiCurrent();
  v37 = v9;
  v10 = a6;
  if ( (a6 & 0xFFFFFF3D) != 0 )
  {
    UserSetLastError(1004);
    v12 = 0;
  }
  else
  {
    v12 = 0;
    if ( a5 )
    {
      v11 = 666LL;
      if ( (unsigned __int16)(a5 - 666) > 0x1Eu )
      {
        goto LABEL_79;
      }
      for ( i = 0; i < 5; ++i )
      {
        if ( LOWORD(gDefaultServerClasses[12 * i + 1]) == a5 )
        {
          UserSetLastError(87);
          goto LABEL_79;
        }
      }
      v9 = v37;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v9 + 57) + 12LL) & 0x10000000) != 0 || (unsigned int)RegisterIconTitleClass() )
    {
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v46);
      Src = RtlReadULongFromUser(a2);
      ULong64FromUser = RtlReadULong64FromUser(a2 + 2);
      Src_8 = (const void *)ULong64FromUser;
      Str1_8 = (wchar_t *)ULong64FromUser;
      HIDWORD(v38[0]) = 0;
      LODWORD(v38[0]) = RtlReadULongFromUser(a3);
      v15 = RtlReadULong64FromUser(a3 + 2);
      v38[1] = (void *)v15;
      v45 = *(_OWORD *)v38;
      Destination = 0LL;
      v44 = 0LL;
      RtlCopyFromUser(&Destination, a4, 0x18uLL);
      v55 = Destination;
      v56 = v44;
      DWORD1(v41) = 0;
      v16 = v44;
      LODWORD(v41) = RtlReadULongFromUser(v44);
      *((_QWORD *)&v41 + 1) = RtlReadULong64FromUser(v16 + 2);
      Destination = v41;
      memset_0(v57, 0, 0x50uLL);
      RtlCopyFromUser(v57, a1, 0x50uLL);
      v48 = v57[0];
      v49 = v57[1];
      v50 = v57[2];
      v51 = v57[3];
      v52 = v57[4];
      if ( (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (ULong64FromUser & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v17 = Src;
        v18 = ULong64FromUser + (unsigned __int16)Src + 2LL;
        if ( v18 <= ULong64FromUser || (v19 = (unsigned __int64 *)MmUserProbeAddress, v18 >= MmUserProbeAddress) )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)Src > HIWORD(Src) || (Src & 1) != 0 )
        {
          if ( (Src & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10043);
          }
          ExRaiseAccessViolation();
        }
      }
      else
      {
        v17 = Src;
        v19 = (unsigned __int64 *)MmUserProbeAddress;
      }
      if ( (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        Size = v17;
        if ( (unsigned __int16)(v17 + 2) < v17 )
        {
          ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
        }
        v20 = Win32AllocPoolWithQuotaZInit((unsigned __int16)(v17 + 2), 2020897621LL);
        v21 = (char *)v20;
        Str1_8 = (wchar_t *)v20;
        if ( !v20 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          v20,
          (__int64)Win32FreePool);
        memmove(v21, Src_8, Size);
        *(_WORD *)&v21[Size & 0xFFFFFFFFFFFFFFFEuLL] = 0;
        v19 = (unsigned __int64 *)MmUserProbeAddress;
      }
      v22 = v15 & 0xFFFFFFFFFFFF0000uLL;
      if ( (v15 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v23 = (unsigned __int16)v38[0];
        v24 = v15 + LOWORD(v38[0]) + 2LL;
        if ( v24 <= v15 || v24 >= *v19 )
        {
          ExRaiseAccessViolation();
        }
        if ( LOWORD(v38[0]) > WORD1(v38[0]) || ((__int64)v38[0] & 1) != 0 )
        {
          if ( ((__int64)v38[0] & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10065);
          }
          ExRaiseAccessViolation();
        }
      }
      else
      {
        v23 = (unsigned __int16)v38[0];
      }
      if ( v22 )
      {
        Sizea = v23;
        v25 = v23 + 2;
        if ( (unsigned __int16)(v23 + 2) < v23 )
        {
          ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
        }
        v26 = Win32AllocPoolWithQuotaZInit((unsigned __int16)(v23 + 2), 2020897621LL);
        v27 = (char *)v26;
        *((_QWORD *)&v45 + 1) = v26;
        if ( !v26 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          v46,
          v26,
          (__int64)Win32FreePool);
        memmove(v27, v38[1], Sizea);
        *(_WORD *)&v27[Sizea & 0xFFFFFFFFFFFFFFFEuLL] = 0;
        WORD1(v45) = v25;
        v19 = (unsigned __int64 *)MmUserProbeAddress;
      }
      if ( (*((_QWORD *)&v41 + 1) & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (BYTE8(v41) & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v22 = *((_QWORD *)&v41 + 1) + (unsigned __int16)v41 + 2LL;
        if ( v22 <= *((_QWORD *)&v41 + 1) || v22 >= *v19 )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v41 > WORD1(v41) || (v41 & 1) != 0 )
        {
          if ( (v41 & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10087);
          }
          ExRaiseAccessViolation();
        }
      }
      *(_QWORD *)&v52 = Str1_8;
      v53 = *((_QWORD *)&v45 + 1);
      *((_QWORD *)&v51 + 1) = *((_QWORD *)&v41 + 1);
      if ( (*(_DWORD *)(*((_QWORD *)v37 + 57) + 12LL) & 0x2000) != 0 || (unsigned int)RegisterDefaultClass(Str1_8) )
      {
        LODWORD(v29) = v53;
        if ( (v53 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          Atom = UserFindAtom(v53);
        }
        else
        {
          Atom = v53;
        }
        v54 = 0LL;
        if ( Atom )
        {
          for ( j = 0; j < 5; ++j )
          {
            v29 = *(_QWORD *)(W32GetUserSessionState(v29, (_DWORD)v19, v22) + 21040);
            LODWORD(v19) = 6 * j;
            if ( Atom == *(_WORD *)(v29 + 2LL * (((unsigned int)gDefaultServerClasses[12 * j] >> 3) & 0x1F) + 868) )
            {
              v32 = HIWORD(gDefaultServerClasses[12 * j + 1]);
              if ( (_WORD)v32 )
              {
                v10 = v32 | a6;
                if ( ((v32 | a6) & 0x200) != 0 && SDWORD1(v49) < gDefaultServerClasses[12 * j + 6] )
                {
                  UserSetLastError(5);
                  UserSetLastError(0);
                  goto LABEL_63;
                }
                v33 = gDefaultServerClasses[12 * j + 6];
                if ( SDWORD1(v49) >= v33 )
                {
                  LODWORD(v54) = gDefaultServerClasses[12 * j + 6];
                  DWORD1(v49) -= v33;
                }
                break;
              }
            }
          }
        }
        v12 = RegisterClassEx((__int64)&v48, &v55, a5, v10);
      }
LABEL_63:
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v46, (__int64)v19);
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v28);
    }
  }
LABEL_79:
  UserSessionSwitchLeaveCrit(v11, v8);
  return v12;
}
