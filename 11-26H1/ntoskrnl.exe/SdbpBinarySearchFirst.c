/*
 * XREFs of SdbpBinarySearchFirst
 * Callers:
 *     SdbpGetFirstIndexedRecord
 * Callees:
 *     MmIsUserAddress
 *     RtlReadULong64FromUser
 */

__int64 __fastcall SdbpBinarySearchFirst(char *a1, unsigned int a2, unsigned __int64 a3, _DWORD *a4)
{
  int v5; // edi
  unsigned int v7; // ebp
  BOOLEAN v9; // r8
  int v10; // r14d
  unsigned int v11; // esi
  int v12; // eax
  __int64 v13; // rbx
  unsigned __int64 *v14; // rax
  unsigned __int64 ULong64FromUser; // rax
  __int64 v17; // rax
  BOOLEAN IsUserAddress; // [rsp+78h] [rbp+20h]

  v5 = a2 - 1;
  v7 = a2;
  IsUserAddress = MmIsUserAddress(a1);
  v9 = IsUserAddress;
  *a4 = -1;
  if ( v5 >= 0 )
  {
    v10 = 0;
    v11 = 0;
    while ( 1 )
    {
      v12 = (v5 + v10) / 2;
      v13 = v12;
      if ( v12 < 0 || v12 >= v7 )
      {
        return 0LL;
      }
      v14 = (unsigned __int64 *)&a1[12 * v12];
      if ( v9 )
      {
        ULong64FromUser = RtlReadULong64FromUser((__int64)&a1[12 * v13]);
        v9 = IsUserAddress;
      }
      else
      {
        ULong64FromUser = *v14;
      }
      if ( a3 == ULong64FromUser )
      {
        break;
      }
      if ( a3 < ULong64FromUser )
      {
        goto LABEL_9;
      }
      v10 = v13 + 1;
LABEL_10:
      if ( v5 < v10 )
      {
        return v11;
      }
      v7 = a2;
    }
    if ( !(_DWORD)v13
      || (!v9
        ? (v17 = *(_QWORD *)&a1[12 * v13 - 12])
        : (v17 = RtlReadULong64FromUser((__int64)&a1[12 * v13 - 12]), v9 = IsUserAddress),
          v17 != a3) )
    {
      *a4 = v13;
      return 1;
    }
LABEL_9:
    v5 = v13 - 1;
    goto LABEL_10;
  }
  return 0LL;
}
