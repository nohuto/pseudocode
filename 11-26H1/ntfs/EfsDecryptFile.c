/*
 * XREFs of EfsDecryptFile @ 0x14011A490
 * Callers:
 *     EfsSetEncrypt @ 0x14011B664 (EfsSetEncrypt.c)
 * Callees:
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     EfsDeleteEfsData @ 0x14011A658 (EfsDeleteEfsData.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsDecryptFile(int a1, int a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rcx
  PVOID v9; // rbx
  __int64 v11; // r8
  __int64 v12; // [rsp+0h] [rbp-88h] BYREF
  int v13; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-54h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h]
  __int64 v16; // [rsp+40h] [rbp-48h]
  __int64 *v17; // [rsp+48h] [rbp-40h]
  __int128 v18; // [rsp+50h] [rbp-38h]
  __int128 v19; // [rsp+60h] [rbp-28h]
  __int128 v20; // [rsp+70h] [rbp-18h]

  v17 = &v12;
  P = 0LL;
  v13 = 0;
  v14 = 0;
  v16 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  EfsReadEfsData(a1, a2, (__int64)&v13, (__int64)&v14);
  if ( v14 == 0x10000 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 0x8000000) == 0 )
    {
LABEL_10:
      v14 = EfsDeleteEfsData(a1, a2);
      local_unwind_0((__int64)v17, (__int64)&loc_14011A5B2);
      return v14;
    }
    v9 = P;
    if ( (int)EfsGetEfsStreamInfo(P, 8) < 0 )
      goto LABEL_16;
    if ( (_DWORD)v16 != 1 || (v16 & 0x200000000LL) == 0 )
    {
      v11 = 2615LL;
LABEL_13:
      EfspTraceLogAssert(v8, 6LL, v11, 3221225488LL);
      goto LABEL_16;
    }
    if ( (int)EfsGetEfsStreamInfo(v9, 48) >= 0 )
    {
      if ( !*(_WORD *)(*((_QWORD *)&v18 + 1) + 28LL) && (*(_BYTE *)(*((_QWORD *)&v18 + 1) + 12LL) & 1) != 0 )
      {
        *a4 = 1;
        goto LABEL_10;
      }
      v11 = 2635LL;
      goto LABEL_13;
    }
  }
  else if ( v14 == 512 )
  {
    local_unwind_0((__int64)v17, (__int64)&loc_14011A611);
    return 0LL;
  }
LABEL_16:
  if ( P )
    ExFreePoolWithTag(P, 0);
  EfspTraceLogAssert(v8, 6LL, 2671LL, 3221225488LL);
  return 3221225488LL;
}
