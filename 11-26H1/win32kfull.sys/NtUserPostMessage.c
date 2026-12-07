/*
 * XREFs of NtUserPostMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     CheckForMessageAccessCrossIL
 *     ForwardTouchMessage
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     ValidateDDEConvPair
 */

__int64 __fastcall NtUserPostMessage(__int64 a1, unsigned int a2, unsigned __int64 a3, struct tagTOUCHINPUT *a4)
{
  __int64 v4; // rdi
  __int64 v8; // rdx
  __int16 *v9; // rcx
  int v10; // ebx
  __int64 v11; // rbp
  int v12; // ecx
  BOOL v14; // esi
  struct tagQMSG *v15; // rdi
  __int64 v16; // rsi
  _QWORD *CurrentProcessWin32Process; // rax
  struct tagTHREADINFO **v18; // rax
  struct tagTHREADINFO *v19; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  const struct tagTHREADINFO *v24; // rcx
  int v25; // eax

  v4 = a2;
  EnterCrit(0LL, 1LL);
  if ( (v4 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    v10 = 0;
    goto LABEL_11;
  }
  if ( (unsigned int)v4 < 0x400 )
  {
    v9 = MessageTable;
    if ( _bittest16(&MessageTable[v4], 0xDu) )
    {
      v10 = 0;
      UserSetLastError(5);
      goto LABEL_11;
    }
  }
  v10 = 0;
  if ( a1 )
  {
    if ( a1 == 0xFFFF || a1 == -1 )
    {
      v11 = -1LL;
    }
    else
    {
      v11 = ValidateHwnd(a1);
      if ( !v11 )
      {
        LOBYTE(v10) = (_DWORD)v4 == 993;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v11 = 0LL;
  }
  if ( (unsigned int)v4 < 0x240 )
  {
    if ( (((_DWORD)v4 - 281) & 0xFFFFFFFD) == 0 )
    {
LABEL_9:
      v12 = 1002;
LABEL_10:
      UserSetLastError(v12);
      goto LABEL_11;
    }
    goto LABEL_19;
  }
  if ( (unsigned int)v4 > 0x240 )
  {
    if ( (unsigned int)v4 < 0x258 && (_DWORD)v4 != 589 )
    {
      goto LABEL_9;
    }
    v14 = 0;
    if ( (unsigned int)v4 >= 0x3E0 )
    {
      if ( (unsigned int)v4 <= 0x3E8 )
      {
        v14 = (unsigned int)ValidateDDEConvPair(a3, (struct tagWND *)v11) != 0;
      }
      goto LABEL_20;
    }
LABEL_19:
    v14 = 0;
    if ( (_DWORD)v4 == 274 && a3 == 61488 )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v9, v8);
      v24 = CurrentThreadWin32Thread ? (const struct tagTHREADINFO *)*CurrentThreadWin32Thread : 0LL;
      LOBYTE(v25) = IAMThreadAccessGranted(v24, v21, v22, v23);
      if ( v25 )
      {
        v14 = 1;
      }
    }
LABEL_20:
    if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL || v14 )
    {
      goto LABEL_22;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(v11 + 16) + 456LL);
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v9);
    if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
    if ( (unsigned int)CheckForMessageAccessCrossIL(
                         (__int64)CurrentProcessWin32Process,
                         v16,
                         (struct tagWND *)v11,
                         v4,
                         a3,
                         (__int64)a4) )
    {
LABEL_22:
      v15 = _PostTransformableMessageExtended((struct tagWND *)v11, v4, a3, (__int64)a4, 0LL, 1);
      if ( MmIsKernelAddress(v15) )
      {
        LOBYTE(v10) = v15 != 0LL;
        LODWORD(v15) = v10;
      }
      v10 = (int)v15;
    }
    goto LABEL_11;
  }
  if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v12 = 1400;
    goto LABEL_10;
  }
  v18 = (struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(v9, v8);
  if ( v18 )
  {
    v19 = *v18;
  }
  else
  {
    v19 = 0LL;
  }
  v10 = ForwardTouchMessage(v19, v11, v4, a3, a4, 1, 0LL, 0, 0LL);
LABEL_11:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
