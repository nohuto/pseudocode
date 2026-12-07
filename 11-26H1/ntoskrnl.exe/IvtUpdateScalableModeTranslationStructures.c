/*
 * XREFs of IvtUpdateScalableModeTranslationStructures
 * Callers:
 *     IvtSetDevicePasidTable
 *     IvtUpdateTranslationStructures
 * Callees:
 *     IvtGetBlockedDomain
 *     IvtGetPasidGranularTranslationType
 *     IvtUpdateScalableModeContextEntry
 *     IvtUpdateScalableModePasidTablesForPasid
 */

__int64 __fastcall IvtUpdateScalableModeTranslationStructures(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  int *v8; // rsi
  __int64 v10; // rbp
  int v12; // ecx
  char v13; // bl
  __int64 BlockedDomain; // rcx
  int PasidGranularTranslationType; // eax
  char v16; // dl
  __int16 v17; // cx
  __int64 v18; // r8
  __int64 v19; // r10
  int v21; // [rsp+28h] [rbp-40h]
  int v22; // [rsp+30h] [rbp-38h]
  int v23; // [rsp+30h] [rbp-38h]
  unsigned __int64 v24; // [rsp+78h] [rbp+10h] BYREF

  v8 = *(int **)(a2 + 72);
  v10 = *(_QWORD *)(a2 + 80);
  v24 = 0LL;
  v12 = *(_DWORD *)(a6 + 4);
  v13 = 1;
  if ( v12 != 1 )
  {
    if ( !v12 )
    {
      if ( *(_BYTE *)(a1 + 319) )
      {
        BlockedDomain = *(unsigned int *)(a1 + 264);
        goto LABEL_8;
      }
      v13 = 0;
    }
    BlockedDomain = *(unsigned int *)(a6 + 48);
    goto LABEL_8;
  }
  BlockedDomain = IvtGetBlockedDomain(a1, v8, &v24);
LABEL_8:
  PasidGranularTranslationType = IvtGetPasidGranularTranslationType(BlockedDomain, 0, v13);
  IvtUpdateScalableModePasidTablesForPasid(a1, v10, v18, PasidGranularTranslationType, v17, v19, v22, v16);
  return IvtUpdateScalableModeContextEntry(a1, (unsigned int *)v8, v10, a5, a4, v21, v23, a7, a8);
}
