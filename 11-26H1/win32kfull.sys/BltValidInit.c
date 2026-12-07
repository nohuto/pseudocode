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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 UserSessionState; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbx
  __int64 v15; // rdx
  struct tagWND **v16; // r13
  __int16 v17; // si
  struct tagWND *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // r14d
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  HRGN EmptyRgn; // rax

  v1 = (__int64 *)*((_QWORD *)a1 + 5);
  v2 = *((_DWORD *)a1 + 7);
  v3 = 0;
  v4 = 0;
  while ( --v2 >= 0 )
  {
    v23 = *((_DWORD *)v1 + 8);
    v1[12] = 0LL;
    v24 = *v1;
    if ( *v1 )
    {
      PtiCurrent();
      v6 = *(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 21040);
      if ( (unsigned __int64)(unsigned __int16)v24 < *(_QWORD *)(v6 + 8)
        && ((UserSessionState = W32GetUserSessionState(v6, v5, v7, v8),
             v14 = *(_DWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 21064) * (unsigned int)(unsigned __int16)v24
                 + *(_QWORD *)(UserSessionState + 21056),
             v16 = (struct tagWND **)HMPkheFromPhe(v14),
             v17 = WORD1(v24) & 0x7FFF,
             (WORD1(v24) & 0x7FFF) == *(_WORD *)(v14 + 26))
         || v17 == 0x7FFF
         || !v17 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v14 + 25) & 1) == 0
        && *(_BYTE *)(v14 + 24) == 1
        && (v18 = *v16) != 0LL
        && (unsigned int)IsStillWindowC((HWND)v1[1], v15) )
      {
        ++v3;
        if ( (v23 & 0x80000) != 0 || (v23 & 0x18E7) != 0x1807 )
        {
          v4 = 1;
        }
        if ( (v1[4] & 8) == 0 )
        {
          v31 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 21040);
          if ( !*(_DWORD *)(v31 + 2220) )
          {
            PreventInterMonitorBlts((struct tagCVR *)v1);
          }
          *((_DWORD *)v1 + 22) = 0;
          EmptyRgn = (HRGN)CreateEmptyRgn(v31, v30, v32);
          v1[12] = (__int64)EmptyRgn;
          if ( !EmptyRgn || !(unsigned int)SwpCalcVisRgn(v18, EmptyRgn) )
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
