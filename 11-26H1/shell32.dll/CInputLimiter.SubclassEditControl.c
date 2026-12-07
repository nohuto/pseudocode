/*
 * XREFs of ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z
 * Callers:
 *     SHLimitInputEditWithFlags
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     SetWindowSubclass
 */

BOOL __fastcall CInputLimiter::SubclassEditControl(DWORD_PTR dwRefData, HWND hWnd, const struct tagLIMITINPUT *a3)
{
  _DWORD *v6; // rsi
  int v7; // ecx
  int v8; // eax
  const WCHAR *v9; // rcx
  unsigned int i; // ebp
  WCHAR *v11; // rax
  unsigned int StringW; // eax
  unsigned int v13; // ebp
  unsigned __int16 *v14; // rax
  const WCHAR *v15; // rcx
  unsigned int v16; // esi
  unsigned __int16 *v17; // rax
  const WCHAR *v18; // rcx
  unsigned int v19; // esi
  unsigned __int16 *v20; // rax
  __int64 v21; // rax
  HWND Parent; // rax
  int v23; // ecx
  int v24; // eax
  int v25; // eax

  if ( !IsWindow(hWnd) )
  {
    return 0;
  }
  *(_QWORD *)(dwRefData + 72) = hWnd;
  v6 = (_DWORD *)(dwRefData + 8);
  v7 = *((_DWORD *)a3 + 1);
  *(_DWORD *)(dwRefData + 4) = v7;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_DWORD *)a3 + 2);
    *v6 = v8;
    if ( (v8 & 0x60) == 0x60 )
    {
      return 0;
    }
  }
  if ( (v7 & 8) != 0 )
  {
    *(_QWORD *)(dwRefData + 16) = *((_QWORD *)a3 + 2);
  }
  if ( (v7 & 2) != 0 )
  {
    if ( (*(_BYTE *)v6 & 2) != 0 )
    {
      *(_QWORD *)(dwRefData + 24) = *((_QWORD *)a3 + 3);
    }
    else
    {
      v9 = (const WCHAR *)*((_QWORD *)a3 + 3);
      if ( v9 == (const WCHAR *)-1LL )
      {
        *(_DWORD *)(dwRefData + 96) |= 2u;
        *(_QWORD *)(dwRefData + 24) = -1LL;
      }
      else
      {
        if ( (unsigned __int64)v9 < 0x10000 )
        {
          if ( *(_QWORD *)(dwRefData + 16) )
          {
            for ( i = 64; ; i *= 2 )
            {
              v11 = (WCHAR *)operator new(saturated_mul(i, 2uLL));
              *(_QWORD *)(dwRefData + 24) = v11;
              if ( !v11 )
              {
                break;
              }
              StringW = LoadStringW(*(HINSTANCE *)(dwRefData + 16), *((_DWORD *)a3 + 6), v11, i);
              if ( !StringW )
              {
                break;
              }
              if ( StringW < i - 1 )
              {
                goto LABEL_20;
              }
              CZeroInitNew::operator delete(*(void **)(dwRefData + 24));
            }
          }
          return 0;
        }
        v13 = lstrlenW(v9) + 1;
        v14 = (unsigned __int16 *)operator new(saturated_mul(v13, 2uLL));
        *(_QWORD *)(dwRefData + 24) = v14;
        if ( !v14 )
        {
          return 0;
        }
        StringCchCopyW(v14, v13, *((unsigned __int16 **)a3 + 3));
      }
    }
  }
LABEL_20:
  if ( (*(_BYTE *)v6 & 0x10) == 0 && (*(_BYTE *)(dwRefData + 4) & 0x30) == 0 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(dwRefData + 4) & 0x10) != 0 )
  {
    v15 = (const WCHAR *)*((_QWORD *)a3 + 4);
    if ( v15 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x10u;
      *(_QWORD *)(dwRefData + 32) = -1LL;
    }
    else if ( (unsigned __int64)v15 >= 0x10000 )
    {
      v16 = lstrlenW(v15) + 1;
      v17 = (unsigned __int16 *)operator new(saturated_mul(v16, 2uLL));
      *(_QWORD *)(dwRefData + 32) = v17;
      if ( !v17 )
      {
        return 0;
      }
      StringCchCopyW(v17, v16, *((unsigned __int16 **)a3 + 4));
    }
    else
    {
      if ( !*(_QWORD *)(dwRefData + 16) )
      {
        return 0;
      }
      *(_QWORD *)(dwRefData + 32) = v15;
    }
  }
  if ( (*(_BYTE *)(dwRefData + 4) & 0x20) != 0 )
  {
    v18 = (const WCHAR *)*((_QWORD *)a3 + 5);
    if ( v18 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x20u;
      *(_QWORD *)(dwRefData + 40) = -1LL;
      goto LABEL_37;
    }
    if ( (unsigned __int64)v18 >= 0x10000 )
    {
      v19 = lstrlenW(v18) + 1;
      v20 = (unsigned __int16 *)operator new(saturated_mul(v19, 2uLL));
      *(_QWORD *)(dwRefData + 40) = v20;
      if ( v20 )
      {
        StringCchCopyW(v20, v19, *((unsigned __int16 **)a3 + 5));
        goto LABEL_37;
      }
    }
    else if ( *(_QWORD *)(dwRefData + 16) )
    {
      *(_QWORD *)(dwRefData + 40) = v18;
      goto LABEL_37;
    }
    return 0;
  }
LABEL_37:
  if ( (*(_BYTE *)(dwRefData + 4) & 0x40) != 0 )
  {
    v21 = *((_QWORD *)a3 + 6);
    *(_QWORD *)(dwRefData + 48) = v21;
    if ( v21 == -1 )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x40u;
    }
  }
  if ( *(char *)(dwRefData + 4) >= 0 )
  {
    Parent = GetParent(*(HWND *)(dwRefData + 72));
  }
  else
  {
    Parent = (HWND)*((_QWORD *)a3 + 7);
  }
  *(_QWORD *)(dwRefData + 56) = Parent;
  if ( *(_DWORD *)(dwRefData + 96) && !IsWindow(Parent) )
  {
    return 0;
  }
  v23 = *(_DWORD *)(dwRefData + 4);
  if ( (v23 & 0x100) != 0 )
  {
    v24 = *((_DWORD *)a3 + 16);
  }
  else
  {
    v24 = 10000;
  }
  *(_DWORD *)(dwRefData + 64) = v24;
  if ( (v23 & 0x200) != 0 )
  {
    v25 = *((_DWORD *)a3 + 17);
  }
  else
  {
    v25 = 500;
  }
  *(_DWORD *)(dwRefData + 68) = v25;
  return SetWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, 0LL, dwRefData);
}
