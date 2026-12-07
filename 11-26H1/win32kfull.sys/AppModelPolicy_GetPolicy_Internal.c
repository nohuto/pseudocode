/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 * Callers:
 *     xxxQueryInformationThread
 * Callees:
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        __int64 a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned __int32 v8; // ebx
  _DWORD *v9; // rcx
  ULONG Flags; // eax
  bool v11; // zf

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v8 = PackageClaims;
  if ( PackageClaims == STATUS_NOT_FOUND )
  {
    *a5 = 0LL;
    v8 = 0;
    a4->Flags = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
    {
      return v8;
    }
  }
  if ( (*a5 & 1) != 0 )
  {
    if ( (*a5 & 8) != 0 )
    {
      v9 = &unk_14036D930;
    }
    else
    {
      Flags = a4->Flags;
      if ( (a4->Flags & 0x10000) != 0 )
      {
        v9 = &unk_14036D92C;
      }
      else if ( (Flags & 4) != 0 )
      {
        v9 = &unk_14036D914;
      }
      else if ( (Flags & 0x400) != 0 )
      {
        v9 = &unk_14036D924;
      }
      else if ( (Flags & 0x800) != 0 )
      {
        v9 = &unk_14036D928;
      }
      else if ( (Flags & 0x40) != 0 )
      {
        v9 = &unk_14036D920;
      }
      else if ( (Flags & 8) != 0 )
      {
        v9 = &unk_14036D91C;
      }
      else
      {
        v9 = &unk_14036D934;
        if ( (Flags & 0x40000) == 0 )
        {
          v9 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
        }
      }
    }
  }
  else
  {
    v9 = &unk_14036D918;
  }
  v11 = (a4->Flags & 0x100000) == 0;
  *a3 = *v9;
  if ( !v11 )
  {
    *a3 = 65537;
  }
  Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline();
  return v8;
}
