/*
 * XREFs of ??1CProjectingAppList@@QEAA@XZ
 * Callers:
 *     ??1CProjectionManager@@UEAA@XZ
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CProjectingAppList::~CProjectingAppList(void **this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi

  v1 = (unsigned __int64 *)(this + 1);
  if ( *this )
  {
    for ( i = 0LL; i < *v1; ++i )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)*this + i);
    }
    CTContainer_PolicyLocalMem::DestroyMem(*this);
    *this = 0LL;
  }
  this[3] = 0LL;
  *v1 = 0LL;
}
