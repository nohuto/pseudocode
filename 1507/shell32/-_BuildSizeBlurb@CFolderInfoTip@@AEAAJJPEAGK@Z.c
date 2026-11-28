/*
 * XREFs of ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037C114
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x18037C250 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     SHFormatMessageArg @ 0x1805162BC (SHFormatMessageArg.c)
 */

__int64 __fastcall CFolderInfoTip::_BuildSizeBlurb(CFolderInfoTip *this, int a2, unsigned __int16 *a3)
{
  LONGLONG v5; // rcx
  HINSTANCE v7; // rax
  HINSTANCE v8; // rax
  UINT v9; // edx
  WCHAR pszBuf[24]; // [rsp+40h] [rbp-D8h] BYREF
  WCHAR Buffer[64]; // [rsp+70h] [rbp-A8h] BYREF

  *a3 = 0;
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    StrFormatByteSizeW(v5, pszBuf, 0x14u);
    v8 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
    v9 = 10532;
    if ( a2 < 0 )
      v9 = 10533;
    LoadStringW(v8, v9, Buffer, 64);
    SHFormatMessageArg(1024, (unsigned int)Buffer, 0, 0, (__int64)a3);
  }
  else if ( !*((_DWORD *)this + 19) && !*((_DWORD *)this + 18) )
  {
    v7 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
    LoadStringW(v7, 0x2926u, a3, 128);
  }
  return 0LL;
}
