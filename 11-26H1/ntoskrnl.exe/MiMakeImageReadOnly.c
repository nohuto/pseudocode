/*
 * XREFs of MiMakeImageReadOnly
 * Callers:
 *     MiReleaseImageSection
 * Callees:
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiUnlockProtoPoolPage
 */

void __fastcall MiMakeImageReadOnly(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  unsigned __int8 v3; // bp
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // r14
  ULONG_PTR v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int8 v9; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = a1 + 128;
  v3 = 17;
  v9 = 17;
  if ( a1 != -128 )
  {
    do
    {
      if ( (*(_DWORD *)(v2 + 32) & 0x3E) != 2 )
      {
        *(_DWORD *)(v2 + 32) = *(_DWORD *)(v2 + 32) & 0xFFFFFFC1 | 2;
        v4 = *(_QWORD *)(v2 + 8);
        v5 = v4 + 8LL * *(unsigned int *)(v2 + 44);
        while ( v4 < v5 )
        {
          if ( (v4 & 0xFFF) == 0 || !v1 )
          {
            if ( v1 )
            {
              MiUnlockProtoPoolPage(v1, v3);
            }
            v8 = MiLockProtoPoolPageForce(v4, &v9);
            v3 = v9;
            v1 = v8;
          }
          v6 = MiLockLeafPage((unsigned __int64 *)v4, 0);
          v7 = *(_QWORD *)v4;
          if ( v6 )
          {
            if ( (v7 & 1) == 0 )
            {
              *(_QWORD *)v4 = v7 & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
              *(_QWORD *)(v6 + 16) = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          else if ( (v7 & 0x400) != 0 || v7 )
          {
            *(_QWORD *)v4 = v7 & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
          }
          v4 += 8LL;
        }
        if ( v1 )
        {
          MiUnlockProtoPoolPage(v1, v3);
          v1 = 0LL;
        }
      }
      v2 = *(_QWORD *)(v2 + 16);
    }
    while ( v2 );
  }
}
