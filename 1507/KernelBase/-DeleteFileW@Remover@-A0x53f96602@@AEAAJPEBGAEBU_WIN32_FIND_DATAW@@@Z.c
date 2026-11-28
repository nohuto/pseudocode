/*
 * XREFs of ?DeleteFileW@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800B53F8
 * Callers:
 *     ?VisitorCallback@Remover@?A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800B5670 (-VisitorCallback@Remover@-A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     SetFileAttributesW @ 0x180064EC0 (SetFileAttributesW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

ULONG __fastcall `anonymous namespace'::Remover::DeleteFileW(
        unsigned int (__fastcall **this)(const unsigned __int16 *),
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  if ( ((a3->dwFileAttributes & 1) == 0 || SetFileAttributesW(a2, a3->dwFileAttributes & 0xFFFFFFFE)) && (*this)(a2) )
    return 0;
  else
    return RtlGetLastWin32Error();
}
