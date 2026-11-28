/*
 * XREFs of ?_CreateMessageOnlyWindow@CTileHost@@AEAAJXZ @ 0x1802A4158
 * Callers:
 *     ?CreateControl@CTileHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1802A2150 (-CreateControl@CTileHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CTileHost::_CreateMessageOnlyWindow(CTileHost *this)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  v3 = SHCreateWorkerWindowW(CTileHost::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 20) = v3;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
