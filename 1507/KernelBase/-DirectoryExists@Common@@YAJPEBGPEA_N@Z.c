/*
 * XREFs of ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800B7DE8
 * Callers:
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800B7C40 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     GetFileAttributesW @ 0x180020550 (GetFileAttributesW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 */

int __fastcall Common::DirectoryExists(const WCHAR *this, unsigned __int16 *a2, bool *a3)
{
  DWORD FileAttributesW; // eax
  unsigned __int64 v5; // rax
  __int64 v6; // rdx

  FileAttributesW = GetFileAttributesW(this);
  if ( FileAttributesW != -1 )
  {
    if ( (FileAttributesW & 0x10) == 0 )
    {
      LODWORD(v5) = -2147024713;
      return v5;
    }
    *(_BYTE *)a2 = 1;
LABEL_12:
    LODWORD(v5) = 0;
    return v5;
  }
  LODWORD(v5) = GetLastError();
  if ( (_DWORD)v5 == 67
    || (unsigned int)v5 <= 0x35 && (v6 = 0x2000000000800CLL, _bittest64(&v6, v5))
    || (_DWORD)v5 == 1203 )
  {
    *(_BYTE *)a2 = 0;
    goto LABEL_12;
  }
  if ( (int)v5 > 0 )
    LODWORD(v5) = (unsigned __int16)v5 | 0x80070000;
  return v5;
}
