/*
 * XREFs of ?IsValidIFIMETRICS@@YA_NPEBU_IFIMETRICS@@K@Z
 * Callers:
 *     ?ProbeAndReadIFIMETRICS@@YAPEAU_IFIMETRICS@@PEAU1@H_K@Z
 * Callees:
 *     ?IsValidAXESLISTW@@YA_NPEBXKJ@Z
 *     ?IsValidDESIGNVECTOR@@YA_NPEBXKJ@Z
 *     ?IsValidFONTSIM@@YA_NPEBXKJ@Z
 *     ?IsValidString@@YA_NPEBXKJ@Z
 */

bool __fastcall IsValidIFIMETRICS(struct _IFIMETRICS *a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 dpCharSets; // rax
  int v9; // ecx
  _BYTE *i; // rdx
  unsigned __int64 cjIfiExtra; // rdx
  unsigned __int64 v13; // rax

  v2 = a2;
  if ( a2 < 0xC0
    || a1->cjThis != a2
    || !IsValidString((char *)a1, a2, a1->dpwszFamilyName)
    || !IsValidString((char *)v4, v2, *(_DWORD *)(v4 + 12))
    || !IsValidString((char *)v5, v2, *(_DWORD *)(v5 + 16))
    || !IsValidString((char *)v6, v2, *(_DWORD *)(v6 + 20))
    || !IsValidFONTSIM((char *)v7, v2, *(_DWORD *)(v7 + 24)) )
  {
    return 0;
  }
  dpCharSets = a1->dpCharSets;
  if ( (_DWORD)dpCharSets )
  {
    if ( (dpCharSets & 0x80000000) != 0LL || dpCharSets >= v2 )
    {
      return 0;
    }
    v9 = 0;
    for ( i = (char *)a1 + dpCharSets; v9 < 16; ++i )
    {
      if ( a1->dpCharSets + (__int64)v9 >= v2 )
      {
        return 0;
      }
      if ( *i == 1 )
      {
        break;
      }
      ++v9;
    }
  }
  cjIfiExtra = a1->cjIfiExtra;
  if ( (_DWORD)cjIfiExtra )
  {
    if ( cjIfiExtra > v2 - 192 )
    {
      return 0;
    }
    if ( (unsigned int)cjIfiExtra >= 0x14 )
    {
      if ( !IsValidAXESLISTW((char *)a1, v2, a1[1].dpwszFaceName) )
      {
        return 0;
      }
    }
    else
    {
      if ( (_DWORD)cjIfiExtra == 4 )
      {
        return 1;
      }
      if ( (_DWORD)cjIfiExtra == 8 || (_DWORD)cjIfiExtra == 12 )
      {
LABEL_28:
        v13 = a1[1].cjIfiExtra;
        return !(_DWORD)v13
            || (int)v13 > 0 && v13 < v2 && v2 > 0x18 && v13 <= v2 - 24 && (((_BYTE)a1 + (_BYTE)v13) & 3) == 0;
      }
      if ( (_DWORD)cjIfiExtra != 16 )
      {
        return 0;
      }
    }
    if ( !IsValidDESIGNVECTOR((char *)a1, v2, a1[1].dpwszStyleName) )
    {
      return 0;
    }
    goto LABEL_28;
  }
  return 1;
}
