/*
 * XREFs of ?PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1802D1F5C
 * Callers:
 *     ?PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x1802D1E70 (-PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z.c)
 *     ?PrintersGetCommand_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1802D1F50 (-PrintersGetCommand_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 * Callees:
 *     SHInvokePrinterCommandW @ 0x1802D2E70 (SHInvokePrinterCommandW.c)
 */

void __fastcall PrintersGetCommand_RunDLL_Common(HWND hwnd, HINSTANCE a2, unsigned __int16 *a3)
{
  PWSTR v5; // rax
  PWSTR v6; // rbx
  int v7; // eax
  const WCHAR *v8; // rdi
  UINT v9; // r15d
  PWSTR v10; // rax
  PWSTR v11; // rbx
  unsigned int v12; // eax
  const WCHAR *v13; // rdi
  __int64 v14; // rsi
  PWSTR v15; // rax
  PWSTR v16; // rbx
  int v17; // edi
  int v18; // eax
  int v19; // edx

  v5 = StrChrW(a3, 0x2Cu);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0;
    v7 = StrToIntW(a3);
    v8 = v6 + 1;
    v9 = v7;
    v10 = StrChrW(v6 + 1, 0x2Cu);
    v11 = v10;
    if ( v10 )
    {
      *v10 = 0;
      v12 = StrToIntW(v8);
      v13 = v11 + 1;
      v14 = v12;
      v15 = StrChrW(v11 + 1, 0x2Cu);
      v16 = v15;
      if ( v15 )
      {
        *v15 = 0;
        v17 = StrToIntW(v13);
        v18 = lstrlenW(v16 + 1);
        v19 = v14;
        if ( v17 )
          v19 = v14 + v17 + 1;
        if ( v18 == v19 )
        {
          v16[v14 + 1] = 0;
          SHInvokePrinterCommandW(
            hwnd,
            v9,
            v16 + 1,
            (LPCWSTR)((unsigned __int64)&v16[v14 + 2] & -(__int64)(v17 != 0)),
            1);
        }
      }
    }
  }
}
