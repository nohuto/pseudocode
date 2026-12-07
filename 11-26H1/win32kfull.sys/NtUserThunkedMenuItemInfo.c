/*
 * XREFs of NtUserThunkedMenuItemInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLock@UtagMENU@@@@QEAA@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     AccessMaskFromMenuItemInfo
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     xxxInsertMenuItem
 *     xxxSetMenuItemInfo
 */

__int64 __fastcall NtUserThunkedMenuItemInfo(__int64 a1, unsigned int a2, int a3, int a4, ULONG64 a5, unsigned int *a6)
{
  __int64 v10; // rdx
  _OWORD *v11; // rax
  int v12; // ebx
  __int64 v13; // rcx
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdi
  bool v18; // zf
  int inserted; // eax
  __int64 v20; // rdx
  unsigned int v22; // eax
  __int64 v23; // rdi
  __int64 *v24[2]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-B8h]
  int v26; // [rsp+48h] [rbp-B0h]
  UNICODE_STRING v27; // [rsp+50h] [rbp-A8h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-98h] BYREF
  _OWORD v29[5]; // [rsp+70h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+C8h] [rbp-30h] BYREF

  memset_0(v29, 0, sizeof(v29));
  DestinationString = 0LL;
  EnterCrit(0LL, 0LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v24, v10);
  v11 = (_OWORD *)a5;
  if ( a5 >= MmUserProbeAddress )
  {
    v11 = (_OWORD *)MmUserProbeAddress;
  }
  v29[0] = *v11;
  v29[1] = v11[1];
  v29[2] = v11[2];
  v29[3] = v11[3];
  v29[4] = v11[4];
  v12 = 0;
  if ( a6 )
  {
    v27 = 0LL;
    *(_DWORD *)&v27.Length = RtlReadULongFromUser(a6);
    ULong64FromUser = RtlReadULong64FromUser(a6 + 2);
    v27.Buffer = (PWCH)ULong64FromUser;
    DestinationString = v27;
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v15 = ULong64FromUser + v27.Length + 2LL;
    if ( v15 <= ULong64FromUser || v15 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( v27.Length > v27.MaximumLength || (v27.Length & 1) != 0 )
    {
      if ( (v27.Length & 1) != 0 )
      {
        v26 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4852);
      }
      ExRaiseAccessViolation();
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  v16 = DWORD1(v29[0]);
  if ( (BYTE4(v29[0]) & 1) == 0 || (HIDWORD(v29[0]) & 0xFFFFEF74) == 0 )
  {
    if ( a4 )
    {
      v17 = ValidateHmenu(a1, 16LL);
      v25 = 0LL;
      if ( v17 != *v24[0] )
      {
        SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v24);
        if ( v17 )
        {
          v24[0] = *(__int64 **)(v17 + 152);
          ++*((_DWORD *)v24[0] + 2);
        }
        else
        {
          v24[0] = (__int64 *)gSmartObjNullRef;
        }
      }
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v24)
        && (*(_DWORD *)(*(_QWORD *)(*v24[0] + 40) + 40LL) & 0x40) == 0 )
      {
        v18 = (*(_DWORD *)(*(_QWORD *)(*v24[0] + 40) + 40LL) & 0x200) == 0;
        goto LABEL_24;
      }
    }
    else
    {
      v22 = AccessMaskFromMenuItemInfo(v13, SBYTE4(v29[0]), SWORD6(v29[0]));
      v23 = ValidateHmenu(a1, v22);
      v25 = 0LL;
      if ( v23 != *v24[0] )
      {
        SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v24);
        if ( v23 )
        {
          v24[0] = *(__int64 **)(v23 + 152);
          ++*((_DWORD *)v24[0] + 2);
        }
        else
        {
          v24[0] = (__int64 *)gSmartObjNullRef;
        }
      }
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v24) )
      {
        v18 = (*(_DWORD *)(*(_QWORD *)(*v24[0] + 40) + 40LL) & 0x40) == 0;
LABEL_24:
        if ( v18 )
        {
          Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(BugCheckParameter3, (__int64)v24);
          if ( a4 )
          {
            inserted = xxxInsertMenuItem((__int64)v24, a2, a3, (__int64)v29, &DestinationString.Length);
          }
          else
          {
            inserted = xxxSetMenuItemInfo(v24, a2, a3, (__int64)v29, &DestinationString.Length);
          }
          v12 = inserted;
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
        }
      }
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v24, v16);
  UserSessionSwitchLeaveCrit();
  return v12;
}
