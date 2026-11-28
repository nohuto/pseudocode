/*
 * XREFs of ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x18007BD40
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x18007BBE0 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::_CreateInputWindow(CEdgeUiInput *this)
{
  int v1; // eax
  int v3; // ecx
  unsigned int v4; // ebx
  bool v5; // zf
  char v6; // al
  const wchar_t *v7; // rdx
  __int64 WindowInBand; // rax
  __int64 v9; // rcx
  _QWORD v11[3]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v12[5]; // [rsp+88h] [rbp+2Fh] BYREF
  int v13; // [rsp+C0h] [rbp+67h] BYREF
  int v14; // [rsp+C8h] [rbp+6Fh] BYREF

  v1 = *((_DWORD *)this + 34);
  v3 = 1;
  if ( v1 != 8 )
    v3 = 7;
  v4 = 0;
  if ( v1 == 2 || (v5 = v1 == 8, v6 = 0, v5) )
    v6 = 1;
  v7 = L"EdgeUiInputTopWndClass";
  if ( !v6 )
    v7 = L"EdgeUiInputWndClass";
  WindowInBand = CreateWindowInBand(136315008LL, v7, 0LL, 0x80000000LL, 0, 0, 1, 1, 0LL, 0LL, &_ImageBase, this, v3);
  v5 = *((_DWORD *)this + 34) == 8;
  *((_QWORD *)this + 18) = WindowInBand;
  if ( v5 )
  {
    v13 = 1;
    v11[1] = &v13;
    v11[0] = 17LL;
    v11[2] = 4LL;
    SetWindowCompositionAttribute(WindowInBand, v11);
  }
  v9 = *((_QWORD *)this + 18);
  v12[1] = &v14;
  v14 = 1;
  v12[0] = 13LL;
  v12[2] = 4LL;
  SetWindowCompositionAttribute(v9, v12);
  if ( !*((_QWORD *)this + 18) )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
