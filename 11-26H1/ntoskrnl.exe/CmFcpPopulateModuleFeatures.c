/*
 * XREFs of CmFcpPopulateModuleFeatures
 * Callers:
 *     CmFcpSecondaryMultiPartDumpDataCallback
 * Callees:
 *     CmFcpIsValidMemoryRange
 */

unsigned __int64 __fastcall CmFcpPopulateModuleFeatures(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // esi
  unsigned __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // rbp
  _DWORD *v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rcx
  bool IsValidMemoryRange; // al
  int v15; // ecx
  int v16; // eax
  int v17; // ecx

  v4 = 0;
  result = a1 + 56;
  v9 = a1;
  while ( result <= a2 )
  {
    if ( v4 >= a4 )
    {
      break;
    }
    v10 = v9;
    if ( CmFcpIsValidMemoryRange(v9, 0x38uLL) && (v11 = *(_DWORD **)v9) != 0LL )
    {
      v12 = 2LL * v4;
      v13 = *(_QWORD *)v9;
      *(_QWORD *)(a3 + 8 * v12 + 8) = 0LL;
      *(_DWORD *)(a3 + 8 * v12) = *(_DWORD *)(v9 + 24);
      IsValidMemoryRange = CmFcpIsValidMemoryRange(v13, 8uLL);
      v15 = *(_DWORD *)(a3 + 16LL * v4 + 8);
      if ( IsValidMemoryRange )
      {
        v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(*v11 >> 17)) & 2;
        *(_DWORD *)(a3 + 16LL * v4 + 8) = v16;
        v17 = v16 ^ (*v11 ^ v16) & 1;
        *(_DWORD *)(a3 + 16LL * v4 + 8) = v17;
        *(_DWORD *)(a3 + 16LL * v4 + 8) = v17 ^ ((unsigned __int8)v17 ^ (unsigned __int8)(*v11 >> 10)) & 0xFC;
        *(_DWORD *)(a3 + 16LL * v4 + 12) = v11[1];
      }
      else
      {
        *(_DWORD *)(a3 + 16LL * v4 + 8) = v15 | 0x100;
      }
      ++v4;
      result = v9 + 112;
      v9 += 56LL;
    }
    else
    {
      v9 += 8LL;
      result = v10 + 64;
    }
  }
  return result;
}
