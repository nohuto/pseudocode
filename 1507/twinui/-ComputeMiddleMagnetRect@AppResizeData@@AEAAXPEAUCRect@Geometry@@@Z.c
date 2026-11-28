/*
 * XREFs of ?ComputeMiddleMagnetRect@AppResizeData@@AEAAXPEAUCRect@Geometry@@@Z @ 0x1804D90FC
 * Callers:
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x1804D8CA0 (-ComputeDropTargets@AppResizeData@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall AppResizeData::ComputeMiddleMagnetRect(AppResizeData *this, struct Geometry::CRect *a2)
{
  int v3; // r9d
  int v4; // edx
  unsigned int v5; // r8d
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-28h]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), &v6);
  v3 = v6;
  v4 = 100 * v7 / 100;
  v5 = (unsigned int)(DWORD2(v6) - v6 - v4) >> 1;
  *(_OWORD *)a2 = v6;
  *(_DWORD *)a2 = v5 + v3;
  *((_DWORD *)a2 + 2) = v4 + v5 + v3;
}
