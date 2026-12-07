/*
 * XREFs of ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?CheckQuitMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@H@Z
 *     ?CheckRemoveHotkeyBit@@YAXPEAUtagTHREADINFO@@PEAUtagMLIST@@@Z
 *     DelQEntry
 *     FindQMsg
 *     HMValidateHandleNoSecure
 *     xxxDDETrackGetMessageHook
 */

__int64 __fastcall xxxReadPostMessage(
        struct tagTHREADINFO *a1,
        struct tagMSG *a2,
        struct tagWND *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v10; // r12d
  unsigned int v11; // edi
  __int64 **v12; // r13
  __int64 QMsg; // rax
  __int64 v14; // rsi
  int v16; // eax
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // r9
  _QWORD *v20; // rax
  UINT message; // ecx
  _OWORD *v22; // [rsp+30h] [rbp-58h]

  v10 = a6;
  v11 = 0;
  if ( (unsigned int)CheckQuitMessage(a1, a2, a6) )
  {
    return 1LL;
  }
  v12 = (__int64 **)((char *)a1 + 840);
  QMsg = FindQMsg((__int64)a1, (__int64)a1 + 840, a3, a4, a5, 0);
  v14 = QMsg;
  if ( QMsg )
  {
    v16 = *(_DWORD *)(QMsg + 24);
    if ( (v16 == 571 || v16 == 572) && (*((_QWORD *)a1 + 170) & 0x2000002000LL) == 0 && *(_QWORD *)(v14 + 40) == 1LL )
    {
      v10 = 1;
    }
    EtwTraceRetrievePostMessage(v14, v10);
    *((_DWORD *)a1 + 150) = *(_DWORD *)(v14 + 48);
    if ( *(_QWORD *)((char *)a1 + 788) != *(_QWORD *)(v14 + 52) )
    {
      _InterlockedOr((volatile signed __int32 *)a1 + 130, 0x100000u);
    }
    *((_DWORD *)a1 + 197) = *(_DWORD *)(v14 + 52);
    *((_DWORD *)a1 + 198) = *(_DWORD *)(v14 + 56);
    v22 = (_OWORD *)(v14 + 16);
    v17 = HMValidateHandleNoSecure(*(_QWORD *)(v14 + 16), 1);
    if ( v17 )
    {
      v18 = *(_DWORD *)(*(_QWORD *)(v17 + 40) + 288LL);
    }
    else
    {
      v18 = *(_DWORD *)(*((_QWORD *)a1 + 57) + 268LL);
    }
    *((_DWORD *)a1 + 199) = v18;
    *((_QWORD *)a1 + 100) = *(_QWORD *)(v14 + 80);
    *((_QWORD *)a1 + 76) = v14;
    *(_QWORD *)(*((_QWORD *)a1 + 58) + 568LL) = *(_QWORD *)(v14 + 72);
    tagTHREADINFO::UpdateInputSource((__int64)a1, v14 + 144);
    *(_OWORD *)&a2->hwnd = *v22;
    *(_OWORD *)&a2->wParam = *(_OWORD *)(v14 + 32);
    *(_OWORD *)&a2->time = *(_OWORD *)(v14 + 48);
    if ( v10 )
    {
      v20 = (_QWORD *)*((_QWORD *)a1 + 64);
      if ( (*(_DWORD *)(v14 + 100) & 1) != 0 )
      {
        *v20 |= 0x1000uLL;
      }
      else
      {
        *v20 &= ~0x1000uLL;
      }
      if ( *((_DWORD *)*v12 + 6) == 786 )
      {
        CheckRemoveHotkeyBit(a1, v12);
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 0x400) != 0
        && (int)CheckProcessForeground(a1) < 0 )
      {
        return 0LL;
      }
      DelQEntry((__int64)v12, v14, 1LL, v19);
    }
    else
    {
      *((_QWORD *)a1 + 76) = 1LL;
    }
    message = a2->message;
    if ( message + 2147482655 <= 7 )
    {
      a2->message = message & 0x7FFFFFFF;
      xxxDDETrackGetMessageHook((__int64)a2);
      if ( !v10 && v14 == FindQMsg((__int64)a1, (__int64)v12, a3, a4, a5, 0) )
      {
        *v22 = *(_OWORD *)&a2->hwnd;
        *(_OWORD *)(v14 + 32) = *(_OWORD *)&a2->wParam;
        *(_OWORD *)(v14 + 48) = *(_OWORD *)&a2->time;
      }
    }
  }
  else if ( (unsigned int)CheckQuitMessage(a1, a2, a6) )
  {
    return 1LL;
  }
  if ( !*((_DWORD *)a1 + 214)
    && (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 0x40000000) == 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 8LL), 0xFFFFFEF7);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 4LL), 0xFFFFFEFF);
  }
  LOBYTE(v11) = v14 != 0;
  return v11;
}
