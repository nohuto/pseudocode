/*
 * XREFs of xxxRealizePalette
 * Callers:
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 *     NtUserRealizePalette
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     GreIsDCCurrentPalette
 *     GreRealizePalette
 *     WindowFromCacheDC
 *     xxxBroadcastPaletteChanged
 */

__int64 __fastcall xxxRealizePalette(Gre::Base *a1)
{
  int v2; // eax
  unsigned __int16 v3; // si
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 i; // rcx
  __int64 j; // rax
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = GreRealizePalette((__int64)a1);
  v3 = v2;
  if ( HIWORD(v2) )
  {
    if ( (unsigned int)GreIsDCCurrentPalette(a1) )
    {
      v7 = WindowFromCacheDC((__int64)a1, v4, v5, v6);
      v8 = v7;
      if ( v7 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v7);
        xxxBroadcastPaletteChanged(v8, 0LL);
        for ( i = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 64648); i; i = *(_QWORD *)(i + 8) )
        {
          for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
          {
            if ( j != *(_QWORD *)(v8 + 24) )
            {
              *(_DWORD *)(j + 48) |= 1u;
            }
          }
        }
        GreRealizePalette((__int64)a1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
      }
    }
  }
  return v3;
}
