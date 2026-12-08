/*
 * XREFs of NtUserDrawCaptionTemp
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     xxxDrawCaptionTemp
 */

__int64 __fastcall NtUserDrawCaptionTemp(
        __int64 a1,
        Gre::Base *a2,
        volatile void *a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        __int16 a7)
{
  struct tagTHREADINFO *v10; // r12
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagWND *v14; // r14
  struct tagCURSOR *v15; // rsi
  unsigned __int64 ULong64FromUser; // rax
  const void *v17; // rbx
  ULONG64 v18; // rcx
  void *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  void *v24[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h]
  struct tagRECT v26; // [rsp+60h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter2[4]; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-78h] BYREF
  ULONG_PTR v29[2]; // [rsp+A0h] [rbp-68h] BYREF
  RECT v30; // [rsp+B0h] [rbp-58h] BYREF

  v25 = a4;
  v30 = 0LL;
  *(_OWORD *)v24 = 0LL;
  EnterCrit(0LL, 0LL);
  v10 = PtiCurrent();
  v11 = 0;
  if ( a1 )
  {
    v14 = (struct tagWND *)ValidateHwnd(a1);
    if ( !v14 )
    {
      goto LABEL_24;
    }
  }
  else
  {
    v14 = 0LL;
  }
  if ( a5 )
  {
    v15 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(a5, 3u, 0);
    if ( !v15 )
    {
      goto LABEL_24;
    }
  }
  else
  {
    v15 = 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  v30 = (RECT)*UmpDetail::ReadFromUser<tagRECT>(&v26, a3);
  v26 = 0LL;
  v26.left = RtlReadULongFromUser(a6);
  ULong64FromUser = RtlReadULong64FromUser(a6 + 2);
  v17 = (const void *)ULong64FromUser;
  *(_QWORD *)&v26.right = ULong64FromUser;
  *(struct tagRECT *)v24 = v26;
  if ( ULong64FromUser )
  {
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v18 = ULong64FromUser + LOWORD(v26.left) + 2LL;
    if ( v18 <= ULong64FromUser || v18 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( LOWORD(v26.left) > HIWORD(v26.left) )
    {
      if ( (v26.left & 1) == 0 )
      {
        goto LABEL_22;
      }
    }
    else if ( (v26.left & 1) == 0 )
    {
      v19 = (void *)Win32AllocPoolWithQuotaZInit(LOWORD(v26.left) + 2LL, 2020897621LL);
      v24[1] = v19;
      if ( !v19 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        (ULONG_PTR)v19,
        (__int64)Win32FreePool);
      memmove(v24[1], v17, LOWORD(v24[0]));
      *((_WORD *)v24[1] + ((unsigned __int64)LOWORD(v24[0]) >> 1)) = 0;
      WORD1(v24[0]) = LOWORD(v24[0]) + 2;
      goto LABEL_18;
    }
    LODWORD(v25) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10527);
LABEL_22:
    ExRaiseAccessViolation();
  }
LABEL_18:
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v29, (__int64)v10, (__int64)v14);
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v10, (__int64)v15);
  v11 = xxxDrawCaptionTemp(v14, a2, &v30, v25, v15, (unsigned __int64)v24 & -(__int64)(v24[1] != 0LL), a7);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v29, v21);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v22);
LABEL_24:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v11;
}
