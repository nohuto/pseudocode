/*
 * XREFs of NtUserGetKeyEventInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UDISPLAYCONFIG_DEVICE_INFO_HEADER@@$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _GetKeyboardState
 *     _GetKeyboardType
 *     _GetKeyNameText
 *     Feature_766733627__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxToUnicodeEx
 */

__int64 __fastcall NtUserGetKeyEventInfo(
        unsigned int a1,
        __int16 a2,
        unsigned int a3,
        char a4,
        __int16 a5,
        __int64 a6,
        int a7,
        volatile void *a8,
        int a9,
        volatile void *a10,
        char *Address,
        unsigned int *a12,
        _QWORD *a13)
{
  char v13; // si
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int16 *p_Src; // rdi
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  int KeyboardType; // r14d
  __int64 v22; // rdx
  unsigned int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  struct tagTHREADINFO *v33; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v34; // [rsp+80h] [rbp-88h]
  volatile void *v35; // [rsp+88h] [rbp-80h]
  volatile void *v36; // [rsp+90h] [rbp-78h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+98h] [rbp-70h] BYREF
  void (__fastcall *v38)(char *); // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  char *v40; // [rsp+B8h] [rbp-50h]
  __int64 Src; // [rsp+C0h] [rbp-48h] BYREF

  v39 = a6;
  v36 = a8;
  v35 = a10;
  v40 = Address;
  Src = 0LL;
  v34 = 0LL;
  v13 = 0;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v33, 1LL, v14);
  v33 = PtiCurrent();
  if ( a7 > 0 && a9 > 0 && a12 && a13 )
  {
    ProbeForWrite(Address, 0x100uLL, 1u);
    GetKeyboardState(Address);
    ProbeForWrite(v36, 2LL * a7, 2u);
    if ( (unsigned __int64)a9 > 0x7FFFFFFFFFFFFFFFLL )
    {
      ExRaiseAccessViolation();
    }
    ProbeForWrite(v35, 2LL * a9, 2u);
    if ( (unsigned __int64)a7 >= 4 )
    {
      p_Src = (unsigned __int16 *)Win32AllocPoolWithQuotaZInitImpl(v15, 2LL * a7, 1651864405LL);
      v34 = p_Src;
      if ( !p_Src )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      v13 = 1;
      if ( v38 != (void (__fastcall *)(char *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)p_Src, (ULONG_PTR)BugCheckParameter4);
      }
      v18 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v18 + 47);
      *((_QWORD *)v18 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)p_Src;
      v38 = GreDeleteFastMutex;
    }
    else
    {
      p_Src = (unsigned __int16 *)&Src;
      v34 = (unsigned __int16 *)&Src;
    }
    if ( (unsigned int)Feature_766733627__private_IsEnabledDeviceUsageNoInline() )
    {
      ProbeForWrite(a12, 4uLL, 4u);
      ProbeForWrite(a13, 8uLL, 8u);
    }
    v19 = xxxToUnicodeEx(a1, a2, v40, p_Src, a7, a5, a4, v39);
    GetKeyNameText(a3, v35, a9);
    KeyboardType = GetKeyboardType(2147483646LL, v20);
    v23 = ((unsigned int)GetKeyboardType(0x7FFFFFFFLL, v22) << 16) | KeyboardType;
    if ( !(unsigned int)Feature_766733627__private_IsEnabledDeviceUsageNoInline() )
    {
      *a12 = v23;
      *a13 = *(unsigned int *)(*((_QWORD *)v33 + 58) + 568LL);
    }
    if ( (unsigned int)Feature_766733627__private_IsEnabledDeviceUsageNoInline() )
    {
      *a12 = v23;
      *a13 = *(unsigned int *)(*((_QWORD *)v33 + 58) + 568LL);
    }
    memmove((void *)v36, p_Src, 2LL * a7);
    if ( v13 )
    {
      Win32RawLockedItemBase<DISPLAYCONFIG_DEVICE_INFO_HEADER,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
        (ULONG_PTR)BugCheckParameter2,
        0LL);
    }
  }
  else
  {
    v19 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v25, v24, v26);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v27);
  return v19;
}
