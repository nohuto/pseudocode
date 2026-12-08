/*
 * XREFs of NtUserFunctionalizeDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DrvFunctionalizeDisplayConfig
 *     DrvIsDisplayStateCurrent
 *     DrvNeedDisplayStateCheck
 *     GreDeleteFastMutex
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserFunctionalizeDisplayConfig(
        unsigned int a1,
        unsigned int *a2,
        volatile void *a3,
        __int128 *a4,
        __int64 a5,
        _DWORD *Address)
{
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v18; // rcx
  unsigned int v19; // esi
  unsigned int v20; // ecx
  __int64 *i; // rdx
  __int64 *v22; // r13
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v23; // rcx
  unsigned int v24; // r12d
  unsigned int j; // edx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  unsigned int ULongFromUser; // [rsp+30h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+34h] [rbp-A4h]
  _DWORD v33[2]; // [rsp+38h] [rbp-A0h] BYREF
  volatile void *v34; // [rsp+40h] [rbp-98h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v35; // [rsp+48h] [rbp-90h]
  int v36; // [rsp+50h] [rbp-88h]
  int v37; // [rsp+54h] [rbp-84h]
  __int64 *v38; // [rsp+78h] [rbp-60h]
  __int128 v39; // [rsp+80h] [rbp-58h] BYREF
  __int64 v40; // [rsp+90h] [rbp-48h]
  int v41; // [rsp+98h] [rbp-40h]
  __int64 v42[7]; // [rsp+A0h] [rbp-38h] BYREF

  v9 = 0LL;
  v35 = 0LL;
  ULongFromUser = 0;
  v33[0] = -1;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0;
  v33[1] = -1073741811;
  EnterLeaveCritShared::EnterLeaveCritShared(v42, 1LL, (__int64)a3);
  PtiCurrent();
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v10) + 32) )
  {
    v14 = -1073741823;
LABEL_39:
    if ( a4
      && (unsigned int)DrvNeedDisplayStateCheck((struct _GUID *)&v39)
      && !(unsigned int)DrvIsDisplayStateCurrent(1LL, (struct _GUID *)&v39) )
    {
      v14 = -1071774921;
    }
    goto LABEL_43;
  }
  ULongFromUser = RtlReadULongFromUser(a2);
  if ( ULongFromUser - 1 > 0x3FF )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v16, v15);
  ProbeForWrite(a3, 216LL * ULongFromUser, CurrentProcessWow64Process != 0 ? 1 : 4);
  v9 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)Win32AllocPoolWithQuotaZInitImpl(
                                                    v18,
                                                    216LL * ULongFromUser,
                                                    1665430357LL);
  v35 = v9;
  if ( !v9 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  v34 = 0LL;
  v38 = 0LL;
  v32 = 0;
  v19 = 0;
  v36 = 0;
  v20 = 0;
  for ( i = (__int64 *)a3; ; i += 27 )
  {
    v34 = i;
    v32 = v20;
    if ( v20 >= ULongFromUser )
    {
      break;
    }
    if ( *i < 0 )
    {
      v36 = ++v19;
    }
    ++v20;
  }
  if ( ULongFromUser != v19 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v22 = (__int64 *)a3;
  v34 = a3;
  v23 = v9;
  v38 = (__int64 *)v9;
  v24 = 0;
  v37 = 0;
  for ( j = 0; ; ++j )
  {
    v32 = j;
    if ( j >= v19 )
    {
      break;
    }
    if ( *v22 < 0 )
    {
      if ( v24 >= v19 )
      {
        ExRaiseStatus(STATUS_INVALID_PARAMETER);
      }
      RtlCopyVolatileMemory(v23, v22, 0xD8uLL);
      if ( *v38 >= 0 )
      {
        ExRaiseStatus(STATUS_ACCESS_DENIED);
      }
      v37 = ++v24;
      v23 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)(v38 + 27);
      v38 += 27;
      j = v32;
    }
    v22 += 27;
    v34 = v22;
  }
  if ( v24 != v19 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( !Address )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  ProbeForWrite(Address, 4uLL, 4u);
  if ( a4 )
  {
    v29 = PsGetCurrentProcessWow64Process(v27, v26);
    ProbeForRead(a4, 0x1CuLL, v29 != 0 ? 1 : 4);
    v39 = *a4;
    v40 = *((_QWORD *)a4 + 2);
    v41 = *((_DWORD *)a4 + 6);
  }
  if ( !(unsigned int)UserIsWddmConnectedSession(v27, v26, v28) )
  {
    v14 = -1073741790;
    goto LABEL_39;
  }
  if ( a4
    && (unsigned int)DrvNeedDisplayStateCheck((struct _GUID *)&v39)
    && !(unsigned int)DrvIsDisplayStateCurrent(1LL, (struct _GUID *)&v39) )
  {
    v14 = -1071774921;
    goto LABEL_39;
  }
  v14 = DrvFunctionalizeDisplayConfig(&ULongFromUser, v9, a1, a5, (__int64)v33);
  if ( v14 == -2147483643 )
  {
    v14 = -1073741789;
  }
  RtlCopyVolatileMemory(a3, v9, 216LL * ULongFromUser);
  RtlWriteULongToUser(a2, ULongFromUser);
  *Address = v33[0];
  if ( v14 < 0 )
  {
    goto LABEL_39;
  }
LABEL_43:
  if ( v9 )
  {
    GreDeleteFastMutex((char *)v9);
    v35 = 0LL;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return (unsigned int)v14;
}
