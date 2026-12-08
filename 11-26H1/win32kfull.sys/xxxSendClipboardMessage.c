/*
 * XREFs of ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 * Callers:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     xxxEmptyClipboard
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendClipboardMessage(struct tagWINDOWSTATION *a1, unsigned int a2)
{
  struct tagWND *v2; // rbx
  __int64 v4; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v6; // [rsp+70h] [rbp+8h] BYREF

  v2 = (struct tagWND *)*((_QWORD *)a1 + 10);
  v6 = 0LL;
  if ( v2 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v2);
    if ( a2 == 775 )
    {
      if ( !xxxSendTransformableMessageTimeout(
              (_SLIST_HEADER **)v2,
              775LL,
              0LL,
              0LL,
              2u,
              0x1388u,
              (unsigned __int64 *)&v6,
              1,
              0) )
      {
        xxxSendNotifyMessage(v2, 0x307u, 0LL, 0LL, 1);
      }
    }
    else
    {
      xxxSendTransformableMessageTimeout((_SLIST_HEADER **)v2, a2, 0LL, 0LL, 0x40u, 0, (unsigned __int64 *)&v6, 1, 0);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v4);
  }
}
