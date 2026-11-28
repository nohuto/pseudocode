/*
 * XREFs of ?Release@CDelegateFolderBaseNoUI@@UEAAKXZ @ 0x18053EF40
 * Callers:
 *     ?Release@CDelegateFolderBaseNoUI@@W7EAAKXZ @ 0x180325FF0 (-Release@CDelegateFolderBaseNoUI@@W7EAAKXZ.c)
 *     ?Release@CDelegateFolderBaseNoUI@@WBA@EAAKXZ @ 0x180326000 (-Release@CDelegateFolderBaseNoUI@@WBA@EAAKXZ.c)
 *     ?Release@CDelegateFolderBaseNoUI@@WBI@EAAKXZ @ 0x180326010 (-Release@CDelegateFolderBaseNoUI@@WBI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::Release(CDelegateFolderBaseNoUI *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24, 1LL);
  return v1;
}
