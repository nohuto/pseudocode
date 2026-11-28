/*
 * XREFs of ?_SetAutomaticDetection@CProxyAutomaticDetection@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800B3988
 * Callers:
 *     ?SetValue@CProxyAutomaticDetection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B31E0 (-SetValue@CProxyAutomaticDetection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011E20 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CProxyAutomaticDetection::_SetAutomaticDetection(
        SystemSettings::DataModel::CProxyAutomaticDetection *this,
        char a2)
{
  unsigned int v4; // ebx
  _WORD *v5; // rax
  bool v6; // zf
  _DWORD *v7; // rax
  void *v8; // rdi
  signed int LastError; // eax
  int Buffer; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+38h] [rbp-18h]
  _DWORD *v14; // [rsp+40h] [rbp-10h]
  DWORD dwBufferLength; // [rsp+80h] [rbp+30h] BYREF
  _DWORD *v16; // [rsp+90h] [rbp+40h]

  v4 = 0;
  memset_0(&Buffer, 0, 0x20uLL);
  v5 = (_WORD *)*((_QWORD *)this + 23);
  if ( !v5 || (v6 = *v5 == 0, v12 = *((_QWORD *)this + 23), v6) )
    v12 = 0LL;
  Buffer = 32;
  v13 = 2;
  v7 = operator new[](0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  v16 = v7;
  v14 = v7;
  if ( v7 )
  {
    dwBufferLength = 32;
    *v7 = 10;
    v14[4] = 5;
    if ( InternetQueryOptionW(0LL, 0x4Bu, &Buffer, &dwBufferLength)
      && (!a2 ? (v14[2] |= 1u, v14[2] &= ~8u, v14[6] &= ~4u) : (v14[2] |= 8u, v14[6] |= 1u),
          InternetSetOptionW(0LL, 0x4Bu, &Buffer, dwBufferLength)) )
    {
      InternetSetOptionW(0LL, 0x27u, 0LL, 0);
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  v16 = 0LL;
  operator delete[](v8);
  return v4;
}
