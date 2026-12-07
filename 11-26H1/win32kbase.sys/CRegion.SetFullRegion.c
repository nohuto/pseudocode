/*
 * XREFs of ?SetFullRegion@CRegion@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 */

void __fastcall CRegion::SetFullRegion(CRegion *this, __int64 a2, __int64 a3)
{
  char **v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = (char **)*((_QWORD *)this + 2);
  if ( v4 )
  {
    RGNCOREOBJ::vDeleteRGNCOREOBJ(&v4, a2, a3);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 3) = 1;
}
