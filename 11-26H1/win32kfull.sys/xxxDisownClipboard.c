/*
 * XREFs of ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxDW_SendDestroyMessages
 *     xxxSetProcessWindowStation
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     PopAndFreeW32ThreadLock
 */

void __fastcall xxxDisownClipboard(struct tagWND *a1)
{
  struct tagWINDOWSTATION *v2; // rax
  struct tagWINDOWSTATION *v3; // rbx
  int *v4; // rax
  int v5; // r8d
  __int64 v6; // rdx
  _OWORD *v7; // r9
  int v8; // ebp
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = CheckClipboardAccess();
  v3 = v2;
  if ( v2 )
  {
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v12, v2);
    xxxSendClipboardMessage(v3, 0x306u);
    v4 = (int *)*((_QWORD *)v3 + 12);
    v5 = 0;
    v6 = *((unsigned int *)v3 + 26);
    v7 = v4;
    v8 = 0;
    while ( (_DWORD)v6 )
    {
      v9 = *((_QWORD *)v4 + 1);
      v6 = (unsigned int)(v6 - 1);
      if ( v9 && (v9 != 1 || v5) )
      {
        ++v8;
        *v7 = *(_OWORD *)v4;
        v7[1] = *((_OWORD *)v4 + 1);
        v7 += 2;
        if ( *((_QWORD *)v4 + 1) != 1LL )
        {
          v10 = *v4;
          if ( *v4 == 1 || v10 == 7 || v10 == 13 )
          {
            v5 = 1;
          }
        }
      }
      v4 += 8;
    }
    if ( a1 == *((struct tagWND **)v3 + 10) )
    {
      HMAssignmentUnlock((__int64)v3 + 80);
    }
    if ( v8 != *((_DWORD *)v3 + 26) )
    {
      *((_DWORD *)v3 + 8) |= 0x40u;
      ++*((_DWORD *)v3 + 28);
    }
    v11 = *((_DWORD *)v3 + 8);
    *((_DWORD *)v3 + 26) = v8;
    if ( (v11 & 0x40) != 0 )
    {
      xxxDrawClipboard(v3);
      MungeClipData(v3);
    }
    if ( a1 == *((struct tagWND **)v3 + 10) )
    {
      HMAssignmentUnlock((__int64)v3 + 80);
    }
    if ( v12[2] != -1LL )
    {
      PopAndFreeW32ThreadLock((__int64)v12, v6);
    }
  }
}
