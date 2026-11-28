/*
 * XREFs of ?QueryStatus@CISFBand@@UEAAJPEBU_GUID@@KQEAU_tagOLECMD@@PEAU_tagOLECMDTEXT@@@Z @ 0x18055A040
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 */

__int64 __fastcall CISFBand::QueryStatus(
        CISFBand *this,
        const struct _GUID *a2,
        __int64 a3,
        struct _tagOLECMD *const a4)
{
  unsigned int v4; // r10d
  const GUID *v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // r9
  __int64 i; // rdx
  unsigned int v9; // r8d
  __int64 v10; // r9
  __int64 j; // rax

  v4 = -2147221244;
  if ( a2 )
  {
    if ( IsEqualGUID(&CLSID_ISFBand, a2) )
    {
      for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
      {
        if ( *(_DWORD *)(v7 + 8 * i) == 1 || (unsigned int)(*(_DWORD *)(v7 + 8 * i) - 2) <= 1 )
          *(_DWORD *)(v7 + 8 * i + 4) |= 1u;
      }
      return 0;
    }
    if ( IsEqualGUID(&CGID_ShellDocView, v5) )
    {
      for ( j = 0LL; (unsigned int)j < v9; j = (unsigned int)(j + 1) )
      {
        if ( *(_DWORD *)(v10 + 8 * j) == 47 )
          *(_DWORD *)(v10 + 8 * j + 4) |= 1u;
      }
      return 0;
    }
  }
  return v4;
}
