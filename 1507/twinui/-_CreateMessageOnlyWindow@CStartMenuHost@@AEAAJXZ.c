/*
 * XREFs of ?_CreateMessageOnlyWindow@CStartMenuHost@@AEAAJXZ @ 0x180122AF8
 * Callers:
 *     ?CreateControl@CStartMenuHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1801217A0 (-CreateControl@CStartMenuHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CStartMenuHost::_CreateMessageOnlyWindow(CStartMenuHost *this)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  v3 = SHCreateWorkerWindowW(CStartMenuHost::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 19) = v3;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
