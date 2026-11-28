/*
 * XREFs of ??1CShellItemArray@@AEAA@XZ @ 0x18057C9FC
 * Callers:
 *     ?Release@CShellItemArray@@UEAAKXZ @ 0x18057CCE0 (-Release@CShellItemArray@@UEAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_GetPtr @ 0x1805370C0 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHXZ @ 0x18057CB7C (-Destroy@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHXZ.c)
 */

void __fastcall CShellItemArray::~CShellItemArray(CShellItemArray *this)
{
  HDPA *v1; // rsi
  bool v2; // zf
  int i; // ebp
  HDPA v4; // rax
  PVOID Ptr; // rdi

  *((_DWORD *)this + 6) = 0;
  v1 = (HDPA *)((char *)this + 16);
  v2 = *((_QWORD *)this + 2) == 0LL;
  *(_QWORD *)this = &CShellItemArray::`vftable';
  if ( !v2 )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *v1;
      if ( *v1 )
        LODWORD(v4) = *(_DWORD *)v4;
      if ( i >= (int)v4 )
        break;
      Ptr = DPA_GetPtr(*v1, i);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::Destroy(v1);
    if ( *v1 )
    {
      if ( !IsProcessShutdownInProgress() )
        CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::Destroy(v1);
    }
  }
}
