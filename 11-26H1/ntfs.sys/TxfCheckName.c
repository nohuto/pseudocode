/*
 * XREFs of TxfCheckName
 * Callers:
 *     NtfsAddNameToParent
 * Callees:
 *     memmove
 *     TxfLookupNextIsoName
 */

__int64 __fastcall TxfCheckName(__int64 a1, __int64 a2, UNICODE_STRING *a3, __int64 a4)
{
  const void *v7; // rbx
  RTL_AVL_TABLE *v8; // rcx
  _QWORD *v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rsi
  __int16 v12; // ax
  WCHAR *v13; // rax
  __int64 v14; // rcx
  RTL_AVL_TABLE *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  __int16 v18; // dx
  __int16 v19; // cx
  _QWORD *v20; // rcx
  __int16 v21; // cx
  bool v22; // zf
  unsigned __int16 v23; // cx
  __int64 v24; // rax
  PVOID RestartKey[3]; // [rsp+30h] [rbp-58h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-40h] BYREF
  PWCH v28; // [rsp+50h] [rbp-38h]
  _QWORD *v29; // [rsp+90h] [rbp+8h] BYREF
  __int64 v30; // [rsp+98h] [rbp+10h]

  v30 = a2;
  LODWORD(v28) = 0;
  Buffer = 0LL;
  v7 = 0LL;
  RestartKey[0] = 0LL;
  if ( (*(_DWORD *)(a1 + 436) & 0x80000) != 0 )
  {
    return 2LL;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL), 1u);
  LOWORD(Buffer) = 0;
  WORD1(Buffer) = (unsigned __int8)(a3->Length >> 1);
  v28 = a3->Buffer;
  v8 = (RTL_AVL_TABLE *)(*(_QWORD *)(a2 + 528) + 120LL);
  RestartKey[1] = 0LL;
  v9 = RtlLookupElementGenericTableAvl(v8, &Buffer);
  if ( v9 && *(__int16 *)v9 < 0 )
  {
    v19 = *(_WORD *)v9 & 3;
    v10 = 2;
    if ( v19 == 2 )
    {
      v20 = v9;
    }
    else if ( v19 == 1 )
    {
      v20 = (_QWORD *)v9[1];
    }
    else
    {
      v20 = 0LL;
    }
    v29 = v20;
  }
  else
  {
    v29 = 0LL;
    v9 = 0LL;
    v10 = 2;
  }
  if ( v9 )
  {
    if ( (*(_WORD *)v9 & 3) == 1 || (v11 = 0LL, (*(_WORD *)v9 & 3) == 2) )
    {
      v11 = v9[1];
    }
    if ( (*(_WORD *)v9 & 2) != 0 )
    {
      if ( v11 )
      {
        if ( (*(_BYTE *)v11 & 0x10) != 0 )
        {
LABEL_33:
          v10 = 0;
        }
        else
        {
          LOWORD(Buffer) = 4;
          WORD1(Buffer) = *(unsigned __int8 *)(v11 + 2);
          v12 = *(_WORD *)v11 & 3;
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              v13 = (WCHAR *)(v11 + 16);
            }
            else
            {
              v22 = v12 == 2;
              v13 = (WCHAR *)(v11 + 102);
              if ( !v22 )
              {
                v13 = 0LL;
              }
            }
          }
          else
          {
            v13 = *(WCHAR **)(v11 + 8);
          }
          v28 = v13;
          while ( 1 )
          {
            v14 = *(_QWORD *)(a2 + 528);
            if ( RestartKey[0] )
            {
              v16 = TxfLookupNextIsoName(v14, (__int16 *)&Buffer, 0, RestartKey, &v29);
              v17 = v29;
            }
            else
            {
              v15 = (RTL_AVL_TABLE *)(v14 + 120);
              RestartKey[2] = 0LL;
              if ( (Buffer & 4) != 0 )
              {
                v16 = RtlLookupFirstMatchingElementGenericTableAvl(v15, &Buffer, RestartKey);
              }
              else
              {
                RestartKey[0] = 0LL;
                v16 = RtlLookupElementGenericTableAvl(v15, &Buffer);
              }
              if ( v16 && *(__int16 *)v16 < 0 )
              {
                v21 = *(_WORD *)v16 & 3;
                if ( v21 == 2 )
                {
                  v17 = v16;
                }
                else
                {
                  v17 = v21 == 1 ? (_QWORD *)v16[1] : 0LL;
                }
                v29 = v17;
              }
              else
              {
                v17 = 0LL;
                v29 = 0LL;
                v16 = 0LL;
              }
            }
            if ( !v16 )
            {
              break;
            }
            v18 = *(_WORD *)v16;
            if ( (*(_WORD *)v16 & 1) != 0 && v17 != (_QWORD *)v16[1]
              || (v18 & 2) != 0 && (v17 != v16 || (v18 & 0x10) != 0) )
            {
              goto LABEL_33;
            }
          }
          v23 = 2 * *(unsigned __int8 *)(v11 + 2);
          *(_WORD *)a4 = v23;
          v24 = *(_WORD *)v11 & 3;
          if ( (_WORD)v24 )
          {
            if ( (_WORD)v24 == 1 )
            {
              v7 = (const void *)(v11 + 16);
            }
            else if ( (_WORD)v24 == 2 )
            {
              v7 = (const void *)(v11 + 102);
            }
          }
          else
          {
            v7 = *(const void **)(v11 + 8);
          }
          memmove(*(void **)(a4 + 8), v7, v23);
        }
      }
    }
    else
    {
      v10 = 1;
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
  return v10;
}
