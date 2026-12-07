/*
 * XREFs of MiFreeRelocations
 * Callers:
 *     MiDeleteControlArea
 *     MiRelocateCleanup
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreeImageLoadConfig
 *     MiGetControlAreaImageRange
 *     MiReturnImageBase
 *     MiSetControlAreaImageRange
 */

void __fastcall MiFreeRelocations(LONG *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // ecx
  __int128 v7; // [rsp+20h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h]

  v9 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  MiGetControlAreaImageRange((__int64)a1, (__int64)&v7);
  if ( (_QWORD)v7 != 0xFFFFFFFFLL )
  {
    v6 = a1[23];
    *(_QWORD *)&v8 = v7;
    DWORD2(v8) = DWORD2(v7);
    LODWORD(v9) = (v6 >> 20) & 3;
    if ( (a1[14] & 0x8000) != 0 && (a1[14] & 0x20) != 0 )
    {
      BYTE12(v8) = 1;
      BYTE13(v8) = BYTE2(v6) & 1;
    }
    else
    {
      BYTE12(v8) = 0;
    }
    MiReturnImageBase((__int64)&v8);
    *(_QWORD *)&v7 = -1LL;
    MiSetControlAreaImageRange(a1, (__int64)&v7, 0);
  }
  MiFreeImageLoadConfig(a2 + 9);
  v4 = (_QWORD *)a2[2];
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      ExFreePoolWithTag(v4, 0);
      v4 = v5;
    }
    while ( v5 );
  }
  ExFreePoolWithTag(a2, 0);
}
