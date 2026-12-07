/*
 * XREFs of EfsDecryptFile
 * Callers:
 *     EfsSetEncrypt
 * Callees:
 *     _local_unwind_0
 *     EfsDeleteEfsData
 *     EfsGetEfsStreamInfo
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 */

__int64 __fastcall EfsDecryptFile(__int64 a1, _DWORD *a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rcx
  _DWORD *v9; // rbx
  __int64 v11; // r8
  __int64 v12; // [rsp+0h] [rbp-88h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-54h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-40h]
  _OWORD v18[3]; // [rsp+50h] [rbp-38h] BYREF

  v17 = &v12;
  P = 0LL;
  v13 = 0;
  v14 = 0;
  v16 = 0LL;
  memset(v18, 0, sizeof(v18));
  EfsReadEfsData(a1, a2, 0, &P, &v13, &v14);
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
    if ( (int)EfsGetEfsStreamInfo(P, v13, 11, (int *)&v16, 8) < 0 )
    {
      goto LABEL_16;
    }
    if ( (_DWORD)v16 != 1 || (v16 & 0x200000000LL) == 0 )
    {
      v11 = 2615LL;
LABEL_13:
      EfspTraceLogAssert(v8, 6, v11, 0xC0000010);
      goto LABEL_16;
    }
    if ( (int)EfsGetEfsStreamInfo(v9, v13, 10, (int *)v18, 48) >= 0 )
    {
      if ( !*(_WORD *)(*((_QWORD *)&v18[0] + 1) + 28LL) && (*(_BYTE *)(*((_QWORD *)&v18[0] + 1) + 12LL) & 1) != 0 )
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
  {
    ExFreePoolWithTag(P, 0);
  }
  EfspTraceLogAssert(v8, 6, 2671LL, 0xC0000010);
  return 3221225488LL;
}
