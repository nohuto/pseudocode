/*
 * XREFs of MiReplaceTransitionPageInitializeTargetPfn
 * Callers:
 *     MiReplaceTransitionPage
 * Callees:
 *     MiChangePageAttribute
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiGetPfnSlabType
 *     MiSetPfnContainingFrame
 *     MiSetPfnTbFlushStamp
 */

__int64 __fastcall MiReplaceTransitionPageInitializeTargetPfn(__int64 a1)
{
  const __m128i *v2; // rsi
  __int64 v3; // rdi
  int v4; // eax
  int v6; // ebp
  __int8 v7; // cl
  int PfnSlabType; // eax
  unsigned __int32 v9; // edx
  unsigned int v10; // edx
  char v11; // r8
  __int64 v12; // r8
  signed __int32 v13[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = (const __m128i *)(48LL * *(_QWORD *)(a1 + 16) - 0x220000000000LL);
  v3 = 48LL * *(_QWORD *)(a1 + 24) - 0x220000000000LL;
  v4 = *(_DWORD *)(v3 + 32) >> 30;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(*(_QWORD *)a1 + 8LL * (v2[2].m128i_i8[2] & 7) + 7520);
  if ( (v4 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 48) |= 8u;
  }
  if ( (*(_DWORD *)(a1 + 48) & 8) != 0 )
  {
    return 3221225473LL;
  }
  v6 = *(_DWORD *)(a1 + 32);
  if ( (v2[2].m128i_i8[2] & 7) == 3 && (v2[1].m128i_i32[0] & 0x400LL) != 0 )
  {
    v7 = v2[2].m128i_i8[4];
    v2[2].m128i_i8[4] = v7 & 0xF0;
  }
  else
  {
    v7 = *(_BYTE *)(v3 + 36);
  }
  *(_DWORD *)(a1 + 40) = v7 & 0xF;
  PfnSlabType = MiGetPfnSlabType(v3);
  v9 = v2[2].m128i_u32[0];
  *(_DWORD *)(a1 + 36) = PfnSlabType;
  v10 = (v9 >> 22) & 3;
  if ( ((*(_DWORD *)(v3 + 32) >> 22) & 3) != v10 )
  {
    MiChangePageAttribute(v3, v10, 1);
  }
  MiSetPfnTbFlushStamp(v3, 0LL, 1);
  v11 = 2;
  if ( v6 >= 9 )
  {
    v11 = 0;
  }
  MiCopyPfnEntryEx(v3, v2, v11);
  *(_BYTE *)(v3 + 36) ^= (*(_BYTE *)(a1 + 40) ^ *(_BYTE *)(v3 + 36)) & 0xF;
  if ( (v2[2].m128i_i64[1] & 0xFFFFFFFFFFLL) == *(_QWORD *)(a1 + 16) )
  {
    MiSetPfnContainingFrame(v3, *(_QWORD *)(a1 + 24));
  }
  v12 = 70LL;
  if ( (*(_DWORD *)(a1 + 44) & 4) == 0 )
  {
    v12 = 6LL;
  }
  MiCopyPage(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), v12);
  _InterlockedOr(v13, 0);
  *(_QWORD *)(v3 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(v3 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
  return 0LL;
}
