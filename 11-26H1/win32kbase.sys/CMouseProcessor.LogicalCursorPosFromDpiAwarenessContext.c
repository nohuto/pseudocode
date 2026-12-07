/*
 * XREFs of ?LogicalCursorPosFromDpiAwarenessContext@CMouseProcessor@@QEAA?AUtagPOINT@@K@Z
 * Callers:
 *     ?CaptureLogicalCursorPosToQMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

struct tagPOINT __fastcall CMouseProcessor::LogicalCursorPosFromDpiAwarenessContext(
        CMouseProcessor *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int (*v15)(void); // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // ebx
  unsigned __int16 v21; // si
  __int128 v22; // xmm0
  unsigned int v23; // ecx
  unsigned __int64 v24; // rbp
  signed int v25; // r9d
  int v26; // edx
  unsigned __int64 v27; // r11
  unsigned __int64 v28; // rax
  int v29; // edx
  int v30; // r9d
  signed int v31; // r9d
  int v32; // edx
  unsigned __int64 v33; // rax
  int v34; // r10d
  unsigned int v35; // r9d
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  signed int v38; // r10d
  int v39; // ecx
  unsigned __int64 v40; // rax
  signed int v41; // r10d
  int v42; // edx
  unsigned __int64 v43; // rax
  bool v44; // cc
  __int64 v45; // [rsp+30h] [rbp-58h]

  *(_QWORD *)a2 = 0LL;
  v5 = *((_DWORD *)this + 13) >> 8;
  v4 = a3;
  LOWORD(v5) = ((unsigned int)a3 >> 8) ^ v5;
  if ( (v5 & 0x1FF) != 0 )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(this, v5, a3) + 21040);
    if ( !v4 )
    {
      v4 = 18;
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v7);
      if ( CurrentThreadWin32Thread )
      {
        v13 = *CurrentThreadWin32Thread;
        if ( *CurrentThreadWin32Thread )
        {
          if ( *(_QWORD *)(v13 + 400) )
          {
            CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v11, v12);
          }
          if ( *(_DWORD *)(v13 + 392) )
          {
            v4 = *(_DWORD *)(v13 + 392);
          }
          else
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
            if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
            {
              v4 = *(_DWORD *)(CurrentProcessWin32Process + 268);
            }
          }
        }
      }
    }
    if ( (v4 & 0xF) == 2
      || (v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48) + 3464LL)) == 0LL
      || v15() < 0 )
    {
      *(_QWORD *)a2 = *(_QWORD *)(v9 + 4960);
    }
    else
    {
      v17 = *(_QWORD *)(v9 + 4960);
      v18 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 48) + 3472LL);
      if ( v18 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v18)(v17, 2LL, 18LL);
      }
      v19 = *(_QWORD *)(v18 + 40);
      v20 = 0x80000000;
      v21 = (v4 >> 8) & 0x1FF;
      v22 = *(_OWORD *)(v19 + 28);
      v23 = *(unsigned __int16 *)(v19 + 62);
      v24 = *(unsigned __int16 *)(v19 + 60);
      v45 = v22;
      if ( v21 )
      {
        v25 = ((int)v22 >> 31) & 0xFFFFFFFE;
        v26 = -(int)v22;
        if ( (int)v22 > 0 )
        {
          v26 = v22;
        }
        if ( *(_WORD *)(v19 + 62) )
        {
          v27 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(v19 + 62) >> 1) + v26 * (unsigned __int64)v21)
              / *(unsigned __int16 *)(v19 + 62);
          if ( v27 > 0x7FFFFFFF )
          {
            v28 = DWORD1(v22);
            v44 = v25 <= -1;
            v29 = DWORD1(v22);
            v30 = DWORD1(v22);
            if ( v44 )
            {
              LODWORD(v27) = 0x80000000;
            }
            else
            {
              LODWORD(v27) = 0x7FFFFFFF;
            }
          }
          else
          {
            if ( v25 <= -1 )
            {
              LODWORD(v27) = -(int)v27;
            }
            v28 = DWORD1(v22);
            v29 = DWORD1(v22);
            v30 = DWORD1(v22);
          }
          v31 = (v30 >> 31) & 0xFFFFFFFE;
          v32 = -v29;
          if ( v32 < 0 )
          {
            v32 = v28;
          }
          v33 = (__int64)(((unsigned __int64)v23 >> 1) + v32 * (unsigned __int64)v21) / (int)v23;
          v34 = v33;
          if ( v33 > 0x7FFFFFFF )
          {
            v34 = 0x80000000;
            if ( v31 > -1 )
            {
              v34 = 0x7FFFFFFF;
            }
          }
          else if ( v31 <= -1 )
          {
            v34 = -(int)v33;
          }
        }
        else
        {
          LODWORD(v27) = 0x7FFFFFFF;
          if ( v25 <= -1 )
          {
            LODWORD(v27) = 0x80000000;
          }
          v34 = 0x80000000;
          if ( (int)((SDWORD1(v22) >> 31) & 0xFFFFFFFE) > -1 )
          {
            v34 = 0x7FFFFFFF;
          }
        }
        v35 = v24;
        if ( !(_DWORD)v24 || (v36 = (v24 >> 1) / (int)v24, v36 > 0x7FFFFFFF) )
        {
          LODWORD(v36) = 0x7FFFFFFF;
        }
        LODWORD(v45) = v36 + v27;
        if ( !(_DWORD)v24 || (v37 = (__int64)(v24 >> 1) / (int)v24, v37 > 0x7FFFFFFF) )
        {
          LODWORD(v37) = 0x7FFFFFFF;
        }
        HIDWORD(v45) = v37 + v34;
      }
      else
      {
        v35 = *(unsigned __int16 *)(v19 + 60);
      }
      v38 = ((*(_DWORD *)(v9 + 4960) - (int)v22) >> 31) & 0xFFFFFFFE;
      v39 = v22 - *(_DWORD *)(v9 + 4960);
      if ( v39 < 0 )
      {
        v39 = *(_DWORD *)(v9 + 4960) - v22;
      }
      if ( v35 && (v40 = (__int64)(((unsigned __int64)v35 >> 1) + v39 * (unsigned __int64)v21) / v35, v40 <= 0x7FFFFFFF) )
      {
        if ( v38 <= -1 )
        {
          LODWORD(v40) = -(int)v40;
        }
      }
      else
      {
        LODWORD(v40) = 0x80000000;
        if ( v38 > -1 )
        {
          LODWORD(v40) = 0x7FFFFFFF;
        }
      }
      *(_DWORD *)a2 = v45 + v40;
      v41 = ((*(_DWORD *)(v9 + 4964) - DWORD1(v22)) >> 31) & 0xFFFFFFFE;
      v42 = DWORD1(v22) - *(_DWORD *)(v9 + 4964);
      if ( v42 < 0 )
      {
        v42 = *(_DWORD *)(v9 + 4964) - DWORD1(v22);
      }
      if ( v35 && (v43 = (__int64)(((unsigned __int64)v35 >> 1) + v42 * (unsigned __int64)v21) / v35, v43 <= 0x7FFFFFFF) )
      {
        v20 = (__int64)(((unsigned __int64)v35 >> 1) + v42 * (unsigned __int64)v21) / v35;
        if ( v41 <= -1 )
        {
          v20 = -(int)v43;
        }
      }
      else if ( v41 > -1 )
      {
        v20 = 0x7FFFFFFF;
      }
      *(_DWORD *)(a2 + 4) = v20 + HIDWORD(v45);
    }
  }
  else
  {
    *(_DWORD *)a2 = *((_DWORD *)this + 11);
    *(_DWORD *)(a2 + 4) = *((_DWORD *)this + 12);
  }
  return (struct tagPOINT)a2;
}
