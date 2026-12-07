/*
 * XREFs of IvtAllocateTranslationStructures
 * Callers:
 *     HalpIvtpInitializeReservedDomain
 *     IvtAttachDeviceDomainInternal
 *     IvtConfigureAts
 *     IvtProcessDeviceExceptions
 * Callees:
 *     IvtAllocateContextTable
 *     IvtAllocateScalableModePasidTables
 *     IvtGetPasidGranularTranslationType
 */

__int64 __fastcall IvtAllocateTranslationStructures(__int64 a1, __int64 a2, _DWORD *a3)
{
  bool v3; // zf
  unsigned int *v5; // rax
  unsigned int v8; // esi
  int v9; // eax
  char v10; // dl
  __int64 v11; // rcx
  char v12; // r8
  int PasidGranularTranslationType; // eax
  int v14; // ecx
  __int64 result; // rax
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_BYTE *)(a1 + 320) == 0;
  v5 = *(unsigned int **)(a2 + 72);
  v16 = 0LL;
  v17 = 0LL;
  v8 = *v5;
  if ( v3 )
  {
    return IvtAllocateContextTable(a1, v8);
  }
  v9 = a3[1];
  v10 = 0;
  v11 = (unsigned int)a3[12];
  v12 = 1;
  if ( v9 != 1 )
  {
    if ( v9 )
    {
      if ( *a3 != 1 )
      {
        v10 = *a3 == 0;
        v12 = 0;
      }
    }
    else
    {
      v12 = *(_BYTE *)(a1 + 319) != 0;
    }
  }
  PasidGranularTranslationType = IvtGetPasidGranularTranslationType(v11, v10, v12);
  result = IvtAllocateScalableModePasidTables(a1, a2, v14, 0, 0, 3, PasidGranularTranslationType, &v16, &v17);
  if ( (int)result >= 0 )
  {
    if ( v17 != v16 )
    {
      *(_QWORD *)(a2 + 88) = v16;
    }
    return IvtAllocateContextTable(a1, v8);
  }
  return result;
}
