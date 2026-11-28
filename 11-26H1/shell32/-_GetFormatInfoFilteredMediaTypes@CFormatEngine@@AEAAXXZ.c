/*
 * XREFs of ?_GetFormatInfoFilteredMediaTypes@CFormatEngine@@AEAAXXZ @ 0x1802D7998
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1802D633C (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CFormatEngine::_GetFormatInfoFilteredMediaTypes(CFormatEngine *this)
{
  const WCHAR *v1; // r14
  HANDLE FileW; // rdi
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int i; // r9d
  int v7; // r11d
  int v8; // edi
  unsigned int j; // r10d
  __int64 v10; // rax
  unsigned int k; // edi
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  DWORD BytesPerSector; // [rsp+44h] [rbp-BCh] BYREF
  DWORD SectorsPerCluster; // [rsp+48h] [rbp-B8h] BYREF
  DWORD TotalNumberOfClusters; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD NumberOfFreeClusters[4]; // [rsp+50h] [rbp-B0h] BYREF
  int OutBuffer; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[284]; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR FileName[8]; // [rsp+180h] [rbp+80h] BYREF

  v1 = (const WCHAR *)((char *)this + 670);
  StringCchPrintfW(FileName, 7uLL, L"\\\\.\\%c:", *((unsigned __int16 *)this + 335));
  OutBuffer = 0;
  memset_0(v18, 0, sizeof(v18));
  BytesReturned = 0;
  FileW = CreateFileW(FileName, 0x80000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    DeviceIoControl(FileW, 0x70C00u, 0LL, 0, &OutBuffer, 0x120u, &BytesReturned, 0LL);
    if ( BytesReturned > 0x120 )
      BytesReturned = 288;
    CloseHandle(FileW);
  }
  v4 = 0;
  v5 = 0;
  if ( *((_DWORD *)this + 197) )
  {
    do
    {
      for ( i = 0; i < 6; ++i )
      {
        v7 = *((_DWORD *)this + v5 + 174);
        if ( v7 == dword_180660E80[2 * i] )
        {
          v8 = dword_180660E80[2 * i + 1];
          if ( !v8 )
          {
LABEL_15:
            v10 = v4++;
            *((_DWORD *)this + v10 + 174) = v7;
            break;
          }
          for ( j = 0; 24 * (unsigned __int64)j < BytesReturned; ++j )
          {
            if ( *(_DWORD *)&v18[24 * j + 4] == v8 )
              goto LABEL_15;
          }
        }
      }
      ++v5;
    }
    while ( v5 < *((_DWORD *)this + 197) );
    *((_DWORD *)this + 197) = v4;
    for ( k = 0; k < *((_DWORD *)this + 197); ++k )
    {
      if ( *((_DWORD *)this + k + 174) != 8 )
        *((_DWORD *)this + 28) = 0;
      if ( (unsigned int)(*((_DWORD *)this + k + 174) - 11) <= 1 )
      {
        SectorsPerCluster = 0;
        BytesPerSector = 0;
        NumberOfFreeClusters[0] = 0;
        TotalNumberOfClusters = 0;
        if ( GetDiskFreeSpaceW(v1, &SectorsPerCluster, &BytesPerSector, NumberOfFreeClusters, &TotalNumberOfClusters) )
          *((_DWORD *)this + 36) = SectorsPerCluster * BytesPerSector;
      }
    }
  }
  else
  {
    *((_DWORD *)this + 197) = 0;
  }
}
