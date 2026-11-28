/*
 * XREFs of ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x180586E00
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180587058 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WINRT_IMPL_CloseHandle @ 0x1802ABDA9 (WINRT_IMPL_CloseHandle.c)
 *     CreateFileW_0 @ 0x1802ABDE5 (CreateFileW_0.c)
 *     WriteFile_0 @ 0x1802ACF98 (WriteFile_0.c)
 *     ?WriteICOHeader@@YA_NPEAXI@Z @ 0x180586D34 (-WriteICOHeader@@YA_NPEAXI@Z.c)
 */

bool __fastcall WriteIconToICOFile(struct ICONRESOURCE *a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  HANDLE FileW_0; // rax
  void *v5; // r12
  unsigned int i; // esi
  unsigned int v7; // edx
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  int v13; // ecx
  unsigned int v14; // ecx
  int v15; // edx
  __int64 v16; // rax
  unsigned int v17; // r14d
  int v18; // r15d
  unsigned __int64 v19; // rsi
  __int64 v20; // rax
  DWORD v21; // r8d
  const void *v22; // rdx
  __int64 v23; // rax
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp-20h] BYREF
  __int128 Buffer; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  FileW_0 = CreateFileW_0(a2, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  v5 = FileW_0;
  if ( FileW_0 != (HANDLE)-1LL )
  {
    if ( WriteICOHeader(FileW_0, *((_DWORD *)a1 + 261)) )
    {
      v3 = 1;
      for ( i = 0; ; ++i )
      {
        v7 = *((_DWORD *)a1 + 261);
        if ( i >= v7 || !v3 )
          break;
        v8 = (unsigned __int64)i << 6;
        Buffer = 0LL;
        BYTE3(Buffer) = 0;
        LOBYTE(Buffer) = *((_BYTE *)a1 + v8 + 1048);
        BYTE1(Buffer) = *((_BYTE *)a1 + v8 + 1052);
        v9 = *(_QWORD *)((char *)a1 + v8 + 1080);
        if ( v9 )
        {
          v10 = *(_WORD *)(v9 + 12);
          WORD2(Buffer) = v10;
          v11 = *(_WORD *)(v9 + 14);
        }
        else
        {
          v12 = *(_QWORD *)((char *)a1 + v8 + 1088);
          if ( !v12 )
          {
            v3 = 0;
            break;
          }
          v10 = 0;
          WORD2(Buffer) = 0;
          v11 = *(unsigned __int8 *)(v12 + 8);
        }
        WORD3(Buffer) = v11;
        v13 = v10 * v11;
        if ( v13 < 8 )
          BYTE2(Buffer) = 1 << v13;
        else
          BYTE2(Buffer) = 0;
        v14 = 0;
        v15 = (16 * v7) | 6;
        for ( DWORD2(Buffer) = *(_DWORD *)((char *)a1 + v8 + 1072); v14 < i; v15 += *((_DWORD *)a1 + 16 * v16 + 268) )
          v16 = v14++;
        HIDWORD(Buffer) = v15;
        NumberOfBytesWritten = 0;
        v3 = WriteFile_0(v5, &Buffer, 0x10u, &NumberOfBytesWritten, 0LL) && NumberOfBytesWritten == 16;
      }
      v17 = 0;
      if ( v7 )
      {
        do
        {
          if ( !v3 )
            break;
          v18 = 0;
          v19 = (unsigned __int64)v17 << 6;
          v20 = *(_QWORD *)((char *)a1 + v19 + 1080);
          if ( v20 )
          {
            v18 = *(_DWORD *)(v20 + 20);
            *(_DWORD *)(v20 + 20) = 0;
          }
          v21 = *(_DWORD *)((char *)a1 + v19 + 1072);
          v22 = *(const void **)((char *)a1 + v19 + 1064);
          NumberOfBytesWritten = 0;
          v3 = WriteFile_0(v5, v22, v21, &NumberOfBytesWritten, 0LL)
            && NumberOfBytesWritten == *(_DWORD *)((char *)a1 + v19 + 1072);
          v23 = *(_QWORD *)((char *)a1 + v19 + 1080);
          if ( v23 )
            *(_DWORD *)(v23 + 20) = v18;
          ++v17;
        }
        while ( v17 < *((_DWORD *)a1 + 261) );
      }
    }
    WINRT_IMPL_CloseHandle(v5);
  }
  return v3;
}
