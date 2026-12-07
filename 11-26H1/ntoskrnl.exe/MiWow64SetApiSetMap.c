/*
 * XREFs of MiWow64SetApiSetMap
 * Callers:
 *     MmMapApiSetView
 * Callees:
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

unsigned __int64 __fastcall MiWow64SetApiSetMap(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 *v3; // rcx
  __int64 v4; // rcx
  __int16 v5; // ax

  result = a1;
  v3 = *(__int64 **)(a1 + 784);
  if ( v3 )
  {
    v4 = *v3;
    if ( v4 )
    {
      v5 = *(_WORD *)(result + 1772);
      if ( v5 == 332 || v5 == 452 )
      {
        return RtlWriteULongToUser((_DWORD *)(v4 + 56), a2);
      }
      else
      {
        return RtlWriteULong64ToUser((_QWORD *)(v4 + 104), a2);
      }
    }
  }
  return result;
}
