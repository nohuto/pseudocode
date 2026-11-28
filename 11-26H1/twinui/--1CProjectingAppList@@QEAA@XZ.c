/*
 * XREFs of ??1CProjectingAppList@@QEAA@XZ @ 0x1802C7988
 * Callers:
 *     ??1CProjectionManager@@UEAA@XZ @ 0x1802C7A4C (--1CProjectionManager@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18024D168 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

void __fastcall CProjectingAppList::~CProjectingAppList(void **this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi

  v1 = (unsigned __int64 *)(this + 1);
  if ( *this )
  {
    for ( i = 0LL; i < *v1; ++i )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)*this + i);
    CTContainer_PolicyLocalMem::DestroyMem(*this);
    *this = 0LL;
  }
  this[3] = 0LL;
  *v1 = 0LL;
}
