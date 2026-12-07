/*
 * XREFs of CmpGetSubKeyCountForKeyNodeStack
 * Callers:
 *     CmpGetSubKeyCountForKcbStack
 *     CmpQueryKeyDataFromKeyNodeStack
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackEntryCleanup
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackStart
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmSiFreeMemory
 *     memset_0
 */

__int64 __fastcall CmpGetSubKeyCountForKeyNodeStack(__int64 a1, int *a2)
{
  __int16 i; // dx
  int k; // ebx
  int v6; // edi
  __int16 m; // bx
  __int64 v8; // rax
  char *v9; // rcx
  __int16 v11; // dx
  __int16 v12; // r9
  __int16 j; // bx
  __int64 *EntryAtLayerHeight; // rax
  __int64 v15; // rdx
  int EffectiveKeyNodeSemantics; // edi
  _QWORD *v17; // r9
  __int64 v18; // r10
  int v19; // eax
  __int16 v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[336]; // [rsp+38h] [rbp-C8h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+188h] [rbp+88h]

  memset_0(&v20, 0, 0x160uLL);
  CmpKeyEnumStackInitialize((char *)&v20);
  for ( i = *(_WORD *)a1; ; i = v11 - 1 )
  {
    if ( i <= 0 )
    {
      k = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 20LL) + *(_DWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
LABEL_4:
      *a2 = k;
      v6 = 0;
      goto LABEL_5;
    }
    if ( *(_QWORD *)(CmpKeyNodeStackGetEntryAtLayerHeight(a1, i) + 16) )
    {
      break;
    }
  }
  v6 = CmpKeyEnumStackStart((__int64)&v20, v12);
  if ( v6 >= 0 )
  {
    for ( j = v20; j >= 0; --j )
    {
      EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight(a1, j);
      v15 = EntryAtLayerHeight[2];
      if ( v15 )
      {
        EffectiveKeyNodeSemantics = CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, v15);
        if ( EffectiveKeyNodeSemantics == 1 )
        {
          break;
        }
        CmpKeyEnumStackEntryBegin(v17, v18, 0LL);
        if ( (EffectiveKeyNodeSemantics & 0xFFFFFFFD) != 0 )
        {
          break;
        }
      }
    }
    for ( k = 0; ; ++k )
    {
      v19 = CmpKeyEnumStackAdvance(&v20);
      v6 = v19;
      if ( v19 == -2147483622 )
      {
        break;
      }
      if ( v19 < 0 )
      {
        goto LABEL_5;
      }
    }
    goto LABEL_4;
  }
LABEL_5:
  CmpCleanupKeyNodeStack((__int64)v21);
  for ( m = 0; m <= v20; ++m )
  {
    v8 = (unsigned int)m;
    if ( m >= 2 )
    {
      v9 = (char *)Privileges + 128 * (unsigned __int64)(unsigned int)(v8 - 2);
    }
    else
    {
      v9 = &v21[128 * v8 + 80];
    }
    CmpKeyEnumStackEntryCleanup(v9);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  return (unsigned int)v6;
}
