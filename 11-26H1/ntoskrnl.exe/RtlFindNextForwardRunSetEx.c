/*
 * XREFs of RtlFindNextForwardRunSetEx
 * Callers:
 *     MiApplyHotPatchToDriverDataPages
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlFindNextForwardRunSetEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r11
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r14
  char v8; // cl
  unsigned __int64 v9; // rbx
  unsigned __int64 *v10; // rdx
  unsigned __int64 i; // r8
  __int64 v12; // rdi
  unsigned __int64 *v13; // rcx
  __int64 j; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r11
  __int64 v17; // rdx

  v3 = *a1;
  v4 = 0LL;
  v6 = a2;
  if ( *a1 > a2 )
  {
    v7 = a1[1];
    v8 = a2 & 0x3F;
    v9 = v7 + 8 * ((v3 - 1) >> 6);
    v10 = (unsigned __int64 *)(v7 + 8 * (a2 >> 6));
    for ( i = *v10 & ~((1LL << v8) - 1); !i; i = *v10 )
    {
      if ( (unsigned __int64)++v10 > v9 )
      {
        goto LABEL_5;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v12, i);
    v6 = (unsigned int)v12 + ((__int64)((__int64)v10 - v7) >> 3 << 6);
    if ( v6 > v3 )
    {
LABEL_5:
      v6 = v3;
      goto LABEL_13;
    }
    for ( j = i | ((1LL << v12) - 1); ; j = *v10 )
    {
      v15 = ~j;
      if ( v15 )
      {
        _BitScanForward64(&v15, v15);
        goto LABEL_10;
      }
      v13 = v10++;
      if ( (unsigned __int64)v10 > v9 )
      {
        break;
      }
    }
    LODWORD(v15) = 64;
    v10 = v13;
LABEL_10:
    v16 = v3;
    v17 = (__int64)((__int64)v10 - v7) >> 3 << 6;
    if ( v17 + (unsigned __int64)(unsigned int)v15 <= v3 )
    {
      v16 = v17 + (unsigned int)v15;
    }
    v4 = v16 - v6;
  }
LABEL_13:
  *a3 = v6;
  return v4;
}
