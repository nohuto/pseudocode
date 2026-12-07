/*
 * XREFs of xxxSendEraseBkgnd
 * Callers:
 *     xxxBeginPaint
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     xxxSendMessage
 */

__int64 __fastcall xxxSendEraseBkgnd(struct tagWND *a1, HDC a2, HRGN a3)
{
  HDC DCEx; // rsi
  struct tagTHREADINFO *v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rax
  int v9; // ebx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // rax
  int v14; // r12d
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // r15d
  int v18; // eax
  int v19; // r13d
  int v21; // ebp
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  void *v25; // rax
  unsigned int v26; // [rsp+20h] [rbp-48h]
  int v27; // [rsp+80h] [rbp+18h]
  int v28; // [rsp+88h] [rbp+20h]

  if ( !a3 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    DCEx = a2;
  }
  else
  {
    DCEx = _GetDCEx((HWND)a1, a3, 0x50080u);
  }
  v6 = PtiCurrent();
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) != *((_QWORD *)v6 + 57) )
  {
    GreSetDCOwnerEx((__int64)DCEx, 0LL, 0LL, 1LL);
  }
  v7 = xxxSendMessage((_SLIST_HEADER **)a1, 20LL, (unsigned __int64)DCEx, 0LL);
  v26 = v7;
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) != *((_QWORD *)v6 + 57) )
  {
    GreSetDCOwnerEx((__int64)DCEx, 2147483650LL, 0LL, 1LL);
  }
  if ( !v7 )
  {
    v8 = *((_QWORD *)a1 + 5);
    v9 = *(_DWORD *)(v8 + 28);
    v27 = *(_DWORD *)(v8 + 24);
    v10 = *(_DWORD *)(v8 + 232);
    *(_BYTE *)(v8 + 17) |= 4u;
    v28 = v10;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      v13 = (_DWORD *)*((_QWORD *)a1 + 5);
      v14 = v13[7];
      v15 = v13[6];
      v16 = (unsigned int)v13[58];
      v17 = v27 ^ v15;
      v18 = v28 ^ v13[58];
      v19 = v9 ^ v14;
      if ( v9 == v14 )
      {
        if ( v17 )
        {
          goto LABEL_23;
        }
        if ( !v18 )
        {
          goto LABEL_14;
        }
      }
      if ( (v19 & 0xB9CF0000) != 0 )
      {
        v21 = -16;
        goto LABEL_20;
      }
LABEL_23:
      if ( (v17 & 0x4E27A9) != 0 )
      {
        v21 = -20;
        v14 = v15;
      }
      else
      {
        if ( (v18 & 0x372C0) == 0 )
        {
          goto LABEL_21;
        }
        v21 = -268435456;
        v14 = v16;
      }
LABEL_20:
      DirtyVisRgnTrackers(a1, v16);
      v22 = *(_QWORD *)a1;
      v25 = (void *)ReferenceDwmApiPort(v24, v23);
      DwmAsyncChildStyleChange(v25, v22, v21, v14);
      v7 = v26;
LABEL_21:
      if ( (v19 & 0x1C40000) != 0 || (v17 & 0x200A0381) != 0 )
      {
        WindowMargins::CheckForChanges(a1, 1LL, v11, v12);
      }
    }
  }
LABEL_14:
  if ( !a2 )
  {
    ReleaseCacheDC((__int64)DCEx, 1LL);
  }
  return v7;
}
