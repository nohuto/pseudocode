/*
 * XREFs of ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x1800C1A90
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x1800C1CD0 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::_CreateInputWindow(CEdgeUiInput *this)
{
  const wchar_t *v2; // rdx
  unsigned int v3; // ebx
  __int64 WindowInBand; // rax
  bool v5; // zf
  __int64 v6; // rcx
  int v8; // [rsp+70h] [rbp+17h] BYREF
  int *v9; // [rsp+78h] [rbp+1Fh]
  int v10; // [rsp+80h] [rbp+27h]
  int v11; // [rsp+88h] [rbp+2Fh] BYREF
  int *v12; // [rsp+90h] [rbp+37h]
  int v13; // [rsp+98h] [rbp+3Fh]
  int v14; // [rsp+C0h] [rbp+67h] BYREF
  int v15; // [rsp+C8h] [rbp+6Fh] BYREF

  if ( *((_DWORD *)this + 28) == 2 || (v2 = L"EdgeUiInputWndClass", *((_DWORD *)this + 28) == 8) )
    v2 = L"EdgeUiInputTopWndClass";
  v3 = 0;
  WindowInBand = CreateWindowInBand(136839296LL, v2, 0LL, 0x80000000LL, 0, 0);
  v5 = *((_DWORD *)this + 28) == 8;
  *((_QWORD *)this + 15) = WindowInBand;
  if ( v5 )
  {
    v14 = 1;
    v9 = &v14;
    v8 = 17;
    v10 = 4;
    SetWindowCompositionAttribute(WindowInBand, &v8);
  }
  v6 = *((_QWORD *)this + 15);
  v12 = &v15;
  v15 = 1;
  v11 = 13;
  v13 = 4;
  SetWindowCompositionAttribute(v6, &v11);
  if ( !*((_QWORD *)this + 15) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
