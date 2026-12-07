/*
 * XREFs of Xp10BitCopy
 * Callers:
 *     Xp10ScatteredCopyBits
 * Callees:
 *     memmove
 */

void __fastcall Xp10BitCopy(_BYTE *a1, int a2, unsigned __int8 *a3, unsigned int a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rbp
  _BYTE *v6; // rbx
  char v7; // r11
  _BYTE *v8; // rdi
  unsigned int v9; // r14d
  unsigned int v10; // r8d
  unsigned int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // r8d
  unsigned __int8 v14; // r10
  unsigned int v15; // r9d
  unsigned int v16; // r15d
  _BYTE *v17; // rax
  bool v18; // cf
  unsigned __int64 v19; // rsi
  unsigned int v20; // ebp
  char v21; // r8
  char v22; // dl

  v5 = a5;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  if ( a5 )
  {
    v9 = 8 - a4;
    if ( a2 )
    {
      v10 = *a3;
      v11 = 8 - a2;
      v12 = (unsigned int)a5;
      if ( v11 <= a5 )
      {
        v12 = v11;
      }
      v13 = v10 >> a4;
      if ( (unsigned int)v12 <= v9 )
      {
        v14 = v13;
        v15 = v12 + a4;
      }
      else
      {
        v14 = v13 | (*++v6 << v9);
        v15 = v12 - v9;
      }
      v16 = v15 - 8;
      v5 = a5 - (unsigned int)v12;
      v17 = v6 + 1;
      *a1 = *a1 & ~(byte_180185CB0[4 * v12] << v7) | ((v14 & (unsigned __int8)byte_180185CB0[4 * v12]) << v7);
      v8 = a1 + 1;
      if ( v15 < 8 )
      {
        v16 = v15;
      }
      v9 = 8 - v16;
      v18 = v15 < 8;
      a4 = v16;
      if ( v18 )
      {
        v17 = v6;
      }
      v6 = v17;
    }
    else
    {
      LOBYTE(v16) = a4;
    }
    v19 = v5 >> 3;
    if ( v5 >> 3 )
    {
      if ( a4 )
      {
        do
        {
          v22 = *v6++ >> v16;
          *v8 = v22;
          *v8++ = v22 | (*v6 << v9);
          --v19;
        }
        while ( v19 );
      }
      else
      {
        memmove(v8, v6, v5 >> 3);
        v8 += v19;
        v6 += v19;
      }
    }
    v20 = v5 & 7;
    if ( v20 )
    {
      if ( v20 <= v9 )
      {
        v21 = (unsigned __int8)*v6 >> v16;
      }
      else
      {
        v21 = ((unsigned __int8)*v6 >> v16) | (v6[1] << v9);
      }
      *v8 = *v8 & ~byte_180185CB0[4 * v20] | v21 & byte_180185CB0[4 * v20];
    }
  }
}
