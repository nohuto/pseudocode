/*
 * XREFs of MiCheckPteRelease
 * Callers:
 *     MiReleasePtes
 * Callees:
 *     MiGetSystemRegionType
 */

__int64 __fastcall MiCheckPteRelease(__int64 a1, unsigned __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v6; // rbx
  int SystemRegionType; // eax
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r10
  const signed __int64 *v12; // r8
  unsigned __int64 i; // rcx
  unsigned __int64 v14; // rcx
  ULONG_PTR BugCheckParameter4; // rdx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r9
  volatile signed __int32 *v19; // r8
  __int64 result; // rax
  int v21; // r11d

  v6 = (__int64)(a2 << 25) >> 16;
  if ( !a3 )
  {
    KeBugCheckEx(0xDAu, 0x300uLL, (__int64)(a2 << 25) >> 16, 0LL, 0LL);
  }
  SystemRegionType = MiGetSystemRegionType((__int64)(a2 << 25) >> 16);
  v8 = *(_QWORD *)(a1 + 32);
  if ( a2 < v8 || SystemRegionType != (unsigned int)MiGetSystemRegionType((__int64)(v8 << 25) >> 16) )
  {
    KeBugCheckEx(0xDAu, 0x301uLL, v6, 0LL, 0LL);
  }
  v9 = (unsigned int)((__int64)(a2 - v8) >> 3) >> (4 * (*(_BYTE *)(a1 + 40) & 1));
  v10 = 2 * v9;
  if ( _bittest64(*(const signed __int64 **)(a1 + 24), 2 * v9) )
  {
    KeBugCheckEx(0xDAu, 0x303uLL, v6, a3, 0LL);
  }
  LOBYTE(v11) = 2;
  if ( (_DWORD)v9 && *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * ((v10 - 2) >> 5)) >> ((v10 - 2) & 0x1F) == 2 )
  {
    KeBugCheckEx(0xDAu, 0x304uLL, v6, a3, 0LL);
  }
  v12 = *(const signed __int64 **)(a1 + 24);
  for ( i = v10 | 1; _bittest64(v12, i) == 1; i += 2LL )
  {
    ;
  }
  v14 = i - v10;
  BugCheckParameter4 = 16 * (v14 >> 1) + 16;
  if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
  {
    BugCheckParameter4 = (v14 >> 1) + 1;
  }
  if ( BugCheckParameter4 != a3 )
  {
    KeBugCheckEx(0xDAu, 0x305uLL, v6, a3, BugCheckParameter4);
  }
  v16 = 2 * v9;
  v17 = v10 + (v14 & 0xFFFFFFFFFFFFFFFEuLL);
  while ( v16 < v17 + 2 )
  {
    if ( _bittest64(v12, v16) == 1 )
    {
      KeBugCheckEx(0xDAu, 0x306uLL, v6, v6 + (((v16 << 11) - (v9 << 12)) & 0xFFFFFFFFFFFFF000uLL), BugCheckParameter4);
    }
    v16 += 2LL;
  }
  while ( v10 < v17 )
  {
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 24) + 4 * (v10 >> 5)), 1 << (v10 & 0x1F));
    v10 += 2LL;
  }
  v18 = v10 & 0x1F;
  v19 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 24) + 4 * (v10 >> 5));
  if ( v18 + 2 <= 0x20 )
  {
    result = (unsigned int)(3 << v18);
LABEL_26:
    _InterlockedOr(v19, result);
    return result;
  }
  if ( (v10 & 0x1F) == 0 )
  {
    goto LABEL_33;
  }
  v21 = v10 & 0x1F;
  result = (unsigned int)(((1 << (32 - v21)) - 1) << v18);
  _InterlockedOr(v19, result);
  v11 = 2LL - (unsigned int)(32 - v21);
  ++v19;
  while ( v11 >= 0x20 )
  {
    *v19++ = -1;
    v11 -= 32LL;
  }
  if ( v11 )
  {
LABEL_33:
    result = (unsigned int)((1 << v11) - 1);
    goto LABEL_26;
  }
  return result;
}
