/*
 * XREFs of SHGetDriveMedia @ 0x1803625C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x180182408 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  HRESULT v3; // ebx
  CMountPoint *v4; // rbp
  CMountPoint *v5; // rsi
  DWORD v6; // eax
  HRESULT result; // eax
  CMountPoint *v8; // [rsp+40h] [rbp+8h] BYREF
  CMtPtLocal *v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = -2147024809;
  if ( pszDrive )
  {
    if ( pdwMediaContent )
    {
      *pdwMediaContent = 0;
      v8 = 0LL;
      if ( (int)CMountPoint::GetMountPoint(pszDrive, 1u, &v8) >= 0 )
      {
        v4 = v8;
        v9 = 0LL;
        if ( (int)CMountPoint::GetLocalMountPoint(v8, &v9) >= 0 )
        {
          v5 = v9;
          v3 = 0;
          if ( CMtPtLocal::CanUseVolume(v9) )
            v6 = (*(__int64 (**)(void))(*(_QWORD *)v5 + 248LL))();
          else
            v6 = 0;
          *pdwMediaContent = v6;
          CMountPoint::Release(v5);
        }
        CMountPoint::Release(v4);
      }
    }
  }
  result = 0;
  if ( v3 < 0 )
    return v3;
  return result;
}
