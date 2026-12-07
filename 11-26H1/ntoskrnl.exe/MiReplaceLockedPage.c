/*
 * XREFs of MiReplaceLockedPage
 * Callers:
 *     MiTrimViewLeafPte
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCanPageMove
 *     MiGetPage
 *     MiGetPfnSlabType
 *     MiLockProtoPoolPage
 *     MiMakeDemandZeroPte
 *     MiPageToChannel
 *     MiPageToNode
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiTradeActivePage
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiReplaceLockedPage(const __m128i *a1, unsigned __int64 a2, unsigned int a3, int a4)
{
  unsigned __int32 v8; // esi
  char v9; // di
  char v10; // al
  __int64 Page; // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 v16; // rdx
  unsigned __int8 v18; // [rsp+60h] [rbp+8h] BYREF

  if ( (a1[1].m128i_i64[1] & 0x3FFFFFFFFFFFFFFFLL) != 1 )
  {
    return 0LL;
  }
  if ( (unsigned __int16)a1[2].m128i_i32[0] != 1 )
  {
    return 0LL;
  }
  if ( !MiCanPageMove((__int64)a1) )
  {
    return 0LL;
  }
  v18 = 17;
  v8 = a1[2].m128i_u32[0];
  v9 = MiPageToChannel((__int64)a1[0x22000000000LL].m128i_i64 / 48);
  v10 = MiPageToNode((__int64)a1[0x22000000000LL].m128i_i64 / 48);
  Page = MiGetPage(
           *((_QWORD *)qword_140E2EF88 + (((unsigned __int64)a1[2].m128i_i64[1] >> 43) & 0x3FF)),
           (unsigned __int8)((__int64)a1[0x22000000000LL].m128i_i64 / 48) | (v8 >> 4) & 0xC0000 | ((v9 & 1 | (2 * (v10 & 0x3F | 0x180))) << 8),
           a3);
  if ( Page == -1 )
  {
    return 0LL;
  }
  v12 = 48 * Page - 0x220000000000LL;
  v13 = MiLockProtoPoolPage(a1->m128i_i64[1] | 0x8000000000000000uLL, &v18);
  if ( !v13 )
  {
LABEL_14:
    MiReleaseFreshPage(v12);
    return 0LL;
  }
  if ( (unsigned int)MiGetPfnSlabType((__int64)a1) != 9 || !(unsigned int)MiTradeActivePage(a1, v12, a2, a4, 0) )
  {
    MiUnlockProtoPoolPage(v13, v18);
    goto LABEL_14;
  }
  MiUnlockProtoPoolPage(v13, 0x11u);
  a1[1].m128i_i64[0] = 0LL;
  v14 = a1[1].m128i_i64[0];
  if ( v14 )
  {
    DemandZeroPte = v14 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(4);
  }
  a1[1].m128i_i64[0] = DemandZeroPte;
  MiReleaseFreshPageAtDpc((__int64)a1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v16) = v18;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
  }
  __writecr8(v18);
  return 1LL;
}
