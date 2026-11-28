/*
 * XREFs of ?_AddEntry@CTileCacheStartView@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x18031E160
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70 (-_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartView::_AddEntry(_QWORD *a1, wchar_t *a2, unsigned int a3, int *a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ebx
  unsigned int v11; // eax
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)a1, &StartView_Cache_AddEntry_Start, a2);
  *a4 = 0;
  v8 = a1[14];
  v13 = 0;
  v9 = a3 & *(_DWORD *)(v8 + 16);
  if ( (_DWORD)v9 == a3 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 232LL))(a1, a3);
    v10 = CTileCache::_AddEntryInternal((__int64)a1, a2, a3, v11, &v13);
    if ( v10 >= 0 )
    {
      v9 = v13;
      *a4 = v13;
    }
  }
  else
  {
    v10 = -2147024809;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqq(v9, &StartView_Cache_AddEntry_Stop, a2, *a4, v10);
  return (unsigned int)v10;
}
