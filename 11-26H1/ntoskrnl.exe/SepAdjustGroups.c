/*
 * XREFs of SepAdjustGroups
 * Callers:
 *     NtAdjustGroupsToken
 * Callees:
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlEqualSid
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall SepAdjustGroups(
        __int64 a1,
        char a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char *Destination,
        _DWORD *a8,
        _DWORD *a9,
        char *a10,
        char a11)
{
  int v12; // r11d
  char v14; // si
  char v15; // r12
  __int64 v16; // r10
  char v17; // bl
  unsigned int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // r15
  unsigned __int8 *v21; // r9
  int v22; // ebp
  unsigned int i; // r14d
  BOOLEAN v24; // al
  __int64 result; // rax
  int v26; // edx
  unsigned __int8 *v27; // rdx
  unsigned int v28; // esi
  int *v29; // rcx
  _QWORD *v30; // rcx
  char v31; // cl
  __int64 v32; // rdx
  int v33; // eax
  unsigned int v34; // eax
  int *v35; // rcx
  _QWORD *v36; // rcx
  char v37; // r14
  unsigned int v38; // esi
  int v39; // [rsp+20h] [rbp-68h]
  int v40; // [rsp+24h] [rbp-64h]
  unsigned int v41; // [rsp+28h] [rbp-60h]
  unsigned __int8 *Source; // [rsp+30h] [rbp-58h]
  int v47; // [rsp+D0h] [rbp+48h]

  v12 = 0;
  v14 = a3;
  v15 = a2;
  v39 = 0;
  v16 = a1;
  v41 = 0;
  v17 = 1;
  *a9 = 0;
  v18 = 1;
  v40 = 1;
  while ( v18 < *(_DWORD *)(v16 + 124) )
  {
    v19 = *(_QWORD *)(v16 + 152);
    v20 = 16LL * v18;
    v21 = *(unsigned __int8 **)(v19 + v20);
    v22 = *(_DWORD *)(v19 + v20 + 8);
    Source = v21;
    v47 = v22;
    if ( !v14 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= a4 || v14 )
        {
          v15 = a2;
          v12 = v39;
          v18 = v40;
          goto LABEL_10;
        }
        v24 = RtlEqualSid(v21, *(PSID *)(a5 + 16LL * i));
        v16 = a1;
        if ( v24 )
        {
          v14 = 1;
          ++v41;
          v26 = *(_DWORD *)(v20 + *(_QWORD *)(a1 + 152) + 8);
          if ( (*(_BYTE *)(a5 + 16LL * i + 8) & 4) != (v26 & 4) )
          {
            if ( (v26 & 1) != 0 )
            {
              return 3221225565LL;
            }
            if ( (v26 & 0x10) != 0 )
            {
              return 3221226163LL;
            }
            v27 = Source;
            v28 = (4 * Source[1] + 11) & 0xFFFFFFFC;
            v39 += v28;
            if ( a2 )
            {
              if ( a6 )
              {
                v35 = (int *)(16LL * (unsigned int)*a9 + a6 + 16);
                if ( a11 )
                {
                  RtlWriteULongToUser(v35, v22);
                  v27 = Source;
                }
                else
                {
                  *v35 = v22;
                }
                v36 = (_QWORD *)(((16LL * (unsigned int)*a9) | 8) + a6);
                if ( a11 )
                {
                  RtlWriteULong64ToUser(v36, (__int64)Destination);
                  RtlCopyToUser(Destination, Source, v28);
                }
                else
                {
                  *v36 = Destination;
                  RtlCopyVolatileMemory(Destination, v27, v28);
                }
                v22 = v47;
                v16 = a1;
                Destination += v28;
              }
              *(_DWORD *)(v20 + *(_QWORD *)(v16 + 152) + 8) &= ~(*(_DWORD *)(v20 + *(_QWORD *)(v16 + 152) + 8) & 4);
              *(_DWORD *)(v20 + *(_QWORD *)(v16 + 152) + 8) |= *(_DWORD *)(a5 + 16LL * i + 8) & 4;
            }
            ++*a9;
            v14 = 1;
          }
        }
        v21 = Source;
      }
    }
    if ( (v22 & 2) != 0 && (v22 & 4) == 0 )
    {
      v31 = 1;
LABEL_53:
      v37 = v31;
      if ( !v31 )
      {
        goto LABEL_11;
      }
      goto LABEL_54;
    }
    v31 = 0;
    if ( (v22 & 2) != 0 || (v22 & 4) == 0 )
    {
      goto LABEL_53;
    }
    v37 = 0;
LABEL_54:
    v38 = (4 * v21[1] + 11) & 0xFFFFFFFC;
    v12 += v38;
    v39 = v12;
    if ( v15 )
    {
      if ( a6 )
      {
        v29 = (int *)(a6 + 16LL * (unsigned int)*a9 + 16);
        if ( a11 )
        {
          RtlWriteULongToUser(v29, v22);
          v21 = Source;
        }
        else
        {
          *v29 = v22;
        }
        v30 = (_QWORD *)(a6 + ((16LL * (unsigned int)*a9) | 8));
        if ( a11 )
        {
          RtlWriteULong64ToUser(v30, (__int64)Destination);
          RtlCopyToUser(Destination, Source, v38);
        }
        else
        {
          *v30 = Destination;
          RtlCopyVolatileMemory(Destination, v21, v38);
        }
        v18 = v40;
        v31 = v37;
        v16 = a1;
        v12 = v39;
        Destination += v38;
      }
      v32 = *(_QWORD *)(v16 + 152);
      v15 = a2;
      v33 = *(_DWORD *)(v32 + v20 + 8);
      if ( v31 )
      {
        v34 = v33 | 4;
      }
      else
      {
        v34 = v33 & 0xFFFFFFFB;
      }
      *(_DWORD *)(v32 + v20 + 8) = v34;
    }
    ++*a9;
LABEL_10:
    v14 = a3;
LABEL_11:
    v40 = ++v18;
  }
  result = 0LL;
  if ( !v14 && v41 < a4 )
  {
    result = 262LL;
  }
  if ( !*a9 || !v15 )
  {
    v17 = 0;
  }
  *a10 = v17;
  if ( a6 )
  {
    *a8 = v12 + ((16 * *a9) | 8);
  }
  return result;
}
