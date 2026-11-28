/*
 * XREFs of ?GetLastActivatedElementBitmap@CTileHost@@UEAAJPEAPEAUHBITMAP__@@PEAUtagRECT@@@Z @ 0x1802A25D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_t @ 0x1802973D8 (Template_t.c)
 */

__int64 __fastcall CTileHost::GetLastActivatedElementBitmap(CTileHost *this, HBITMAP *a2, struct tagRECT *a3)
{
  int v3; // ebp
  unsigned int v4; // ebx
  signed int v5; // eax
  __int64 v6; // rcx

  v3 = 0;
  *a2 = 0LL;
  v4 = -2147467259;
  if ( *((_DWORD *)this + 60) == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HBITMAP *, struct tagRECT *))(**((_QWORD **)this + 22) + 632LL))(
           *((_QWORD *)this + 22),
           *((_QWORD *)this + 14),
           a2,
           a3);
    v4 = v5;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      LOBYTE(v3) = v5 >= 0;
      Template_t(v6, &Launcher_RequestTileBitmap_Info, v3);
    }
  }
  return v4;
}
