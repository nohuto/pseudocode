/*
 * XREFs of ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x180454FCC
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UEAAJXZ @ 0x180454A70 (-DoPreview@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

signed int __fastcall CRTFPreviewHandler::_CreatePreviewerWindow(CRTFPreviewHandler *this)
{
  BOOL v2; // eax
  HWND v3; // rcx
  HINSTANCE v4; // rbp
  HWND v5; // r14
  int v6; // esi
  DWORD v7; // r15d
  int v8; // edi
  HWND v9; // rcx
  int v10; // ebx
  HWND Window; // rax
  int v13; // [rsp+90h] [rbp+8h] BYREF

  v2 = IsBiDiLocalizedSystemEx((unsigned __int16 *)this);
  v3 = (HWND)*((_QWORD *)this + 8);
  v4 = g_hinst;
  v5 = (HWND)*((_QWORD *)this + 7);
  v6 = *((_DWORD *)this + 21) - *((_DWORD *)this + 19);
  v7 = v2 ? 0x400000 : 0;
  v13 = 4;
  SHLogicalToPhysicalDPI(v3, &v13, 0LL);
  v8 = *((_DWORD *)this + 20) - *((_DWORD *)this + 18) - v13;
  v9 = (HWND)*((_QWORD *)this + 8);
  v10 = *((_DWORD *)this + 19);
  v13 = 4;
  SHLogicalToPhysicalDPI(v9, &v13, 0LL);
  Window = SHFusionCreateWindowEx(
             v7,
             L"RICHEDIT50W",
             0LL,
             0x50200804u,
             *((_DWORD *)this + 18) + v13,
             v10,
             v8,
             v6,
             v5,
             0LL,
             v4,
             0LL);
  *((_QWORD *)this + 8) = Window;
  if ( !Window )
    return ResultFromKnownLastError();
  if ( !*((_DWORD *)this + 9) )
    SendMessageW(Window, 0x30u, *((_QWORD *)this + 6), 0LL);
  SendMessageW(*((HWND *)this + 8), 0x435u, 0LL, 0x10000LL);
  return 0;
}
