/*
 * XREFs of bInitBMOBJ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     GreCreateBitmap
 *     HmgSetOwner
 */

HSURF __fastcall bInitBMOBJ(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  HSURF result; // rax
  unsigned __int64 v4; // rdi
  int *v5[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  v1 = 0;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  result = (HSURF)GreCreateBitmap(1LL, 1, 1u, 1u, 0LL);
  v4 = (unsigned __int64)result;
  if ( result )
  {
    SURFREF::SURFREF((SURFREF *)v5, result, (struct Gre::Base::SESSION_GLOBALS *)v2);
    if ( v6 )
    {
      HmgSetOwner(*(_QWORD *)(v6 + 32), 0, 5);
      bSetStockObject(v4, 21, 0);
      v1 = 1;
      *(_QWORD *)(v6 + 32) = v4 | 0x800000;
      *(_QWORD *)(v2 + 4376) = v6;
    }
    SURFREF::~SURFREF(v5);
    return (HSURF)v1;
  }
  return result;
}
