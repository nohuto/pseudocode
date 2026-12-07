/*
 * XREFs of _GetRegisteredRawInputDevices
 * Callers:
 *     NtUserGetRegisteredRawInputDevices
 * Callees:
 *     ?IsKeyboardDevice@@YAHGG@Z
 *     ?IsMouseDevice@@YAHGG@Z
 *     ?SortRegisteredDevices@@YAXPEAUtagRAWINPUTDEVICE@@H@Z
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall GetRegisteredRawInputDevices(struct tagRAWINPUTDEVICE *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rsi
  __int64 v6; // rcx
  _QWORD *i; // rax
  _QWORD *j; // rax
  _QWORD **v9; // rcx
  _QWORD *k; // rax
  unsigned int ULongFromUser; // eax
  unsigned int v12; // r14d
  __int64 v13; // rax
  unsigned int v14; // r10d
  __int64 v15; // r11
  __int64 v16; // r8
  int v17; // eax
  HWND *v18; // rax
  HWND v19; // rax
  __int16 v20; // dx
  __int16 v21; // cx
  __int64 v22; // r8
  DWORD v23; // r9d
  int v24; // r15d
  __int16 v25; // dx
  __int16 v26; // cx
  __int64 v27; // r8
  int v28; // r9d
  __int64 v29; // r8
  DWORD v30; // r9d
  int v31; // r10d
  __int64 *v32; // r11
  __int64 *v33; // rdx
  __int64 v34; // r9
  int v35; // eax
  int v36; // r8d
  USHORT v37; // r15
  HWND *v38; // r9
  HWND v39; // r9
  __int64 v40; // rcx
  __int64 *v41; // r9
  __int64 v42; // rcx
  struct tagRAWINPUTDEVICE v44; // [rsp+28h] [rbp-A0h]
  USHORT v45; // [rsp+8Ah] [rbp-3Eh]

  v2 = 0;
  v3 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v5 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v6 = *(_QWORD *)(v5 + 824);
  if ( v6 )
  {
    for ( i = *(_QWORD **)(v6 + 16); i != (_QWORD *)(v6 + 16); i = (_QWORD *)*i )
    {
      ++v3;
    }
    for ( j = *(_QWORD **)(v6 + 32); j != (_QWORD *)(v6 + 32); j = (_QWORD *)*j )
    {
      ++v3;
    }
    v9 = (_QWORD **)(v6 + 48);
    for ( k = *v9; k != v9; k = (_QWORD *)*k )
    {
      ++v3;
    }
  }
  if ( a1 )
  {
    ULongFromUser = RtlReadULongFromUser(a2);
    v12 = ULongFromUser;
    if ( ULongFromUser )
    {
      ProbeForWrite(a1, 16LL * ULongFromUser, 4u);
      v13 = *(_QWORD *)(v5 + 824);
      if ( v13 )
      {
        if ( v12 >= v3 )
        {
          v14 = 0;
          v15 = *(_QWORD *)(v13 + 16);
          while ( 1 )
          {
            v16 = *(_QWORD *)(v5 + 824);
            if ( v15 == v16 + 16 || v14 >= v12 )
            {
              break;
            }
            v44.dwFlags = 0;
            v17 = *(_DWORD *)(v15 + 20);
            if ( (v17 & 1) != 0 )
            {
              v44.dwFlags = (v17 & 2) != 0 ? 4096 : 256;
            }
            *(_DWORD *)&v44.usUsagePage = *(_DWORD *)(v15 + 16);
            v18 = *(HWND **)(v15 + 32);
            if ( v18 )
            {
              v19 = *v18;
            }
            else
            {
              v19 = 0LL;
            }
            v44.hwndTarget = v19;
            v24 = IsKeyboardDevice(*(_WORD *)(v15 + 16), *(_WORD *)(v15 + 18));
            if ( v24 && (*(_DWORD *)(v22 + 100) & 0x20) != 0
              || (unsigned int)IsMouseDevice(v21, v20) && (*(_DWORD *)(v22 + 100) & 2) != 0 )
            {
              v23 |= 0x30u;
              v44.dwFlags = v23;
            }
            if ( v24 && (*(_DWORD *)(v22 + 100) & 0x200) != 0 )
            {
              v44.dwFlags = v23 | 0x200;
            }
            if ( (unsigned int)IsKeyboardDevice(v21, v20) && (*(_DWORD *)(v27 + 100) & 0x400) != 0 )
            {
              v44.dwFlags = v28 | 0x400;
            }
            if ( (unsigned int)IsMouseDevice(v26, v25) )
            {
              if ( (*(_DWORD *)(v29 + 100) & 0x100) != 0 )
              {
                v30 |= 0x200u;
                v44.dwFlags = v30;
              }
              if ( (*(_DWORD *)(v29 + 100) & 0x800) != 0 )
              {
                v44.dwFlags = v30 | 0x8000;
              }
            }
            a1[v31] = v44;
            v15 = *v32;
            v14 = v31 + 1;
          }
          v33 = *(__int64 **)(v16 + 32);
          while ( 1 )
          {
            v34 = *(_QWORD *)(v5 + 824);
            if ( v33 == (__int64 *)(v34 + 32) || v14 >= v12 )
            {
              break;
            }
            v35 = *((_DWORD *)v33 + 5);
            v36 = 32;
            if ( (v35 & 1) != 0 )
            {
              v36 = (v35 & 2) != 0 ? 4128 : 288;
            }
            v37 = *((_WORD *)v33 + 9);
            v38 = (HWND *)v33[4];
            if ( v38 )
            {
              v39 = *v38;
            }
            else
            {
              v39 = 0LL;
            }
            v40 = v14;
            a1[v40].usUsagePage = *((_WORD *)v33 + 8);
            a1[v40].usUsage = v37;
            a1[v40].dwFlags = v36;
            a1[v40].hwndTarget = v39;
            v33 = (__int64 *)*v33;
            ++v14;
          }
          v41 = *(__int64 **)(v34 + 48);
          while ( v41 != (__int64 *)(*(_QWORD *)(v5 + 824) + 48LL) && v14 < v12 )
          {
            v45 = *((_WORD *)v41 + 9);
            v42 = v14;
            a1[v42].usUsagePage = *((_WORD *)v41 + 8);
            a1[v42].usUsage = v45;
            a1[v42].dwFlags = 16;
            a1[v42].hwndTarget = 0LL;
            v41 = (__int64 *)*v41;
            ++v14;
          }
          SortRegisteredDevices(a1, v3);
          return v3;
        }
        else
        {
          RtlWriteULongToUser(a2, v3);
          v2 = -1;
          UserSetLastError(122);
        }
      }
    }
    else
    {
      v2 = -1;
      UserSetLastError(87);
    }
  }
  else
  {
    RtlWriteULongToUser(a2, v3);
  }
  return v2;
}
