/*
 * XREFs of RaidUnitSubmitRequest
 * Callers:
 *     RaDriverScsiIrp
 *     RaUnitScsiIrp
 *     StorUnitStartBypassIo
 * Callees:
 *     DbgLogRequest
 *     RaidStartIoPacket
 */

__int64 __fastcall RaidUnitSubmitRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v6; // r8
  char v7; // al
  unsigned __int64 v8; // r14
  __int64 v9; // rdi
  int v10; // edi
  int v11; // ecx
  char v12; // dl
  char v13; // r8
  __int64 v15; // rcx

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v6 = *(_QWORD *)(v2 + 8);
  *(_BYTE *)(v2 + 3) |= 1u;
  *(_BYTE *)(v6 + 3) = 0;
  *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
  v7 = *(_BYTE *)(v6 + 2);
  if ( v7 == 40 )
  {
    v8 = *(unsigned int *)(v6 + 20);
  }
  else
  {
    v8 = *(unsigned __int8 *)(v6 + 2);
  }
  v9 = 24LL;
  if ( v7 != 40 )
  {
    v9 = 12LL;
  }
  v10 = *(_DWORD *)(v9 + v6);
  if ( (qword_140177448 & 0x20) != 0 )
  {
    DbgLogRequest(
      *(_QWORD *)(a1 + 24),
      3,
      a2,
      (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
      0LL,
      0LL,
      0LL);
  }
  v11 = (v10 & 0x80000) != 0 ? 4 : 0;
  v12 = v11 | 2;
  if ( (v10 & 0x10) == 0 )
  {
    v12 = v11;
  }
  if ( EnableSolitaryIO
    || (v10 & 0x102) != 0x102
    && (v10 & 0x10) == 0
    && (v10 & 0x80000) == 0
    && ((unsigned int)v8 > 0x20 || (v15 = 0x1000D0000LL, !_bittest64(&v15, v8))) )
  {
    v3 = 1;
  }
  v13 = v12 | 1;
  if ( !v3 )
  {
    v13 = v12;
  }
  RaidStartIoPacket(a1, a2, v13);
  return 259LL;
}
