/*
 * XREFs of MmImageSectionPagable
 * Callers:
 *     MiLockPagableSections
 *     MiSnapDriverRange
 *     MmResetDriverPaging
 *     sub_140C9383C
 *     sub_140C95040
 * Callees:
 *     <none>
 */

__int64 __fastcall MmImageSectionPagable(__int64 a1)
{
  unsigned int v1; // edx
  char v3; // r8
  _BYTE *v4; // rax

  if ( *(_DWORD *)a1 == 1633969454 )
  {
    return 1;
  }
  else
  {
    v1 = 0;
    if ( *(_DWORD *)a1 == 1162297680 )
    {
      v3 = *(_BYTE *)(a1 + 4);
      v4 = (_BYTE *)(a1 + 5);
      if ( v3 == 75 && *v4 == 68 )
      {
        return (unsigned __int8)KdPageDebuggerSection;
      }
      else
      {
        v1 = 1;
        if ( v3 == 86 )
        {
          if ( *v4 == 82 && *(_BYTE *)(a1 + 6) == 70 )
          {
            return (MiFlags & 1) == 0;
          }
        }
        else if ( v3 == 67 && *v4 == 77 && *(_BYTE *)(a1 + 6) == 82 && *(_BYTE *)(a1 + 7) == 67 )
        {
          return CmBugcheckRecoveryEnabled == 0;
        }
      }
    }
  }
  return v1;
}
