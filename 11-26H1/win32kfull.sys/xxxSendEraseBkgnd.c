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
  _DWORD *v11; // rax
  int v12; // r12d
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // r15d
  int v16; // eax
  int v17; // r13d
  int v19; // ebp
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  void *v23; // rax
  unsigned int v24; // [rsp+20h] [rbp-48h]
  int v25; // [rsp+80h] [rbp+18h]
  int v26; // [rsp+88h] [rbp+20h]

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
  v24 = v7;
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) != *((_QWORD *)v6 + 57) )
  {
    GreSetDCOwnerEx((__int64)DCEx, 2147483650LL, 0LL, 1LL);
  }
  if ( !v7 )
  {
    v8 = *((_QWORD *)a1 + 5);
    v9 = *(_DWORD *)(v8 + 28);
    v25 = *(_DWORD *)(v8 + 24);
    v10 = *(_DWORD *)(v8 + 232);
    *(_BYTE *)(v8 + 17) |= 4u;
    v26 = v10;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      v11 = (_DWORD *)*((_QWORD *)a1 + 5);
      v12 = v11[7];
      v13 = v11[6];
      v14 = (unsigned int)v11[58];
      v15 = v25 ^ v13;
      v16 = v26 ^ v11[58];
      v17 = v9 ^ v12;
      if ( v9 == v12 )
      {
        if ( v15 )
        {
          goto LABEL_23;
        }
        if ( !v16 )
        {
          goto LABEL_14;
        }
      }
      if ( (v17 & 0xB9CF0000) != 0 )
      {
        v19 = -16;
        goto LABEL_20;
      }
LABEL_23:
      if ( (v15 & 0x4E27A9) != 0 )
      {
        v19 = -20;
        v12 = v13;
      }
      else
      {
        if ( (v16 & 0x372C0) == 0 )
        {
          goto LABEL_21;
        }
        v19 = -268435456;
        v12 = v14;
      }
LABEL_20:
      DirtyVisRgnTrackers(a1, v14);
      v20 = *(_QWORD *)a1;
      v23 = (void *)ReferenceDwmApiPort(v22, v21);
      DwmAsyncChildStyleChange(v23, v20, v19, v12);
      v7 = v24;
LABEL_21:
      if ( (v17 & 0x1C40000) != 0 || (v15 & 0x200A0381) != 0 )
      {
        WindowMargins::CheckForChanges(a1, 1LL);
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
