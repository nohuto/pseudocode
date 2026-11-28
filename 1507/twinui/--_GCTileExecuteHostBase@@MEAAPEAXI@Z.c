/*
 * XREFs of ??_GCTileExecuteHostBase@@MEAAPEAXI@Z @ 0x1802A8230
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileExecuteHostBase@@MEAA@XZ @ 0x1802A81AC (--1CTileExecuteHostBase@@MEAA@XZ.c)
 */

CTileExecuteHostBase *__fastcall CTileExecuteHostBase::`scalar deleting destructor'(
        CTileExecuteHostBase *this,
        char a2)
{
  CTileExecuteHostBase::~CTileExecuteHostBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
