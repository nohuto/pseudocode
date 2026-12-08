/*
 * XREFs of MiGetBootImagePageProtection
 * Callers:
 *     MiHandleBootImage
 * Callees:
 *     MiComputeDriverProtection
 */

__int64 __fastcall MiGetBootImagePageProtection(unsigned int a1, PIMAGE_NT_HEADERS a2, __int64 a3, _QWORD *a4)
{
  _DWORD *v4; // r10
  unsigned int v7; // r11d
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  __int64 v10; // r10
  __int64 NumberOfSections; // rax
  char *v12; // rdx
  char *v13; // r9
  char *v14; // rbx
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
    NumberOfSections = a2->FileHeader.NumberOfSections;
    v10 = 0LL;
    v12 = (char *)a2 + a2->FileHeader.SizeOfOptionalHeader;
    v9 = 1;
    v13 = v12 + 24;
    v14 = &v12[32 * NumberOfSections + 24 + 8 * NumberOfSections];
    while ( v13 < v14 )
    {
      if ( v7 < *((_DWORD *)v13 + 3) )
      {
        goto LABEL_10;
      }
      v15 = MiComputeDriverProtection(*((_DWORD *)v13 + 9));
      v10 = v16;
      v9 = v15;
      v13 = (char *)(v16 + 40);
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
