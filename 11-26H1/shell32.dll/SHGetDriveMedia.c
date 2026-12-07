/*
 * XREFs of SHGetDriveMedia
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      if ( (int)CMountPoint::GetMountPoint((WCHAR *)pszDrive, 1, &v8) >= 0 )
      {
        v4 = v8;
        v9 = 0LL;
        if ( (int)CMountPoint::GetLocalMountPoint(v8, &v9) >= 0 )
        {
          v5 = v9;
          v3 = 0;
          if ( CMtPtLocal::CanUseVolume(v9) )
          {
            v6 = (*(__int64 (**)(void))(*(_QWORD *)v5 + 248LL))();
          }
          else
          {
            v6 = 0;
          }
          *pdwMediaContent = v6;
          CMountPoint::Release(v5);
        }
        CMountPoint::Release(v4);
      }
    }
  }
  result = 0;
  if ( v3 < 0 )
  {
    return v3;
  }
  return result;
}
