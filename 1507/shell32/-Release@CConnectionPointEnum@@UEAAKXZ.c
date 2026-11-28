/*
 * XREFs of ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x180064310
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnectionPointEnum@@AEAAPEAXI@Z @ 0x1800642A0 (--_GCConnectionPointEnum@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CConnectionPointEnum::Release(CConnectionPointEnum *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v2 = *((_DWORD *)this + 2);
  if ( v1 )
    CConnectionPointEnum::`scalar deleting destructor'(this);
  return v2;
}
