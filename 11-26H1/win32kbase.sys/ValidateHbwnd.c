/*
 * XREFs of ValidateHbwnd
 * Callers:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     NtUserGetInputContainerId
 *     ValidateHbwndOwnedByCallingThread
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall ValidateHbwnd(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // edi^2
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rbp
  __int16 v20; // di
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdi
  char v27; // al
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v29; // r8
  __int16 v30; // ax
  _QWORD *v31; // rax
  __int64 v32; // rax

  v3 = WORD1(a1);
  v4 = (unsigned __int16)a1;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040);
  if ( v4 >= *(_QWORD *)(v5 + 8) )
  {
    goto LABEL_4;
  }
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
  v12 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 21064) * v4);
  v13 = v12 + *(_QWORD *)(UserSessionState + 21056);
  v16 = W32GetUserSessionState(v12, v14, v15);
  v19 = *(_QWORD *)(v16 + 21000);
  v20 = v3 & 0x7FFF;
  v21 = (unsigned int)((v13 - *(_QWORD *)(v16 + 21056)) >> 5);
  v22 = 5 * v21;
  if ( (v3 & 0x7FFF) != *(_WORD *)(v13 + 26) && v20 != 0x7FFF && (v20 || !PsGetCurrentProcessWow64Process(v21, v17)) )
  {
    goto LABEL_4;
  }
  if ( *(_BYTE *)(v13 + 24) != 23 )
  {
    goto LABEL_4;
  }
  v24 = W32GetUserSessionState(v21, v17, v18);
  v25 = (unsigned int)((v13 - *(_QWORD *)(v24 + 21056)) >> 5);
  v26 = *(_QWORD *)(*(_QWORD *)(v24 + 21000) + 40 * v25);
  if ( !v26 )
  {
    goto LABEL_4;
  }
  v27 = *(_BYTE *)(v13 + 25);
  if ( (v27 & 1) != 0 )
  {
    goto LABEL_4;
  }
  if ( v27 >= 0 )
  {
    return v26;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v25);
  v29 = CurrentProcessWin32Process;
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    return v26;
  }
  v30 = *((_WORD *)&unk_14025121C + 12 * *(unsigned __int8 *)(v13 + 24));
  if ( (v30 & 2) != 0 )
  {
    v31 = *(_QWORD **)(v19 + 8 * v22 + 8);
  }
  else
  {
    if ( (v30 & 1) == 0 )
    {
      return v26;
    }
    v32 = *(_QWORD *)(v19 + 8 * v22 + 8);
    if ( !v32 )
    {
      return v26;
    }
    v31 = *(_QWORD **)(v32 + 456);
  }
  if ( v31 && v31 != v29 )
  {
LABEL_4:
    UserSetLastError(1400);
    return 0LL;
  }
  return v26;
}
