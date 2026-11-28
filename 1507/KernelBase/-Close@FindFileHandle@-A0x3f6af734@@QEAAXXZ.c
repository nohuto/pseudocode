/*
 * XREFs of ?Close@FindFileHandle@?A0x3f6af734@@QEAAXXZ @ 0x1800B595C
 * Callers:
 *     ??1FindFileHandle@?A0x3f6af734@@QEAA@XZ @ 0x1800B57DC (--1FindFileHandle@-A0x3f6af734@@QEAA@XZ.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800B5F8C (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall `anonymous namespace'::FindFileHandle::Close(_anonymous_namespace_::FindFileHandle *this)
{
  if ( *(_QWORD *)this )
  {
    (*((void (__fastcall **)(_QWORD, _QWORD))this + 1))(*((_QWORD *)this + 2), *(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
}
