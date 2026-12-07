/*
 * XREFs of CitGetWindowInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _MonitorFromRect
 *     GetNormalRect
 */

__int64 __fastcall CitGetWindowInfo(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int16 v6; // bx
  const struct tagWND *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // cl
  __int16 v11; // si
  __int16 v12; // dx
  __int16 v13; // dx
  __int128 v14; // [rsp+20h] [rbp-30h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF

  result = GetTopLevelWindow(a1);
  v6 = 0;
  v7 = (const struct tagWND *)result;
  if ( result )
  {
    v8 = *(_QWORD *)(result + 40);
    v14 = 0LL;
    v15 = *(_OWORD *)(v8 + 88);
    if ( (*(_BYTE *)(*(_QWORD *)(result + 40) + 31LL) & 0x20) != 0
      && (unsigned int)GetNormalRect((const struct tagWND *)result, &v14, v4, v5) )
    {
      v15 = v14;
    }
    LogicalToPhysicalDPIRect((__int64)&v15, (__int64)&v15, *(unsigned int *)(*((_QWORD *)v7 + 5) + 288LL), 0LL);
    *a2 = WORD4(v15) - v15;
    a2[1] = WORD6(v15) - WORD2(v15);
    v9 = MonitorFromRect((__int64)&v15, 1u, 0x12u);
    if ( v9 )
    {
      CitGetMonitorInfo(v9, (__int64)a2);
    }
    v10 = *(_BYTE *)(*((_QWORD *)v7 + 5) + 31LL);
    if ( (v10 & 0x20) != 0 )
    {
      v11 = 1;
    }
    else if ( (v10 & 1) != 0 )
    {
      v11 = 2;
    }
    else
    {
      v11 = 0;
      if ( IsArranged(v7) )
      {
        v11 = 3;
      }
    }
    v12 = 0;
    if ( (*(_DWORD *)(*((_QWORD *)v7 + 5) + 288LL) & 0xF) == 1 )
    {
      v12 = 1;
    }
    else if ( (*(_DWORD *)(*((_QWORD *)v7 + 5) + 288LL) & 0xF) == 2 )
    {
      v12 = 2;
    }
    v13 = v11 | (8 * v12);
    a2[4] = v13;
    result = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 456LL) + 272LL);
    if ( (unsigned __int16)result > 0x60u )
    {
      if ( (unsigned __int16)result > 0x78u )
      {
        if ( (unsigned __int16)result > 0x90u )
        {
          if ( (unsigned __int16)result > 0xA8u )
          {
            v6 = 192;
            if ( (unsigned __int16)result > 0xC0u )
            {
              if ( (unsigned __int16)result > 0xF0u )
              {
                if ( (unsigned __int16)result > 0x120u )
                {
                  v6 = 224;
                }
              }
              else
              {
                v6 = 160;
              }
            }
            else
            {
              v6 = 128;
            }
          }
          else
          {
            v6 = 96;
          }
        }
        else
        {
          v6 = 64;
        }
      }
      else
      {
        v6 = 32;
      }
    }
    a2[4] = v6 | v13;
  }
  return result;
}
