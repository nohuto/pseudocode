/*
 * XREFs of ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     xxxCloseClipboard
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     ?PasteScreenPalette@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _ConvertMemHandle
 *     HMValidateHandleNoRip
 */

void __fastcall MungeClipData(struct tagWINDOWSTATION *a1)
{
  struct tagCLIP *ClipFormat; // r14
  struct tagCLIP *v3; // rsi
  struct tagCLIP *v4; // rax
  struct tagCLIP *v5; // rbp
  struct tagCLIP *v6; // rbx
  struct tagCLIP *v7; // rbp
  struct tagCLIP *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagCLIP *v13; // rsi
  struct tagCLIP *v14; // rax
  unsigned int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  void *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+58h] [rbp+10h] BYREF

  ClipFormat = FindClipFormat(a1, 1u, 1);
  v3 = FindClipFormat(a1, 7u, 1);
  v4 = FindClipFormat(a1, 0xDu, 1);
  v5 = v4;
  if ( ClipFormat || v3 || v4 )
  {
    if ( !FindClipFormat(a1, 0x10u, 1) )
    {
      v16 = *((_QWORD *)PtiCurrent() + 59);
      if ( v16 )
      {
        v24 = *(unsigned __int16 *)(v16 + 40);
        v18 = (void *)ConvertMemHandle(&v24, 4u, v17);
        v19 = (__int64)v18;
        if ( v18 )
        {
          if ( !(unsigned int)InternalSetClipboardData(a1, 0x10u, v18, 0, 1) )
          {
            v20 = HMValidateHandleNoRip(v19, 6);
            if ( v20 )
            {
              HMUnlockDestroyObject(v20);
            }
          }
        }
      }
    }
    if ( !ClipFormat )
    {
      InternalSetClipboardData(a1, 1u, (void *)1, 0, 1);
    }
    if ( !v3 )
    {
      InternalSetClipboardData(a1, 7u, (void *)1, 0, 1);
    }
    if ( !v5 )
    {
      InternalSetClipboardData(a1, 0xDu, (void *)1, 0, 1);
    }
  }
  if ( !FindClipFormat(a1, 3u, 1) )
  {
    v14 = FindClipFormat(a1, 0xEu, 1);
    if ( v14 )
    {
      v15 = 3;
LABEL_24:
      InternalSetClipboardData(a1, v15, (void *)((*((_QWORD *)v14 + 1) != 0LL) + 3LL), 0, 1);
      goto LABEL_6;
    }
  }
  if ( !FindClipFormat(a1, 0xEu, 1) )
  {
    v14 = FindClipFormat(a1, 3u, 1);
    if ( v14 )
    {
      v15 = 14;
      goto LABEL_24;
    }
  }
LABEL_6:
  v6 = FindClipFormat(a1, 2u, 1);
  v7 = FindClipFormat(a1, 8u, 1);
  v8 = FindClipFormat(a1, 0x11u, 1);
  v13 = v8;
  if ( !v6 )
  {
    if ( !v7 && !v8 )
    {
      return;
    }
    InternalSetClipboardData(a1, 2u, (void *)2, 0, 1);
  }
  if ( !v7 )
  {
    InternalSetClipboardData(a1, 8u, (void *)2, 0, 1);
  }
  if ( !v13 )
  {
    InternalSetClipboardData(a1, 0x11u, (void *)2, 0, 1);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 21040) + 7004LL) & 1) != 0
    && !FindClipFormat(a1, 9u, 1) )
  {
    if ( v7 || v13 )
    {
      InternalSetClipboardData(a1, 9u, (void *)2, 0, 1);
    }
    else
    {
      PasteScreenPalette(a1, v21, v22, v23);
    }
  }
}
