/*
 * XREFs of ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x1802BB540
 * Callers:
 *     <none>
 * Callees:
 *     AddMRUStringW @ 0x18012C13C (AddMRUStringW.c)
 */

__int64 __fastcall CACLMRU::AddMRUString(CACLMRU *this, const unsigned __int16 *a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  v2 = *((_QWORD *)this + 6);
  v3 = -2147467259;
  if ( v2 && (unsigned int)AddMRUStringW(v2, (__int64)a2) != -1 )
    return 0;
  return v3;
}
