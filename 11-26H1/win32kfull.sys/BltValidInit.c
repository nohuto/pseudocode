/*
 * XREFs of ?BltValidInit@@YAHPEAUtagSMWP@@@Z
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 */

__int64 __fastcall BltValidInit(struct tagSMWP *a1)
{
  __int64 *v1; // rdi
  int v2; // ebp
  int v3; // r12d
  int v4; // r15d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  struct tagWND **v12; // r13
  __int16 v13; // si
  struct tagWND *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  HRGN EmptyRgn; // rax

  v1 = (__int64 *)*((_QWORD *)a1 + 5);
  v2 = *((_DWORD *)a1 + 7);
  v3 = 0;
  v4 = 0;
  while ( --v2 >= 0 )
  {
    v17 = *((_DWORD *)v1 + 8);
    v1[12] = 0LL;
    v18 = *v1;
    if ( *v1 )
    {
      PtiCurrent();
      v6 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 21040);
      if ( (unsigned __int64)(unsigned __int16)v18 < *(_QWORD *)(v6 + 8)
        && ((UserSessionState = W32GetUserSessionState(v6, v5),
             v10 = *(_DWORD *)(W32GetUserSessionState(v9, v8) + 21064) * (unsigned int)(unsigned __int16)v18
                 + *(_QWORD *)(UserSessionState + 21056),
             v12 = (struct tagWND **)HMPkheFromPhe(v10),
             v13 = WORD1(v18) & 0x7FFF,
             (WORD1(v18) & 0x7FFF) == *(_WORD *)(v10 + 26))
         || v13 == 0x7FFF
         || !v13 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v10 + 25) & 1) == 0
        && *(_BYTE *)(v10 + 24) == 1
        && (v14 = *v12) != 0LL
        && (unsigned int)IsStillWindowC((HWND)v1[1], v11) )
      {
        ++v3;
        if ( (v17 & 0x80000) != 0 || (v17 & 0x18E7) != 0x1807 )
        {
          v4 = 1;
        }
        if ( (v1[4] & 8) == 0 )
        {
          v23 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 21040);
          if ( !*(_DWORD *)(v23 + 2220) )
          {
            PreventInterMonitorBlts((struct tagCVR *)v1);
          }
          *((_DWORD *)v1 + 22) = 0;
          EmptyRgn = (HRGN)CreateEmptyRgn(v23, v22, v24);
          v1[12] = (__int64)EmptyRgn;
          if ( !EmptyRgn || !(unsigned int)SwpCalcVisRgn(v14, EmptyRgn) )
          {
            *((_DWORD *)v1 + 22) = 2;
          }
        }
      }
      else
      {
        *v1 = 0LL;
        *((_DWORD *)v1 + 8) = 6159;
      }
    }
    v1 += 21;
  }
  return v3 & (unsigned int)-(v4 != 0);
}
