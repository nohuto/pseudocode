/*
 * XREFs of _anonymous_namespace_::Remover::Delete @ 0x180578750
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x180578860 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError_0 @ 0x1802ABD9D (GetLastError_0.c)
 *     SetFileAttributesW_0 @ 0x1802AC112 (SetFileAttributesW_0.c)
 *     ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x180578828 (-IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::Delete(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        Common *a3)
{
  unsigned int v4; // ebx
  int v5; // edx
  DWORD LastError_0; // edi
  const struct _WIN32_FIND_DATAW *v9; // rdx

  v4 = 0;
  v5 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x10) != 0 )
  {
    LastError_0 = 0;
    if ( !RemoveDirectoryW(a2) )
    {
      LastError_0 = GetLastError_0();
      if ( LastError_0 == 5 )
      {
        v9 = (const struct _WIN32_FIND_DATAW *)*(unsigned int *)a3;
        if ( ((unsigned __int8)v9 & 1) != 0 )
        {
          if ( SetFileAttributesW_0(a2, (unsigned int)v9 & 0xFFFFFFFE) && RemoveDirectoryW(a2) )
            LastError_0 = 0;
          else
            LastError_0 = GetLastError_0();
        }
      }
    }
    v4 = Common::IsDirectoryReparsePointOpaque(a3, v9) + 1;
  }
  else if ( ((v5 & 1) == 0 || SetFileAttributesW_0(a2, v5 & 0xFFFFFFFE)) && (*a1)(a2) )
  {
    LastError_0 = 0;
  }
  else
  {
    LastError_0 = GetLastError_0();
  }
  return anonymous_namespace_::Remover::Report((__int64)a1, (__int64)a2, v4, LastError_0);
}
