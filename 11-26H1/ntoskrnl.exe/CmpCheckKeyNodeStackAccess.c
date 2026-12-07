/*
 * XREFs of CmpCheckKeyNodeStackAccess
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 * Callees:
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpCheckKeyNodeStackAccess(__int16 *a1, char a2, ACCESS_MASK a3, char a4)
{
  __int16 v8; // r10
  __int64 *i; // r11
  __int64 *EntryAtLayerHeight; // rax
  __int16 v11; // r10
  __int64 v12; // rdx
  int EffectiveKeyNodeSemantics; // eax
  __int64 *v14; // r9
  __int64 v15; // rbx
  ULONG_PTR v16; // rcx
  unsigned int v17; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v19; // rsi
  unsigned int v20; // edi
  unsigned int v22[18]; // [rsp+20h] [rbp-48h] BYREF

  *(_QWORD *)v22 = 0LL;
  HvpGetCellContextInitialize((__int64)v22);
  v8 = *a1;
  for ( i = 0LL; v8 >= 0; v8 = v11 - 1 )
  {
    EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v8);
    v12 = EntryAtLayerHeight[2];
    if ( v12 )
    {
      EffectiveKeyNodeSemantics = CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, v12);
      if ( EffectiveKeyNodeSemantics == 1 )
      {
        break;
      }
      i = v14;
      if ( EffectiveKeyNodeSemantics )
      {
        break;
      }
    }
  }
  v15 = *i;
  v16 = *i;
  v17 = *(_DWORD *)(i[2] + 44);
  if ( (*(_BYTE *)(*i + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v16, v17, v22);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v16, v17, v22);
  }
  v19 = CellFlat;
  v20 = CmpCheckKeySecurityDescriptorAccess((PSECURITY_DESCRIPTOR)(CellFlat + 20), a2, a3, a4);
  if ( v19 )
  {
    if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v15, (__int64)v22);
    }
    else
    {
      HvpReleaseCellPaged(v15, v22);
    }
  }
  return v20;
}
