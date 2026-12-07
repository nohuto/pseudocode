/*
 * XREFs of TxfCheckNamePair
 * Callers:
 *     NtfsAddNameToParent
 *     NtfsGenerateDosName
 *     NtfsSetShortNameInfo
 * Callees:
 *     NtfsCollateNames
 *     TxfLookupNextIsoName
 */

__int64 __fastcall TxfCheckNamePair(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 result; // rax
  unsigned int v9; // ebx
  _QWORD *v10; // rdi
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int16 v17; // cx
  _QWORD *v18; // rcx
  __int16 v19; // ax
  _QWORD *v20; // rax
  bool v21; // zf
  _QWORD *v22; // [rsp+38h] [rbp-70h] BYREF
  PVOID RestartKey[3]; // [rsp+40h] [rbp-68h] BYREF
  __int64 Buffer; // [rsp+58h] [rbp-50h] BYREF
  __int64 v25; // [rsp+60h] [rbp-48h]
  __int128 v26; // [rsp+68h] [rbp-40h] BYREF

  result = 0LL;
  LODWORD(v25) = 0;
  Buffer = 0LL;
  v9 = 0;
  v22 = 0LL;
  v10 = 0LL;
  RestartKey[0] = 0LL;
  v26 = 0LL;
  v11 = 1;
  v12 = *(_QWORD *)(a2 + 528);
  if ( v12 && (*(_DWORD *)(a1 + 436) & 0x80000) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 400);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          LOWORD(Buffer) = 4;
          if ( v11 )
          {
            WORD1(Buffer) = (unsigned __int8)(*(_WORD *)a3 >> 1);
            v14 = *(_QWORD *)(a3 + 8);
          }
          else
          {
            WORD1(Buffer) = (unsigned __int8)(*(_WORD *)a4 >> 1);
            v14 = *(_QWORD *)(a4 + 8);
          }
          v25 = v14;
          v15 = *(_QWORD *)(a2 + 528);
          if ( RestartKey[0] )
          {
            v16 = TxfLookupNextIsoName(v15, (__int16 *)&Buffer, 1, RestartKey, &v22);
            v18 = v22;
          }
          else
          {
            RestartKey[1] = 0LL;
            v16 = RtlLookupFirstMatchingElementGenericTableAvl((PRTL_AVL_TABLE)(v15 + 120), &Buffer, RestartKey);
            if ( v16 )
            {
              v17 = *(_WORD *)v16 & 3;
              if ( v17 == 2 )
              {
                v18 = v16;
              }
              else
              {
                v18 = v17 == 1 ? (_QWORD *)v16[1] : 0LL;
              }
              v22 = v18;
            }
            else
            {
              v18 = 0LL;
              v22 = 0LL;
              v16 = 0LL;
            }
          }
          if ( v16 )
          {
            break;
          }
          if ( !v11 )
          {
            goto LABEL_41;
          }
          v11 = 0;
          RestartKey[0] = 0LL;
        }
        if ( v18[3] != v13 )
        {
          v9 = -33;
          goto LABEL_41;
        }
        if ( (*(_BYTE *)v16 & 0x10) != 0 && !a5 )
        {
          v9 = -34;
          goto LABEL_41;
        }
        if ( !v11 )
        {
          break;
        }
        if ( v10 )
        {
          v9 = -35;
          goto LABEL_41;
        }
        v10 = v18;
        RestartKey[2] = v18;
      }
      if ( v10 != v18 )
      {
        v9 = -36;
        goto LABEL_41;
      }
      WORD1(v26) = 2 * *((unsigned __int8 *)v10 + 2);
      LOWORD(v26) = WORD1(v26);
      v19 = *(_WORD *)v10 & 3;
      if ( v19 )
      {
        if ( v19 == 1 )
        {
          v20 = v10 + 2;
        }
        else
        {
          v21 = v19 == 2;
          v20 = (_QWORD *)((char *)v10 + 102);
          if ( !v21 )
          {
            v20 = 0LL;
          }
        }
      }
      else
      {
        v20 = (_QWORD *)v10[1];
      }
      *((_QWORD *)&v26 + 1) = v20;
    }
    while ( !(unsigned int)NtfsCollateNames(
                             *(_QWORD *)(*(_QWORD *)(a2 + 192) + 784LL),
                             *(_DWORD *)(*(_QWORD *)(a2 + 192) + 780LL),
                             (unsigned __int16 *)&v26,
                             (unsigned __int16 *)a3,
                             0xFFFFFFFF,
                             0) );
    v9 = -37;
LABEL_41:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
    return v9;
  }
  return result;
}
