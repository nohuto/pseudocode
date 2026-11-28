/*
 * XREFs of ?Release@CDropSource@@UEAAKXZ @ 0x18022FE80
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDropSource@@AEAAPEAXI@Z @ 0x18022F3E4 (--_GCDropSource@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CDropSource::Release(CDropSource *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CDropSource::`scalar deleting destructor'(this);
  return v1;
}
