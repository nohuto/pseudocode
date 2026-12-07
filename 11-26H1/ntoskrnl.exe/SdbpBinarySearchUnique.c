/*
 * XREFs of SdbpBinarySearchUnique
 * Callers:
 *     SdbpGetFirstIndexedRecord
 * Callees:
 *     MmIsUserAddress
 *     RtlReadULong64FromUser
 */

__int64 __fastcall SdbpBinarySearchUnique(char *a1, unsigned int a2, unsigned __int64 a3, _DWORD *a4)
{
  int v5; // esi
  int v9; // ebx
  BOOLEAN IsUserAddress; // al
  BOOLEAN v11; // r12
  int v12; // eax
  __int64 v13; // rdi
  unsigned __int64 *v14; // rax
  unsigned __int64 ULong64FromUser; // rcx
  int v16; // eax
  int v17; // eax
  __int64 result; // rax

  v5 = a2 - 1;
  v9 = 0;
  IsUserAddress = MmIsUserAddress(a1);
  *a4 = -1;
  v11 = IsUserAddress;
  if ( v5 < 0 )
  {
    LODWORD(v13) = -1;
LABEL_14:
    result = 1LL;
    if ( v9 - v5 > 1 )
    {
      *a4 = v13;
      return result;
    }
  }
  else
  {
    while ( 1 )
    {
      v12 = (v5 + v9) / 2;
      v13 = v12;
      if ( v12 < 0 || v12 >= a2 )
      {
        break;
      }
      v14 = (unsigned __int64 *)&a1[12 * v12];
      if ( v11 )
      {
        ULong64FromUser = RtlReadULong64FromUser((__int64)&a1[12 * v13]);
      }
      else
      {
        ULong64FromUser = *v14;
      }
      v16 = v13 - 1;
      if ( a3 > ULong64FromUser )
      {
        v16 = v5;
      }
      v5 = v16;
      v17 = v13 + 1;
      if ( a3 < ULong64FromUser )
      {
        v17 = v9;
      }
      v9 = v17;
      if ( v5 < v17 )
      {
        goto LABEL_14;
      }
    }
  }
  return 0LL;
}
