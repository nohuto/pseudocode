/*
 * XREFs of MiCheckSystemPageTables
 * Callers:
 *     MiSystemFault
 * Callees:
 *     KeInvalidAccessAllowed
 *     MiCheckSystemNxFault
 *     MiGenerateAccessViolation
 */

__int64 __fastcall MiCheckSystemPageTables(ULONG_PTR *a1)
{
  int i; // ecx
  ULONG_PTR v3; // rbx
  __int64 v5; // rcx
  _BYTE *v6; // rcx
  ULONG_PTR v7; // rdx

  for ( i = 3; ; --i )
  {
    if ( !i )
    {
      return 0LL;
    }
    v3 = *(_QWORD *)a1[i + 3];
    if ( (v3 & 1) == 0 )
    {
      KeBugCheckEx(0x50u, *a1, a1[1], a1[2], 0xDuLL);
    }
    if ( (v3 & 0x80u) != 0LL )
    {
      break;
    }
  }
  if ( (a1[1] & 2) == 0 || (v3 & 0x800) != 0 )
  {
    MiCheckSystemNxFault((__int64)a1, *(_QWORD *)a1[i + 3], 6u);
    v5 = a1[2];
    if ( (v5 & 1) != 0 )
    {
      v6 = (_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( *v6 == 1 || *v6 == 3 || *v6 == 6 )
      {
        return 1LL;
      }
    }
    else if ( KeInvalidAccessAllowed(v5, 0) )
    {
      return 1LL;
    }
    v7 = *a1;
    if ( *a1 >= 0xFFFFF68000000000uLL && v7 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      KeBugCheckEx(0x50u, v7, a1[1], a1[2], 8uLL);
    }
    return 1LL;
  }
  if ( !MiGenerateAccessViolation(a1) )
  {
    KeBugCheckEx(0xBEu, *a1, v3, a1[2], 0x10uLL);
  }
  return 2LL;
}
