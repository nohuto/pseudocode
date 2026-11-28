/*
 * XREFs of ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x180210948
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180211D18 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x18020FD74 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x180210AB8 (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 *     SHFormatMessageArgAlloc @ 0x180516338 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall CFormatEngine::FSComboPopulateUDFOptions(CFormatEngine *this, HWND a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // r14
  __int64 v7; // rcx
  WCHAR *v8; // rdx
  char v9; // al
  unsigned int v10; // ecx
  HLOCAL hMem[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR v13[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR Buffer[64]; // [rsp+D0h] [rbp-B8h] BYREF

  LoadStringW(g_hinst, 0x3161u, Buffer, 64);
  LoadStringW(g_hinst, 0x3160u, v13, 64);
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= *((_DWORD *)this + 214) )
      break;
    v6 = 208LL * v5;
    if ( !StrCmpICW((LPCWSTR)(v6 + *((_QWORD *)this + 106) + 136LL), L"UDF") )
    {
      v7 = *((_QWORD *)this + 106);
      v8 = v13;
      v9 = *(_BYTE *)(v7 + 208LL * v5);
      v10 = *(unsigned __int16 *)(v7 + v6 + 2);
      if ( (v9 & 4) == 0 )
        v8 = Buffer;
      v4 = SHFormatMessageArgAlloc(1024LL, v8, 0LL, 0LL, hMem, L"UDF", v10 >> 8, (unsigned __int8)v10);
      if ( v4 >= 0 )
      {
        if ( (unsigned int)AddComboStringAndData(a2, (LPARAM)hMem[0], v5) == -1 )
          v4 = -2147467259;
        LocalFree(hMem[0]);
      }
    }
    ++v5;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    CFormatEngine::FSComboSelectFS(this, a2, 1u);
  return (unsigned int)v4;
}
