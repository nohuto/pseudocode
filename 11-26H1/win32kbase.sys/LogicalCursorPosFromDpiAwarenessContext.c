/*
 * XREFs of LogicalCursorPosFromDpiAwarenessContext
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

__int64 __fastcall LogicalCursorPosFromDpiAwarenessContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int (*v19)(void); // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, __int64); // rax
  __int64 v23; // rax
  int v24; // ebx
  unsigned int v25; // ecx
  unsigned __int64 v26; // rsi
  __int128 v27; // xmm0
  unsigned __int16 v28; // di
  signed int v29; // r9d
  int v30; // edx
  unsigned __int64 v31; // r11
  unsigned __int64 v32; // rax
  int v33; // edx
  int v34; // r9d
  signed int v35; // r9d
  int v36; // edx
  unsigned __int64 v37; // rax
  int v38; // r10d
  unsigned int v39; // r9d
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  signed int v42; // r10d
  int v43; // ecx
  unsigned __int64 v44; // rax
  signed int v45; // r10d
  int v46; // edx
  unsigned __int64 v47; // rax
  bool v48; // cc
  __int64 v49; // [rsp+20h] [rbp-58h]
  __int64 v50; // [rsp+90h] [rbp+18h]

  v3 = a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3128);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  if ( !v6 )
  {
    return 0LL;
  }
  v9 = *(_DWORD *)(v6 + 52) >> 8;
  v8 = v3 >> 8;
  LOWORD(v9) = v8 ^ v9;
  if ( (v9 & 0x1FF) == 0 )
  {
    return *(_QWORD *)(v6 + 44);
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(v8, v9, v7) + 21040);
  if ( !v3 )
  {
    v3 = 18;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v12, v11);
    if ( CurrentThreadWin32Thread )
    {
      v17 = *CurrentThreadWin32Thread;
      if ( *CurrentThreadWin32Thread )
      {
        if ( *(_QWORD *)(v17 + 400) )
        {
          CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v15, v16);
        }
        if ( *(_DWORD *)(v17 + 392) )
        {
          v3 = *(_DWORD *)(v17 + 392);
        }
        else
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
          if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
          {
            v3 = *(_DWORD *)(CurrentProcessWin32Process + 268);
          }
        }
      }
    }
  }
  if ( (v3 & 0xF) == 2 )
  {
    return *(_QWORD *)(v13 + 4960);
  }
  v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12) + 48) + 3464LL);
  if ( !v19 || v19() < 0 )
  {
    return *(_QWORD *)(v13 + 4960);
  }
  v21 = *(_QWORD *)(v13 + 4960);
  v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20) + 48) + 3472LL);
  if ( v22 )
  {
    v4 = v22(v21, 2LL, 18LL);
  }
  v23 = *(_QWORD *)(v4 + 40);
  v24 = 0x80000000;
  v25 = *(unsigned __int16 *)(v23 + 62);
  v26 = *(unsigned __int16 *)(v23 + 60);
  v27 = *(_OWORD *)(v23 + 28);
  v49 = v27;
  v28 = (v3 >> 8) & 0x1FF;
  if ( v28 )
  {
    v29 = ((int)v27 >> 31) & 0xFFFFFFFE;
    v30 = -(int)v27;
    if ( (int)v27 > 0 )
    {
      v30 = v27;
    }
    if ( *(_WORD *)(v23 + 62) )
    {
      v31 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(v23 + 62) >> 1) + v30 * (unsigned __int64)v28)
          / *(unsigned __int16 *)(v23 + 62);
      if ( v31 > 0x7FFFFFFF )
      {
        v32 = DWORD1(v27);
        v48 = v29 <= -1;
        v33 = DWORD1(v27);
        v34 = DWORD1(v27);
        if ( v48 )
        {
          LODWORD(v31) = 0x80000000;
        }
        else
        {
          LODWORD(v31) = 0x7FFFFFFF;
        }
      }
      else
      {
        if ( v29 <= -1 )
        {
          LODWORD(v31) = -(int)v31;
        }
        v32 = DWORD1(v27);
        v33 = DWORD1(v27);
        v34 = DWORD1(v27);
      }
      v35 = (v34 >> 31) & 0xFFFFFFFE;
      v36 = -v33;
      if ( v36 < 0 )
      {
        v36 = v32;
      }
      v37 = (__int64)(((unsigned __int64)v25 >> 1) + v36 * (unsigned __int64)v28) / (int)v25;
      v38 = v37;
      if ( v37 > 0x7FFFFFFF )
      {
        v38 = 0x80000000;
        if ( v35 > -1 )
        {
          v38 = 0x7FFFFFFF;
        }
      }
      else if ( v35 <= -1 )
      {
        v38 = -(int)v37;
      }
    }
    else
    {
      LODWORD(v31) = 0x7FFFFFFF;
      if ( v29 <= -1 )
      {
        LODWORD(v31) = 0x80000000;
      }
      v38 = 0x80000000;
      if ( (int)((SDWORD1(v27) >> 31) & 0xFFFFFFFE) > -1 )
      {
        v38 = 0x7FFFFFFF;
      }
    }
    v39 = v26;
    if ( !(_DWORD)v26 || (v40 = (v26 >> 1) / (int)v26, v40 > 0x7FFFFFFF) )
    {
      LODWORD(v40) = 0x7FFFFFFF;
    }
    LODWORD(v49) = v40 + v31;
    if ( !(_DWORD)v26 || (v41 = (__int64)(v26 >> 1) / (int)v26, v41 > 0x7FFFFFFF) )
    {
      LODWORD(v41) = 0x7FFFFFFF;
    }
    HIDWORD(v49) = v41 + v38;
  }
  else
  {
    v39 = *(unsigned __int16 *)(v23 + 60);
  }
  v42 = ((*(_DWORD *)(v13 + 4960) - (int)v27) >> 31) & 0xFFFFFFFE;
  v43 = v27 - *(_DWORD *)(v13 + 4960);
  if ( v43 < 0 )
  {
    v43 = *(_DWORD *)(v13 + 4960) - v27;
  }
  if ( v39 && (v44 = (__int64)(((unsigned __int64)v39 >> 1) + v28 * (__int64)v43) / v39, v44 <= 0x7FFFFFFF) )
  {
    if ( v42 <= -1 )
    {
      LODWORD(v44) = -(int)v44;
    }
  }
  else
  {
    LODWORD(v44) = 0x80000000;
    if ( v42 > -1 )
    {
      LODWORD(v44) = 0x7FFFFFFF;
    }
  }
  LODWORD(v50) = v49 + v44;
  v45 = ((*(_DWORD *)(v13 + 4964) - DWORD1(v27)) >> 31) & 0xFFFFFFFE;
  v46 = DWORD1(v27) - *(_DWORD *)(v13 + 4964);
  if ( v46 < 0 )
  {
    v46 = *(_DWORD *)(v13 + 4964) - DWORD1(v27);
  }
  if ( v39 && (v47 = (__int64)(((unsigned __int64)v39 >> 1) + v28 * (__int64)v46) / v39, v47 <= 0x7FFFFFFF) )
  {
    v24 = (__int64)(((unsigned __int64)v39 >> 1) + v28 * (__int64)v46) / v39;
    if ( v45 <= -1 )
    {
      v24 = -(int)v47;
    }
  }
  else if ( v45 > -1 )
  {
    v24 = 0x7FFFFFFF;
  }
  HIDWORD(v50) = v24 + HIDWORD(v49);
  return v50;
}
