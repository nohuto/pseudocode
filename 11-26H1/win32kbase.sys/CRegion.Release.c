/*
 * XREFs of ?Release@CRegion@@UEBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 */

__int64 __fastcall CRegion::Release(volatile signed __int32 *P, __int64 a2, __int64 a3)
{
  unsigned __int32 v4; // edi
  char **v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = _InterlockedDecrement(P + 2);
  if ( !v4 && P )
  {
    *(_QWORD *)P = &CRegion::`vftable';
    v6 = (char **)*((_QWORD *)P + 2);
    if ( v6 )
    {
      RGNCOREOBJ::vDeleteRGNCOREOBJ(&v6, a2, a3);
      *((_QWORD *)P + 2) = 0LL;
    }
    *((_DWORD *)P + 3) = 0;
    ExFreePoolWithTag((PVOID)P, 0);
  }
  return v4;
}
