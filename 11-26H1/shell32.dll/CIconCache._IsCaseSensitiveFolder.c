/*
 * XREFs of ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CIconCache::_IsCaseSensitiveFolder(CIconCache *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  char *FileW; // rax
  void *v5; // [rsp+40h] [rbp-28h] BYREF
  int FileInformation; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  FileW = (char *)CreateFileW(a2, 0x80u, 1u, 0LL, 3u, 0x2000000u, 0LL);
  v5 = FileW;
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    FileInformation = 0;
    if ( GetFileInformationByHandleEx(FileW, FileCaseSensitiveInfo, &FileInformation, 4u) )
    {
      v2 = FileInformation & 1;
    }
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v5);
  return v2;
}
