/*
 * XREFs of ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1802D459C
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802D5894 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x1800CB778 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1802D3A20 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x1802D4730 (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CFormatEngine::FSComboPopulateUDFOptions(CFormatEngine *this, HWND a2)
{
  int v4; // ebx
  unsigned int i; // edi
  __int64 v6; // rbp
  __int64 v7; // rax
  WCHAR *v8; // rdx
  bool v9; // zf
  unsigned int v10; // ecx
  __int64 v12; // [rsp+30h] [rbp-158h]
  __int64 v13; // [rsp+38h] [rbp-150h]
  HLOCAL hMem[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR v16[64]; // [rsp+D0h] [rbp-B8h] BYREF

  LoadStringW(g_hinst, 0x3161u, Buffer, 64);
  LoadStringW(g_hinst, 0x3160u, v16, 64);
  v4 = 0;
  for ( i = 0; i < *((_DWORD *)this + 214); ++i )
  {
    v6 = 208LL * i;
    if ( !StrCmpICW((LPCWSTR)(v6 + *((_QWORD *)this + 106) + 136LL), L"UDF") )
    {
      v7 = *((_QWORD *)this + 106);
      v8 = Buffer;
      v9 = (*(_BYTE *)(v7 + 208LL * i) & 4) == 0;
      hMem[0] = 0LL;
      if ( !v9 )
        v8 = v16;
      v10 = *(unsigned __int16 *)(v7 + v6 + 2);
      LODWORD(v13) = (unsigned __int8)v10;
      LODWORD(v12) = v10 >> 8;
      v4 = SHFormatMessageArgAlloc(1024, v8, 0, 0, (WCHAR *)hMem, L"UDF", v12, v13);
      if ( v4 >= 0 )
      {
        if ( (unsigned int)AddComboStringAndData(a2, (LPARAM)hMem[0], i) == -1 )
          v4 = -2147467259;
        LocalFree(hMem[0]);
      }
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  CFormatEngine::FSComboSelectFS(this, a2, 1u);
  return (unsigned int)v4;
}
