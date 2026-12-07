/*
 * XREFs of HasRawInputForegroundTarget
 * Callers:
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     HasHidTable
 */

__int64 __fastcall HasRawInputForegroundTarget(_QWORD *a1, int a2, __int64 a3)
{
  unsigned int v3; // ebp
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx

  v3 = 0;
  a1[2] = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  v5 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 20056);
  if ( v5 )
  {
    if ( (*(_DWORD *)(v5 + 556) & 0x2000000) != 0 )
    {
      v11 = *(_QWORD *)(v5 + 144);
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 16);
        if ( v12 )
        {
          if ( (*(_DWORD *)(v12 + 1360) & 0x1C0000) == 0x40000LL )
          {
            v13 = *(_QWORD *)(v12 + 1648);
            if ( v13 )
            {
              v14 = *(_QWORD *)(v5 + 136);
              if ( v14 )
              {
                v15 = *(_QWORD *)(v14 + 16);
                if ( v15 )
                {
                  if ( (*(_DWORD *)(v15 + 1360) & 0x200000) != 0 && v15 == *(_QWORD *)(v13 + 16) )
                  {
                    a1[1] = v15;
                    v3 = 1;
                    a1[2] = v13;
LABEL_21:
                    *a1 = v5;
                    return v3;
                  }
                }
              }
            }
          }
        }
      }
    }
    v6 = *(_QWORD *)(v5 + 144);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 16);
    }
    else
    {
      v7 = *(_QWORD *)(v5 + 120);
    }
    if ( (unsigned int)HasHidTable(v7) )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(v7 + 456) + 824LL);
      if ( (*(_DWORD *)(v8 + 100) & 0x10) != 0 )
      {
        v9 = *(_QWORD *)(v8 + 72);
        v3 = 1;
        a1[1] = v7;
        a1[2] = v9;
        if ( !v9 )
        {
          a1[2] = *(_QWORD *)(v5 + 136);
          goto LABEL_21;
        }
        *a1 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 464LL);
      }
    }
  }
  return v3;
}
