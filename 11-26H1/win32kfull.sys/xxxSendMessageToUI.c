/*
 * XREFs of ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@REAUtagIMEUI@@I_K_J@Z
 * Callers:
 *     ?xxxSendOpenStatusNotify@@YAXPEAUtagTHREADINFO@@PEAUtagIMEUI@@PEAUtagWND@@H@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1Win32RawLockedW32Thread@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoSecure
 *     RtlReadULongFromUser
 *     xxxSendMessage
 */

unsigned __int64 __fastcall xxxSendMessageToUI(
        ULONG_PTR BugCheckParameter3,
        struct tagIMEUI *volatile a2,
        __int64 a3,
        unsigned __int64 a4)
{
  int v6; // edi
  struct tagIMEUI *volatile v7; // rcx
  __int64 v8; // rdx
  _SLIST_HEADER **v9; // r14
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3a[2]; // [rsp+40h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter2[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+C0h] [rbp+28h]

  v16 = 0LL;
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  v6 = 0;
  if ( (struct tagTHREADINFO *)BugCheckParameter3 != PtiCurrent() )
  {
    v6 = 1;
    Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, BugCheckParameter3);
    KeAttachProcess(**(PRKPROCESS **)(BugCheckParameter3 + 456));
  }
  v7 = (struct tagIMEUI *volatile)MmUserProbeAddress;
  if ( (unsigned __int64)a2 < MmUserProbeAddress )
  {
    v7 = a2;
  }
  v9 = (_SLIST_HEADER **)HMValidateHandleNoSecure(*((_QWORD *)v7 + 4), 1);
  if ( v9 )
  {
    RtlReadULongFromUser((unsigned int *)a2 + 10);
    _InterlockedIncrement((volatile signed __int32 *)a2 + 10);
    if ( v6 )
    {
      KeDetachProcess();
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3a, (__int64)v9);
    v16 = xxxSendMessage(v9, 642LL, a4, 0LL);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3a, v10);
    if ( v6 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 520), 0, 0) & 1) != 0 )
      {
        goto LABEL_14;
      }
      KeAttachProcess(**(PRKPROCESS **)(BugCheckParameter3 + 456));
    }
    _InterlockedDecrement((volatile signed __int32 *)a2 + 10);
  }
  if ( v6 )
  {
    KeDetachProcess();
  }
LABEL_14:
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((void (**)(void))BugCheckParameter2, v8);
  return v16;
}
