/*
 * XREFs of BcpDisplayEarlyBugCheckScreen
 * Callers:
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     BgConsoleDestroyInterface
 *     BgConsoleGetInterface
 */

__int64 __fastcall BcpDisplayEarlyBugCheckScreen(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall **Interface)(); // rax
  __int64 (__fastcall **v7)(); // rbx
  __int64 v8; // rdx
  int v9; // r8d
  __int64 v10; // r9
  unsigned __int8 v11; // al
  __int16 v12; // cx
  __int64 i; // rsi
  __int64 v14; // rdx
  int v15; // r9d
  unsigned __int8 v16; // al
  __int64 v17; // r10
  __int16 v18; // cx

  Interface = BgConsoleGetInterface();
  v7 = Interface;
  if ( Interface )
  {
    if ( ((int (__fastcall *)(__int64, __int64, __int64))*Interface)(2LL, 0xFFFFFFFFLL, 4278190080LL) >= 0 )
    {
      v7[1]();
      ((void (__fastcall *)(const wchar_t *))v7[3])(L"Your device needs to restart.\r\n");
      ((void (__fastcall *)(const wchar_t *))v7[3])(L"Please hold down the power button.\r\n");
      ((void (__fastcall *)(const wchar_t *))v7[3])(L"Error Code:");
      ((void (__fastcall *)(const wchar_t *))v7[3])(L" ");
      if ( *(_WORD *)(a3 + 18) >= 0x16u )
      {
        LODWORD(v8) = 2;
        v9 = 28;
        **(_WORD **)(a3 + 24) = 48;
        *(_WORD *)(*(_QWORD *)(a3 + 24) + 2LL) = 120;
        do
        {
          v10 = (unsigned int)v8;
          v11 = (a1 >> v9) & 0xF;
          if ( v11 >= 0xAu )
          {
            v12 = (unsigned __int8)(v11 - 10) + 65;
          }
          else
          {
            v12 = v11 | 0x30;
          }
          v8 = (unsigned int)(v8 + 1);
          *(_WORD *)(*(_QWORD *)(a3 + 24) + 2 * v10) = v12;
          v9 -= 4;
        }
        while ( v9 >= 0 );
        *(_WORD *)(*(_QWORD *)(a3 + 24) + 2 * v8) = 0;
        ((void (__fastcall *)(_QWORD))v7[3])(*(_QWORD *)(a3 + 24));
        ((void (__fastcall *)(const wchar_t *))v7[3])(L"\r\n");
      }
      ((void (__fastcall *)(const wchar_t *))v7[3])(L"Parameters:");
      ((void (__fastcall *)(const wchar_t *))v7[3])(L"\r\n");
      for ( i = 0LL; i != 4; ++i )
      {
        if ( *(_WORD *)(a3 + 16 * i + 34) >= 0x26u )
        {
          LODWORD(v14) = 2;
          **(_WORD **)(a3 + 16 * i + 40) = 48;
          v15 = 60;
          *(_WORD *)(*(_QWORD *)(a3 + 16 * i + 40) + 2LL) = 120;
          do
          {
            v16 = (*(_QWORD *)(a2 + 8 * i) >> v15) & 0xF;
            v17 = (unsigned int)v14;
            if ( v16 >= 0xAu )
            {
              v18 = (unsigned __int8)(v16 - 10) + 65;
            }
            else
            {
              v18 = v16 | 0x30;
            }
            v14 = (unsigned int)(v14 + 1);
            *(_WORD *)(*(_QWORD *)(a3 + 16 * i + 40) + 2 * v17) = v18;
            v15 -= 4;
          }
          while ( v15 >= 0 );
          *(_WORD *)(*(_QWORD *)(a3 + 16 * i + 40) + 2 * v14) = 0;
          ((void (__fastcall *)(_QWORD))v7[3])(*(_QWORD *)(a3 + 16 * i + 40));
          ((void (__fastcall *)(const wchar_t *))v7[3])(L"\r\n");
        }
      }
    }
    BgConsoleDestroyInterface(v7);
  }
  return 0LL;
}
