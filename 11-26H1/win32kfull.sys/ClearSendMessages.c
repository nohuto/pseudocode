/*
 * XREFs of ClearSendMessages
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     SetWakeBit
 *     xxxInterSendMsgEx
 */

__int64 __fastcall ClearSendMessages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // r9
  _QWORD *v7; // rsi
  _QWORD *v8; // rdi
  int v9; // ecx
  int v10; // ecx
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 *v15; // rdx
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rdx
  size_t Size; // [rsp+20h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h] BYREF
  __int64 v23; // [rsp+68h] [rbp-30h]
  __int64 v24; // [rsp+70h] [rbp-28h]
  __int64 v25; // [rsp+78h] [rbp-20h]
  __int128 v26; // [rsp+80h] [rbp-18h]

  result = W32GetUserSessionState(a1, a2, a3, a4);
  v7 = (_QWORD *)(result + 70424);
  v8 = *(_QWORD **)(result + 70424);
  while ( v8 != v7 )
  {
    v11 = v8;
    v8 = (_QWORD *)*v8;
    v12 = v11[14];
    if ( v12 == a1 )
    {
      v9 = *((_DWORD *)v11 + 21);
      if ( (v9 & 4) != 0 )
      {
        v10 = v9 | 9;
        goto LABEL_8;
      }
      if ( (v9 & 1) != 0 )
      {
        goto LABEL_9;
      }
      if ( (v9 & 0x100) != 0 )
      {
        v17 = v9 | 1;
        HIDWORD(v22) = 0;
        *((_DWORD *)v11 + 21) = v17;
        v25 = 0LL;
        v18 = 33;
        if ( (v17 & 0x400) != 0 )
        {
          v18 = 289;
        }
        LODWORD(v22) = v18;
        v23 = v11[6];
        v24 = v11[7];
        v26 = 0LL;
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v12);
        LODWORD(Size) = 0;
        xxxInterSendMsgEx(
          (struct tagWND *)v11[14],
          *((_DWORD *)v11 + 26),
          Size,
          (struct tagTHREADINFO *)v11[8],
          (__int64)&v22,
          1,
          *((_DWORD *)v11 + 21) & 0x10000);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
      }
      else
      {
        if ( (v9 & 0x4000) != 0 )
        {
          goto LABEL_9;
        }
        if ( !v11[4] )
        {
          v10 = v9 | 1;
LABEL_8:
          *((_DWORD *)v11 + 21) = v10;
          goto LABEL_9;
        }
        --*(_DWORD *)(v11[5] + 568LL);
        v13 = v11 + 2;
        v14 = v11[2];
        if ( *(_QWORD **)(v14 + 8) != v11 + 2 || (v15 = (__int64 *)v11[3], (_QWORD *)*v15 != v13) )
        {
          __fastfail(3u);
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        *v13 = 0LL;
        *((_DWORD *)v11 + 21) |= 0x8001u;
        v16 = v11[4];
        v11[9] = 0LL;
        SetWakeBit(v16, 512LL, v14, v6);
      }
LABEL_9:
      result = HMAssignmentUnlock((__int64)(v11 + 14));
    }
  }
  return result;
}
