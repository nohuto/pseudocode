/*
 * XREFs of ?Attach@CString@@QEAAJPEBG@Z @ 0x1800CFE54
 * Callers:
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x1800C7F28 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x1800D00D4 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Attach(CString *this, const WCHAR *a2)
{
  int v5; // eax

  if ( a2 )
  {
    CString::UnInitialize(this, 1);
    *(_QWORD *)this = a2;
    v5 = lstrlenW(a2);
    *((_DWORD *)this + 3) = v5;
    *((_DWORD *)this + 2) = v5 + 1;
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids);
    return 2147942487LL;
  }
}
