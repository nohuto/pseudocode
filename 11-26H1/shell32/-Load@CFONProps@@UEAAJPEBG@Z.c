/*
 * XREFs of ?Load@CFONProps@@UEAAJPEBG@Z @ 0x18041EE00
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _ReadBytes @ 0x18041F4D4 (_ReadBytes.c)
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x18041F870 (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 *     _SetFilePointer @ 0x18041F964 (_SetFilePointer.c)
 */

__int64 __fastcall CFONProps::Load(CFONProps *this, LPCWSTR lpFileName)
{
  HANDLE FileW; // rdi
  signed int Bytes; // ebx
  int v5; // r8d
  DWORD v6; // ebx
  _WORD v8[8]; // [rsp+40h] [rbp-68h] BYREF
  _WORD v9[30]; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+8Ch] [rbp-1Ch]

  FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (Bytes = ResultFromKnownLastError(), Bytes >= 0) )
  {
    v8[0] = 0;
    Bytes = ReadBytes(FileW, v8, 2LL);
    if ( Bytes >= 0 )
    {
      if ( ((v8[0] - 512) & 0xFEFF) == 0 )
        goto LABEL_10;
      Bytes = SetFilePointer((_DWORD)FileW, 0, v5, 0, 0LL);
      if ( Bytes < 0 )
        goto LABEL_11;
      memset_0(v9, 0, 0x40uLL);
      Bytes = ReadBytes(FileW, v9, 64LL);
      if ( Bytes < 0 )
        goto LABEL_11;
      if ( v9[0] == 23117 && (v6 = v10, v6 < GetFileSize(FileW, 0LL)) )
        Bytes = CFONProps::_ReadResourceTables(this, FileW, v6);
      else
LABEL_10:
        Bytes = -2147467259;
    }
LABEL_11:
    CloseHandle(FileW);
  }
  return (unsigned int)Bytes;
}
