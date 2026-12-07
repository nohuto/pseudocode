/*
 * XREFs of MiGetBootImagePageProtection
 * Callers:
 *     MiHandleBootImage
 * Callees:
 *     MiComputeDriverProtection
 */

__int64 __fastcall MiGetBootImagePageProtection(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _DWORD *v4; // r10
  unsigned int v7; // r11d
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  __int64 v10; // r10
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // r9
  __int64 result; // rax

  v4 = (_DWORD *)*a4;
  v7 = a1;
  if ( *a4
    && (v8 = v4[3], v7 >= v8)
    && v7 < *(_DWORD *)((char *)v4 + (-(__int64)(v4[4] < v4[2]) & 0xFFFFFFFFFFFFFFF8uLL) + 16) + v8 )
  {
    v9 = MiComputeDriverProtection(v4[9]);
  }
  else
  {
    v11 = *(unsigned __int16 *)(a2 + 6);
    v10 = 0LL;
    v12 = a2 + *(unsigned __int16 *)(a2 + 20);
    v9 = 1;
    v13 = v12 + 24;
    v14 = v12 + 8 * (v11 + 4 * v11 + 3);
    while ( v13 < v14 )
    {
      if ( v7 < *(_DWORD *)(v13 + 12) )
      {
        goto LABEL_10;
      }
      v15 = MiComputeDriverProtection(*(_DWORD *)(v13 + 36));
      v10 = v16;
      v9 = v15;
      v13 = v16 + 40;
    }
    v10 = 0LL;
    v9 = (*(_DWORD *)(a3 + 16) >> 5) & 0x1F;
  }
LABEL_10:
  if ( (MiFlags & 0x20000) != 0 && (v9 & 6) == 6 )
  {
    v9 = 3;
  }
  result = v9;
  *a4 = v10;
  return result;
}
