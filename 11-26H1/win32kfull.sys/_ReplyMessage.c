/*
 * XREFs of _ReplyMessage
 * Callers:
 *     NtUserReplyMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetWakeBit
 *     xxxInterSendMsgEx
 */

__int64 __fastcall ReplyMessage(__int64 a1)
{
  __int64 v2; // r8
  struct tagTHREADINFO *v3; // r9
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // rcx
  int v8; // edx
  bool v9; // cf
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  size_t Size; // [rsp+20h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v15; // [rsp+60h] [rbp-38h] BYREF
  __int64 v16; // [rsp+68h] [rbp-30h]
  __int64 v17; // [rsp+70h] [rbp-28h]
  __int64 v18; // [rsp+78h] [rbp-20h]
  __int128 v19; // [rsp+80h] [rbp-18h]

  v3 = PtiCurrent();
  v4 = *((_QWORD *)v3 + 68);
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = *(_DWORD *)(v4 + 84);
  if ( (v5 & 1) != 0 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(v4 + 32);
  if ( v6 )
  {
    *(_QWORD *)(v4 + 72) = a1;
    *(_DWORD *)(v4 + 84) = v5 | 1;
    SetWakeBit(v6, 512LL, v2, (__int64)v3);
  }
  else if ( (v5 & 0x100) != 0 )
  {
    v8 = v5 | 1;
    HIDWORD(v15) = 0;
    *(_DWORD *)(v4 + 84) = v8;
    v19 = 0LL;
    if ( (v8 & 4) == 0 )
    {
      v9 = (v8 & 0x400) != 0;
      v18 = a1;
      v10 = *(_QWORD *)(v4 + 112);
      v11 = 33;
      if ( v9 )
      {
        v11 = 289;
      }
      LODWORD(v15) = v11;
      v16 = *(_QWORD *)(v4 + 48);
      v17 = *(_QWORD *)(v4 + 56);
      Win32HM_LockIntoThread<1>((__int64)v3, v10, (__int64 *)BugCheckParameter3);
      LODWORD(Size) = 0;
      xxxInterSendMsgEx(
        *(_SLIST_HEADER ***)(v4 + 112),
        *(_DWORD *)(v4 + 104),
        0LL,
        0LL,
        Size,
        *(_SLIST_HEADER **)(v4 + 64),
        (__int64)&v15,
        1,
        (*(_WORD *)(v4 + 86) & 1) == 0);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
    }
  }
  return 1LL;
}
