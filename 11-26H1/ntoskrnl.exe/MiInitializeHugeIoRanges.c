/*
 * XREFs of MiInitializeHugeIoRanges
 * Callers:
 *     MiInitializeNuma
 * Callees:
 *     MiWriteSecureFlags
 */

void __fastcall MiInitializeHugeIoRanges(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // r8
  _QWORD *v5; // r10
  __int64 v6; // rdx
  __int64 i; // r11
  __int64 v8; // rax
  __int64 v9; // r10
  int v10; // r9d
  __int64 v11; // rcx

  v1 = *(_QWORD *)(a1 + 13896);
  v2 = a1 + 13984;
  v3 = (unsigned int)dword_140E2DB40[0];
  v4 = a1;
  v5 = *(_QWORD **)(v1 + 17040);
  v6 = (16LL * (*(_WORD *)v1 & 0x7FF)) | 1;
  for ( i = 0LL; i != 2; ++i )
  {
    v8 = v6;
    if ( (_DWORD)v3 )
    {
      do
      {
        MiWriteSecureFlags(v5, v6);
        v5 = (_QWORD *)(v9 + 8);
      }
      while ( v10 != 1 );
    }
    v11 = 2 * i;
    v6 = v6 & 0xFFFFFFFFFFFFFFF8uLL | 2;
    *(_QWORD *)(v4 + 8 * v11 + 13960) = v2;
    v2 += 32LL;
    *(_QWORD *)(v4 + 8 * v11 + 13952) = v3;
  }
  MiWriteSecureFlags((_QWORD *)(v4 + 14048), v8 & 0xFFFFFFFFFFFFFFF8uLL | 4);
}
