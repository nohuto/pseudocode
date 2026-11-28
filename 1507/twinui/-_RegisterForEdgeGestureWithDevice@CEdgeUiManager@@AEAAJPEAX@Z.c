/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180045398
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1800444E0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *a2)
{
  void *v2; // rbp
  LANGID ThreadUILanguage; // ax
  unsigned int v5; // edi
  _DWORD *v6; // r12
  unsigned __int64 v7; // rsi
  char *v8; // rbx
  _QWORD *v9; // r15
  int v10; // eax
  HWND (__fastcall *v11)(CEdgeUiInput *__hidden); // rbp
  __int64 v12; // rax
  _BYTE v15[8]; // [rsp+30h] [rbp-B8h] BYREF
  char v16; // [rsp+38h] [rbp-B0h] BYREF

  v2 = a2;
  ThreadUILanguage = GetThreadUILanguage();
  v5 = 0;
  v6 = &unk_1805CACB0;
  if ( !(unsigned int)IsBiDiLocale(ThreadUILanguage) )
    v6 = &unk_1805CACC0;
  memset_0(v15, 0, 0x80uLL);
  v7 = 0LL;
  v8 = &v16;
  v9 = (_QWORD *)((char *)this + 272);
  do
  {
    *((_DWORD *)v8 + 2) = v6[v7];
    v10 = *((_DWORD *)this + 42);
    *((_QWORD *)v8 - 1) = v2;
    if ( v10 == 1 || v10 == 2 && v7 - 2 > 1 )
    {
      v11 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)*v9 + 24LL);
      if ( v11 == CEdgeUiInput::GetListenerHwnd )
        v12 = *(_QWORD *)(*v9 + 104LL);
      else
        v12 = (__int64)v11((CEdgeUiInput *)*v9);
      v2 = a2;
      *(_QWORD *)v8 = v12;
    }
    else
    {
      *(_QWORD *)v8 = 0LL;
    }
    ++v7;
    ++v9;
    v8 += 32;
  }
  while ( v7 < 4 );
  if ( !(unsigned int)RegisterEdgy(4LL, v15) )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
