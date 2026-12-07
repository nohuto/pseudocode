/*
 * XREFs of NtUserGetWindowCompositionAttribute
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEAUtagWND@@@Z
 *     ?GetWindowCompositionCornerStyle@@YAJPEAUtagWND@@PEAW4CORNER_STYLE@@@Z
 *     ?IsWindowNCRenderingEnabled@@YA_NPEBUtagWND@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     DwmSyncGetCompositionAttribute
 *     IsTopLevelOrLayeredChildWindow
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowCompositionAttribute(__int64 a1, volatile void *a2)
{
  NTSTATUS WindowCompositionCornerStyle; // esi
  __int64 v4; // rdi
  __m128i v5; // xmm6
  size_t v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 CurrentProcessWow64Process; // rax
  int v11; // ebx
  ULONG v12; // eax
  bool v13; // sf
  void *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r14
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct tagRECT *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct tagWND *v26; // r8
  bool v27; // zf
  int v28; // ebx
  int v29; // r8d
  __int64 v30; // rax
  LONG *v31; // rbx
  int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  int v35; // ebx
  int v36; // ebx
  bool v37; // zf
  int v38; // ebx
  int v39; // ebx
  int v40; // ebx
  int v41; // ebx
  int v42; // ebx
  int v43; // ebx
  struct tagRECT Src; // [rsp+20h] [rbp-118h] BYREF
  __int64 v45; // [rsp+30h] [rbp-108h]
  __int64 v46; // [rsp+38h] [rbp-100h] BYREF
  NTSTATUS v47; // [rsp+4Ch] [rbp-ECh]
  void *v48; // [rsp+60h] [rbp-D8h]
  size_t Size; // [rsp+68h] [rbp-D0h]
  __int64 v50[2]; // [rsp+70h] [rbp-C8h] BYREF
  __m128i v51; // [rsp+80h] [rbp-B8h] BYREF
  SIZE_T Length; // [rsp+90h] [rbp-A8h]
  volatile void *Address[2]; // [rsp+98h] [rbp-A0h]
  SIZE_T v54; // [rsp+A8h] [rbp-90h]
  __int128 v55; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v56; // [rsp+C8h] [rbp-70h]
  __int128 v57; // [rsp+D8h] [rbp-60h]
  __int64 v58; // [rsp+E8h] [rbp-50h]

  v50[0] = a1;
  WindowCompositionCornerStyle = STATUS_INVALID_PARAMETER;
  *(_OWORD *)Address = 0LL;
  v4 = 0LL;
  Size = 0LL;
  Src = 0LL;
  v45 = 0LL;
  v51 = 0LL;
  Length = 0LL;
  RtlCopyFromUser(&v51, a2, 0x18uLL);
  v5 = v51;
  *(__m128i *)Address = v51;
  v54 = Length;
  v6 = (unsigned int)Length;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v8, v7, v9);
  ProbeForWrite(
    (volatile void *)_mm_srli_si128(v5, 8).m128i_i64[0],
    (unsigned int)v6,
    CurrentProcessWow64Process != 0 ? 1 : 4);
  v11 = _mm_cvtsi128_si32(v5);
  if ( (unsigned int)(v11 - 1) <= 0x24 )
  {
    Size = *(_QWORD *)&word_140366B78[8 * v51.m128i_i32[0]];
    WindowCompositionCornerStyle = v6 < Size ? 0xC0000023 : 0;
    v47 = WindowCompositionCornerStyle;
  }
  if ( WindowCompositionCornerStyle < 0 )
  {
    goto LABEL_4;
  }
  v15 = 0LL;
  v48 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v46, 1LL);
  v18 = ValidateHwnd(a1);
  if ( !v18 )
  {
    goto LABEL_62;
  }
  if ( v11 == 18 )
  {
    LODWORD(v46) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 18595);
  }
  if ( v11 == 21 )
  {
    v19 = (*(_DWORD *)(v18 + 384) >> 2) & 1;
    goto LABEL_13;
  }
  if ( !IsTopLevelWindow(v18) && (v11 != 20 || !(unsigned int)IsTopLevelOrLayeredChildWindow((_QWORD *)v18)) )
  {
    WindowCompositionCornerStyle = STATUS_INVALID_HANDLE;
    goto LABEL_16;
  }
  switch ( v11 )
  {
    case 1:
      v19 = (unsigned __int8)IsWindowNCRenderingEnabled((const struct tagWND *)v18);
LABEL_13:
      Src.left = v19;
      goto LABEL_14;
    case 20:
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      if ( !_GetWindowCompositionInfo((const struct tagWND *)v18, (struct WINDOWCOMPOSITIONINFO *)&v55) )
      {
        goto LABEL_14;
      }
      v27 = (v55 & 0x1000) == 0;
      goto LABEL_54;
    case 24:
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      if ( !_GetWindowCompositionInfo((const struct tagWND *)v18, (struct WINDOWCOMPOSITIONINFO *)&v55) )
      {
        goto LABEL_14;
      }
      v27 = (v55 & 0x4000) == 0;
      goto LABEL_54;
    case 25:
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      if ( !_GetWindowCompositionInfo((const struct tagWND *)v18, (struct WINDOWCOMPOSITIONINFO *)&v55) )
      {
        goto LABEL_14;
      }
      v27 = (v55 & 0x8000) == 0;
      goto LABEL_54;
    case 26:
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      if ( !_GetWindowCompositionInfo((const struct tagWND *)v18, (struct WINDOWCOMPOSITIONINFO *)&v55) )
      {
        goto LABEL_14;
      }
      v27 = (v55 & 0x10000) == 0;
      goto LABEL_54;
    case 27:
      WindowCompositionCornerStyle = GetWindowCompositionCornerStyle((struct tagWND *)v18, (enum CORNER_STYLE *)&Src);
      goto LABEL_14;
    case 29:
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      if ( !_GetWindowCompositionInfo((const struct tagWND *)v18, (struct WINDOWCOMPOSITIONINFO *)&v55) )
      {
        goto LABEL_14;
      }
      v27 = (v55 & 0x20000) == 0;
      goto LABEL_54;
    case 34:
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      if ( !_GetWindowCompositionInfo((const struct tagWND *)v18, (struct WINDOWCOMPOSITIONINFO *)&v55) )
      {
        goto LABEL_14;
      }
      v27 = DWORD2(v55) == 0;
LABEL_54:
      if ( !v27 )
      {
        Src.left = 1;
      }
      goto LABEL_14;
    case 35:
LABEL_29:
      WindowCompositionCornerStyle = STATUS_INVALID_PARAMETER;
      goto LABEL_16;
    case 30:
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      if ( _GetWindowCompositionInfo((const struct tagWND *)v18, (struct WINDOWCOMPOSITIONINFO *)&v55) )
      {
        v19 = v58;
        goto LABEL_13;
      }
      goto LABEL_14;
  }
  if ( (unsigned int)(v11 - 31) <= 1 )
  {
    WindowCompositionCornerStyle = STATUS_INVALID_PARAMETER;
    goto LABEL_14;
  }
  if ( v11 == 37 )
  {
    goto LABEL_29;
  }
  if ( !(unsigned int)IsWindowDesktopComposed(v18) )
  {
LABEL_62:
    WindowCompositionCornerStyle = STATUS_INVALID_HANDLE;
  }
LABEL_14:
  if ( WindowCompositionCornerStyle >= 0 )
  {
    v15 = (void *)ReferenceDwmApiPort(v17, v16);
    v48 = v15;
  }
LABEL_16:
  UserSessionSwitchLeaveCrit(v17, v16);
  if ( WindowCompositionCornerStyle < 0 )
  {
    goto LABEL_17;
  }
  if ( v11 > 16 )
  {
    if ( v11 > 26 )
    {
      v39 = v11 - 27;
      if ( !v39 )
      {
        goto LABEL_17;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        goto LABEL_86;
      }
      v41 = v40 - 1;
      if ( !v41 )
      {
        goto LABEL_17;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        goto LABEL_17;
      }
      v43 = v42 - 3;
      if ( !v43 )
      {
        goto LABEL_86;
      }
      v38 = v43 - 1;
      v37 = v38 == 0;
    }
    else
    {
      if ( v11 == 26 )
      {
        goto LABEL_17;
      }
      v32 = v11 - 17;
      if ( !v32 )
      {
        goto LABEL_86;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        goto LABEL_17;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        goto LABEL_86;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        goto LABEL_17;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        goto LABEL_17;
      }
      v38 = v36 - 3;
      v37 = v38 == 0;
    }
    if ( v37 || v38 == 1 )
    {
      goto LABEL_17;
    }
    goto LABEL_86;
  }
  if ( v11 == 16 )
  {
    goto LABEL_86;
  }
  if ( v11 > 8 )
  {
    if ( v11 == 12 )
    {
      v30 = PsGetCurrentProcessWow64Process(v21, v20, v22);
      v31 = (LONG *)Address[1];
      ProbeForRead(Address[1], 4uLL, v30 != 0 ? 1 : 4);
      Src.left = *v31;
      v29 = 12;
      goto LABEL_67;
    }
LABEL_86:
    WindowCompositionCornerStyle = STATUS_INVALID_PARAMETER;
    goto LABEL_17;
  }
  if ( v11 != 8 )
  {
    v28 = v11 - 1;
    if ( !v28 )
    {
      goto LABEL_17;
    }
    if ( v28 == 4 )
    {
      v29 = 5;
LABEL_67:
      WindowCompositionCornerStyle = DwmSyncGetCompositionAttribute(v15, a1, v29, &Src);
      v15 = 0LL;
      goto LABEL_17;
    }
    goto LABEL_86;
  }
  EnterLeaveCritShared::EnterLeaveCritShared(v50, 1LL);
  v23 = (struct tagRECT *)ValidateHwnd(a1);
  if ( v23 )
  {
    Src = *WindowMargins::GetPhysicalFrameBounds((WindowMargins *)v50, v23, v26);
    WindowCompositionCornerStyle = 0;
  }
  else
  {
    WindowCompositionCornerStyle = STATUS_INVALID_HANDLE;
  }
  UserSessionSwitchLeaveCrit(v25, v24);
LABEL_17:
  DereferenceDwmApiPort((__int64)v15);
  if ( WindowCompositionCornerStyle >= 0 )
  {
    memmove((void *)Address[1], &Src, Size);
    v13 = WindowCompositionCornerStyle < 0;
    goto LABEL_5;
  }
LABEL_4:
  v12 = RtlNtStatusToDosError(WindowCompositionCornerStyle);
  UserSetLastError(v12);
  v13 = WindowCompositionCornerStyle < 0;
LABEL_5:
  LOBYTE(v4) = !v13;
  return v4;
}
