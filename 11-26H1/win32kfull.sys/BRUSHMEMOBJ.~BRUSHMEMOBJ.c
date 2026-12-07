/*
 * XREFs of ??1BRUSHMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 * Callees:
 *     <none>
 */

void __fastcall BRUSHMEMOBJ::~BRUSHMEMOBJ(BRUSHMEMOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( *(_QWORD *)this )
  {
    v2 = Gre::Base::Globals(this);
    DEC_SHARE_REF_CNT((__int64)v2, *(_QWORD *)this);
    if ( !*((_DWORD *)this + 12) )
    {
      bDeleteBrush(**(_QWORD **)this, 0LL, 0LL);
    }
    *(_QWORD *)this = 0LL;
  }
  PopThreadGuardedObject((__int64)this + 16);
}
