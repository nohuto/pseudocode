/*
 * XREFs of ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 * Callers:
 *     NtUserGetTitleBarInfo
 *     xxxGetTitleBarInfoEx
 * Callees:
 *     _HasCaptionIcon
 *     GetAppCompatFlags2
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpiWithCompatFlags2
 *     GetWindowDpiLastNotify
 *     xxxMNCanClose
 */

void __fastcall xxxCommonGetTitleBarInfo(struct tagWND *a1, struct tagTITLEBARINFO *a2)
{
  DWORD v4; // ecx
  __int64 v5; // rdx
  int v6; // ecx
  unsigned int WindowDpiLastNotify; // r14d
  __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  unsigned int AppCompatFlags2; // eax
  __int64 v12; // r8
  int WindowBordersForDpiWithCompatFlags2; // eax
  LONG top; // ebx
  LONG v15; // ebx
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // cl
  char v21; // cl
  char *v22; // rcx
  LONG v23; // edx
  LONG bottom; // r8d
  __int64 v25; // rax
  DWORD v26; // eax
  int v27; // eax
  DWORD v28; // eax
  int v29; // eax

  v4 = a2->rgstate[0];
  a2->rgstate[0] = v4 | 0x100000;
  v5 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v5 + 30) & 0xC0) == 0xC0 )
  {
    if ( (*(_BYTE *)(v5 + 31) & 0x20) != 0 || (*(_BYTE *)(v5 + 16) & 8) != 0 )
    {
      v6 = *(_DWORD *)(v5 + 288) & 0xF;
      if ( v6 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v5 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v5 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v6
             && (v25 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v25 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
      }
      a2->rcTitleBar = *(RECT *)(v5 + 88);
      v8 = *((_QWORD *)a1 + 5);
      v9 = *(_DWORD *)(v8 + 24);
      v10 = *(_DWORD *)(v8 + 28);
      AppCompatFlags2 = GetAppCompatFlags2(39168LL, v5);
      WindowBordersForDpiWithCompatFlags2 = GetWindowBordersForDpiWithCompatFlags2(
                                              v10,
                                              v9,
                                              v12,
                                              0LL,
                                              WindowDpiLastNotify,
                                              AppCompatFlags2);
      top = a2->rcTitleBar.top;
      a2->rcTitleBar.left += WindowBordersForDpiWithCompatFlags2;
      v15 = WindowBordersForDpiWithCompatFlags2 + top;
      a2->rcTitleBar.right -= WindowBordersForDpiWithCompatFlags2;
      v16 = 22;
      a2->rcTitleBar.bottom -= WindowBordersForDpiWithCompatFlags2;
      a2->rcTitleBar.top = v15;
      if ( *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
      {
        v16 = 2;
      }
      a2->rcTitleBar.bottom = v15 + GetDpiDependentMetric(v16, WindowDpiLastNotify);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 && (unsigned int)HasCaptionIcon((__int64)a1, v17, v18, v19) )
      {
        v23 = a2->rcTitleBar.top;
        bottom = a2->rcTitleBar.bottom;
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
        {
          v17 = (unsigned int)(v23 - bottom);
          a2->rcTitleBar.right += v17 + 1;
        }
        else
        {
          v17 = (unsigned int)(bottom + ~v23);
          a2->rcTitleBar.left += v17;
        }
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
      {
        if ( !(unsigned int)xxxMNCanClose(a1, v17) )
        {
          a2->rgstate[5] |= 1u;
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 0x10) != 0 )
        {
          a2->rgstate[5] |= 8u;
        }
      }
      else
      {
        a2->rgstate[5] |= 0x8000u;
      }
      v20 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL);
      if ( (v20 & 8) != 0 )
      {
        if ( (v20 & 1) == 0 )
        {
          v26 = a2->rgstate[3];
          if ( (v20 & 2) != 0 )
          {
            v27 = v26 | 1;
          }
          else
          {
            v27 = v26 | 0x8000;
          }
          a2->rgstate[3] = v27;
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 0x20) != 0 )
        {
          a2->rgstate[3] |= 8u;
        }
      }
      else
      {
        a2->rgstate[3] |= 0x8000u;
      }
      v21 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL);
      if ( (v21 & 8) != 0 )
      {
        if ( (v21 & 2) == 0 )
        {
          v28 = a2->rgstate[2];
          if ( (v21 & 1) != 0 )
          {
            v29 = v28 | 1;
          }
          else
          {
            v29 = v28 | 0x8000;
          }
          a2->rgstate[2] = v29;
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 0x40) != 0 )
        {
          a2->rgstate[2] |= 8u;
        }
      }
      else
      {
        a2->rgstate[2] |= 0x8000u;
      }
      v22 = (char *)*((_QWORD *)a1 + 5);
      if ( (v22[25] & 4) == 0 || (v22[30] & 3) != 0 )
      {
        a2->rgstate[4] |= 0x8000u;
      }
      else if ( v22[21] < 0 )
      {
        a2->rgstate[4] |= 8u;
      }
      a2->rgstate[1] = 0x8000;
    }
    else
    {
      a2->rgstate[0] = v4 | 0x110000;
      a2->rcTitleBar = 0LL;
    }
  }
  else
  {
    a2->rgstate[0] = v4 | 0x108000;
  }
}
