/*
 * XREFs of AppModelPolicy_GetPolicy_Internal
 * Callers:
 *     PspAllocateProcess
 *     SeQuerySigningPolicyWorker
 * Callees:
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline
 *     RtlQueryPackageClaims
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned int v9; // esi
  int v10; // ebx
  int *v11; // rdx
  ULONG Flags; // eax

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == STATUS_NOT_FOUND )
  {
    *a5 = 0LL;
    v9 = 0;
    a4->Flags = 0;
    *a3 = 0;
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
      v11 = (int *)byte_14001B720;
    }
    else
    {
      Flags = a4->Flags;
      if ( (a4->Flags & 0x10000) != 0 )
      {
        v11 = &dword_14001B71C;
      }
      else if ( (Flags & 4) != 0 )
      {
        v10 = 2;
        v11 = &dword_14001B704;
      }
      else if ( (Flags & 0x400) != 0 )
      {
        v10 = 6;
        v11 = &dword_14001B714;
      }
      else if ( (Flags & 0x800) != 0 )
      {
        v10 = 7;
        v11 = (int *)byte_14001B718;
      }
      else if ( (Flags & 0x40) != 0 )
      {
        v10 = 5;
        v11 = (int *)byte_14001B710;
      }
      else if ( (Flags & 8) != 0 )
      {
        v10 = 4;
        v11 = &dword_14001B70C;
      }
      else if ( (Flags & 0x40000) != 0 )
      {
        v10 = 10;
        v11 = &dword_14001B724;
      }
      else
      {
        v10 = 1;
        v11 = (int *)`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
      }
    }
  }
  else
  {
    v10 = 3;
    v11 = (int *)byte_14001B708;
  }
  *a3 = v11[10 * (a2 - 1)];
  if ( (a4->Flags & 0x100000) != 0 )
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
