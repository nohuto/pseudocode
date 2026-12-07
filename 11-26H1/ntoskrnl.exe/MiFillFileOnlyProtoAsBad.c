/*
 * XREFs of MiFillFileOnlyProtoAsBad
 * Callers:
 *     MiCreateFileOnlyPfns
 * Callees:
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiSwizzleInvalidPte
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiFillFileOnlyProtoAsBad(__int64 a1, unsigned __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rsi
  ULONG_PTR v6; // rax
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = 16 * (*(_DWORD *)(a1 + 32) & 0x3E | 0x40LL);
  v8 = 17;
  v4 = MiSwizzleInvalidPte(v3 | (((a1 - qword_140E37F50) << 9) + 4096) & 0x3FFFFFFFFFF000LL, 0x3FFFFFFFFFF000LL);
  v5 = MiLockProtoPoolPageForce((ULONG_PTR)a2, &v8);
  v6 = MiLockLeafPage(a2, 0);
  if ( v6 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    *a2 = v4;
  }
  return MiUnlockProtoPoolPage(v5, v8);
}
