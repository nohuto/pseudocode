/*
 * XREFs of ?_LookupExtPropRegValName@CControlPanelFolder@@AEAA_NHPEAGH0IPEA_N1@Z @ 0x1803EB560
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1803EA418 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

bool __fastcall CControlPanelFolder::_LookupExtPropRegValName(
        CControlPanelFolder *this,
        int a2,
        unsigned __int16 *a3,
        int a4,
        unsigned __int16 *psz2,
        unsigned int a6,
        bool *a7,
        bool *a8)
{
  bool v10; // bl
  PCWSTR v11; // rcx
  int *v13; // rax
  int v14; // r15d
  int i; // esi
  PCWSTR *ItemPtr; // rax
  PCWSTR *v17; // rdi
  PWSTR v18; // rax
  PWSTR v19; // r14
  char v20; // cl
  __int64 v22; // [rsp+20h] [rbp-58h]
  PCWSTR psz2a; // [rsp+A0h] [rbp+28h]

  v10 = 0;
  v11 = (PCWSTR)a2;
  psz2a = (PCWSTR)a2;
  *psz2 = 0;
  v13 = (int *)*((_QWORD *)this + a2 + 23);
  if ( v13 )
  {
    v14 = *v13;
    for ( i = 0; i < v14; ++i )
    {
      if ( v10 )
        return v10;
      ItemPtr = (PCWSTR *)DSA_GetItemPtr(*((HDSA *)this + (_QWORD)v11 + 23), i);
      v17 = ItemPtr;
      if ( !ItemPtr )
        goto LABEL_14;
      if ( !StrCmpIW(ItemPtr[1], a3) )
      {
        v10 = 1;
LABEL_13:
        StringCchCopyW(psz2, 0x104uLL, (unsigned __int16 *)*v17);
        v20 = *((_BYTE *)v17 + 17);
        *a7 = *((_BYTE *)v17 + 16);
        *a8 = v20;
        goto LABEL_14;
      }
      v18 = StrChrW(a3, 0x2Cu);
      v19 = v18;
      if ( !v18 || (*v18 = 0, StrCmpIW(v17[1], a3)) )
      {
        LODWORD(v22) = a4;
        StringCchPrintfW(psz2, 0x104uLL, L"%s,@i%d", a3, v22);
        v10 = StrCmpIW(v17[1], psz2) == 0;
        if ( !v19 )
          goto LABEL_12;
      }
      else
      {
        v10 = 1;
      }
      *v19 = 44;
LABEL_12:
      if ( v10 )
        goto LABEL_13;
LABEL_14:
      v11 = psz2a;
    }
  }
  return v10;
}
