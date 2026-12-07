/*
 * XREFs of FsepInitializeOverridesViewForGovernedFeatures
 * Callers:
 *     FseInitializeGovernedFeaturesEffectiveStates
 * Callees:
 *     <none>
 */

__int64 __fastcall FsepInitializeOverridesViewForGovernedFeatures(unsigned int *a1, unsigned int *a2, __int64 a3)
{
  char *v6; // r10
  __int64 v7; // r15
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // eax
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  __int64 result; // rax

  v6 = (char *)a1 + *((_QWORD *)a1 + 1);
  v7 = (unsigned __int64)(a2 + 1) & -(__int64)(a2 != 0LL);
  v8 = 0;
  v9 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      if ( v8 >= *a2 || (unsigned int)v9 >= (unsigned __int16)*a1 )
      {
        goto LABEL_11;
      }
      v10 = *(_DWORD *)&v6[16 * (unsigned int)v9];
      if ( *(_DWORD *)(v7 + 16LL * v8) > v10 )
      {
        break;
      }
      if ( *(_DWORD *)(v7 + 16LL * v8) >= v10 )
      {
        *(_DWORD *)(a3 + 4 * v9) |= 1u;
        v11 = *(_DWORD *)(a3 + 4 * v9) ^ ((unsigned __int8)*(_DWORD *)(a3 + 4 * v9) ^ (unsigned __int8)(2 * a2[4 * v8 + 2])) & 0x1E;
        *(_DWORD *)(a3 + 4 * v9) = v11;
        v12 = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(2 * a2[4 * v8 + 2])) & 0x60;
        *(_DWORD *)(a3 + 4 * v9) = v12;
        *(_DWORD *)(a3 + 4 * v9) = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(2 * a2[4 * v8 + 2])) & 0x80;
        v13 = a2[4 * v8 + 2];
        v14 = *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] | 1;
        v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(8 * v13)) & 0x78;
        v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(2 * (v13 >> 4))) & 6;
        *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] = v16 ^ (v16 ^ ((_DWORD)v9 << 7)) & 0x7FFF80 ^ (v16 ^ (v16 ^ ((_DWORD)v9 << 7)) & 0x7FFF80 ^ (v13 >> 6 << 23)) & 0x800000;
        ++v8;
LABEL_9:
        v9 = (unsigned int)(v9 + 1);
      }
      else
      {
        ++v8;
      }
    }
    *(_DWORD *)(a3 + 4 * v9) &= 0xFFFFFF81;
    *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] = *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] & 0xFF000000 | 0x7FFF80;
    goto LABEL_9;
  }
LABEL_11:
  while ( 1 )
  {
    result = *a1;
    if ( (unsigned int)v9 >= (unsigned __int16)result )
    {
      break;
    }
    *(_DWORD *)(a3 + 4 * v9) &= 0xFFFFFF81;
    *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] = *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] & 0xFF000000 | 0x7FFF80;
    v9 = (unsigned int)(v9 + 1);
  }
  return result;
}
