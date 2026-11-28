/*
 * XREFs of ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x1805134B4
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180512C8C (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18021AD58 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall Mtc_ValidateFileSize(const unsigned __int16 *a1)
{
  LPCWSTR v1; // r10
  HANDLE FileW; // rax
  signed int Error; // ebx
  LARGE_INTEGER FileSize; // [rsp+60h] [rbp+18h] BYREF
  HANDLE hFile; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hFile);
  FileW = CreateFileW(v1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  Error = ResultFromWin32Handle(FileW, &hFile);
  if ( Error < 0 )
    goto LABEL_10;
  FileSize.QuadPart = 0LL;
  if ( GetFileSizeEx(hFile, &FileSize) )
  {
    Error = 0;
    goto LABEL_5;
  }
  Error = ResultFromKnownLastError();
  if ( Error < 0 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_1a650ef0c04287b13137a2536f4f8a3e_Traceguids,
        Error);
    }
    goto LABEL_14;
  }
LABEL_5:
  if ( FileSize.QuadPart > 0x100000 )
  {
    Error = -2147024673;
    goto LABEL_10;
  }
  if ( FileSize.QuadPart <= 0 )
    Error = -2147020590;
  if ( Error < 0 )
    goto LABEL_10;
LABEL_14:
  CAutoHandle<void *>::~CAutoHandle<void *>(&hFile);
  return (unsigned int)Error;
}
