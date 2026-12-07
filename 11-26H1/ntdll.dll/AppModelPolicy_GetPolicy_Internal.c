/*
 * XREFs of AppModelPolicy_GetPolicy_Internal
 * Callers:
 *     LdrpInitializePolicy
 * Callees:
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline
 *     RtlQueryPackageClaims
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned __int32 v9; // esi
  int v10; // ebx
  _DWORD *v11; // rdx
  bool v12; // zf

  PackageClaims = RtlQueryPackageClaims((HANDLE)0xFFFFFFFFFFFFFFFCLL, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == STATUS_NOT_FOUND )
  {
    *a5 = 0LL;
    v9 = 0;
    a4->Flags = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
    {
      return v9;
    }
  }
  if ( (*a5 & 1) != 0 )
  {
    v10 = 8;
    if ( (*a5 & 8) != 0 )
    {
      v10 = 9;
      v11 = &unk_18017F740;
    }
    else if ( (a4->Flags & 0x10000) != 0 )
    {
      v11 = &unk_18017F73C;
    }
    else if ( (a4->Flags & 4) != 0 )
    {
      v10 = 2;
      v11 = &unk_18017F724;
    }
    else if ( (a4->Flags & 0x400) != 0 )
    {
      v10 = 6;
      v11 = &unk_18017F734;
    }
    else if ( (a4->Flags & 0x800) != 0 )
    {
      v10 = 7;
      v11 = &unk_18017F738;
    }
    else if ( (a4->Flags & 0x40) != 0 )
    {
      v10 = 5;
      v11 = &unk_18017F730;
    }
    else if ( (a4->Flags & 8) != 0 )
    {
      v10 = 4;
      v11 = &unk_18017F72C;
    }
    else if ( (a4->Flags & 0x40000) != 0 )
    {
      v10 = 10;
      v11 = &unk_18017F744;
    }
    else
    {
      v10 = 1;
      v11 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
    }
  }
  else
  {
    v10 = 3;
    v11 = &unk_18017F728;
  }
  v12 = (a4->Flags & 0x100000) == 0;
  *a3 = v11[10 * (a2 - 1)];
  if ( !v12 )
  {
    switch ( a2 )
    {
      case 1:
        *a3 = 65537;
        break;
      case 11:
        *a3 = 720897;
        break;
      case 28:
        *a3 = 1835008;
        break;
      case 57:
        *a3 = 3735552;
        break;
    }
  }
  if ( (unsigned int)Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline()
    && a2 == 15
    && (v10 == 1 || (unsigned int)(v10 - 6) <= 2) )
  {
    *a3 = 983040;
  }
  return v9;
}
