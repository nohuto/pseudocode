/*
 * XREFs of ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x18053C028
 * Callers:
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18053F30C (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v6; // r11d
  __int64 v7; // rsi
  unsigned __int64 v8; // r9
  __int64 v9; // rdi
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  __int64 v13; // r8
  unsigned __int16 v14; // dx
  int v15; // ecx
  unsigned __int16 **v16; // rdx
  unsigned __int16 *v17; // rcx
  int v18; // r10d
  int v19; // r8d

  *a4 = 0LL;
  v4 = a1[1];
  v6 = -2147319765;
  if ( !v4 )
    return (unsigned int)v6;
  v7 = *a3;
  v8 = v4 - 1;
  v9 = *a1;
  v10 = 0LL;
  v6 = 0;
  while ( 1 )
  {
    v11 = (v8 + v10) >> 1;
    v12 = *(unsigned __int16 **)(v9 + 8 * v11);
    v13 = v7 - (_QWORD)v12;
    while ( 1 )
    {
      v14 = *v12;
      if ( *v12 != *(unsigned __int16 *)((char *)v12 + v13) )
        break;
      ++v12;
      if ( !v14 )
      {
        v15 = 0;
        goto LABEL_8;
      }
    }
    v15 = v14 < *(unsigned __int16 *)((char *)v12 + v13) ? -1 : 1;
LABEL_8:
    if ( v15 > 0 )
    {
      if ( v11 )
        v8 = v11 - 1;
      else
        v6 = -2147319765;
      goto LABEL_14;
    }
    if ( v15 >= 0 )
      break;
    v10 = v11 + 1;
LABEL_14:
    if ( v8 < v10 )
      v6 = -2147319765;
    if ( v6 < 0 )
    {
      if ( v15 < 0 )
        v11 = v10;
      goto LABEL_27;
    }
  }
  if ( v11 )
  {
    v16 = (unsigned __int16 **)(v9 - 8 + 8 * v11);
    do
    {
      v17 = *v16;
      do
      {
        v18 = *(unsigned __int16 *)((char *)v17 + v7 - (_QWORD)*v16);
        v19 = *v17 - v18;
        if ( v19 )
          break;
        ++v17;
      }
      while ( v18 );
      if ( v19 )
        break;
      --v16;
      --v11;
    }
    while ( v11 );
  }
LABEL_27:
  *a4 = v11;
  return (unsigned int)v6;
}
