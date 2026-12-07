/*
 * XREFs of MicrocodeGetRecord
 * Callers:
 *     PrExtGetRecord
 * Callees:
 *     AMDMicrocodeMetaDataCheck
 *     DrpGetRecord
 *     DrpGetRecordCount
 *     DrpGetSectionAtIndex
 *     IntelMicrocodeMetaDataCheck
 */

__int64 __fastcall MicrocodeGetRecord(
        int a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int *a6)
{
  __int64 v8; // rdi
  _DWORD *v10; // rbp
  unsigned int v11; // esi
  __int64 v12; // r12
  char v13; // r14
  unsigned int i; // eax
  _DWORD *v15; // rbx
  int v16; // r11d
  _DWORD *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  signed int v21; // eax
  char v22; // al
  __int64 v23; // rcx
  unsigned int v24; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v25; // [rsp+24h] [rbp-54h]
  _DWORD *v26; // [rsp+28h] [rbp-50h] BYREF
  _DWORD *v27; // [rsp+30h] [rbp-48h] BYREF

  v26 = 0LL;
  v27 = 0LL;
  v8 = a2;
  if ( !a2 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    *a6 = 0;
    return 3221226021LL;
  }
  v24 = 0;
  if ( (int)DrpGetRecordCount(a2, a3, (__int64)&v24) < 0 )
  {
    return 3221225485LL;
  }
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = 0;
  for ( i = 0; ; i = v25 + 1 )
  {
    v25 = i;
    if ( i >= v24 )
    {
      break;
    }
    if ( (int)DrpGetSectionAtIndex(v8, a3, i, (__int64)&v26) < 0 )
    {
      return 3221225485LL;
    }
    v15 = v26;
    if ( *v26 == a1 )
    {
      if ( (int)DrpGetRecord(v8, a3, (__int64)v26, (__int64)&v27) < 0 )
      {
        return 3221225485LL;
      }
      v17 = v27;
      if ( !v27 )
      {
        return 3221225485LL;
      }
      if ( v16 != 1 )
      {
        if ( v16 != 2 )
        {
          if ( v16 == 13 )
          {
            goto LABEL_14;
          }
          goto LABEL_44;
        }
        if ( *((_QWORD *)v15 + 3) + *((_QWORD *)v27 + 1) + 4 * v27[7] + 32 > a3 )
        {
          goto LABEL_44;
        }
        v20 = IntelMicrocodeMetaDataCheck((__int64)v27, v15[2]);
LABEL_26:
        if ( v20 < 0 )
        {
          goto LABEL_44;
        }
        if ( PatchConfigFound )
        {
          v23 = *((_QWORD *)v15 + 2);
          *a4 = v17;
          *a5 = v23;
          HIDWORD(xmmword_140EFC830) = v15[2];
          byte_140EFC840 = 1;
          *a6 = HIDWORD(xmmword_140EFC830);
          return 0LL;
        }
        v22 = *((_BYTE *)v17 + 4);
        if ( SelfhostEnabled )
        {
          if ( v10 )
          {
            if ( v13 )
            {
              if ( !v22 || v13 != v22 )
              {
                goto LABEL_44;
              }
            }
            else if ( v22 )
            {
              v12 = *((_QWORD *)v15 + 2);
              v10 = v17;
              v11 = v15[2];
              v13 = *((_BYTE *)v17 + 4);
            }
            if ( v11 >= v15[2] )
            {
LABEL_44:
              v8 = a2;
              continue;
            }
            v11 = v15[2];
          }
          else
          {
            v11 = v15[2];
          }
          v13 = *((_BYTE *)v17 + 4);
        }
        else
        {
          if ( v11 >= v15[2] || v22 )
          {
            goto LABEL_44;
          }
          v11 = v15[2];
          v13 = 0;
        }
        v12 = *((_QWORD *)v15 + 2);
        v10 = v17;
        goto LABEL_44;
      }
LABEL_14:
      v18 = *((_QWORD *)v15 + 3);
      if ( *v27 == 1 )
      {
        if ( v18 + 28 > a3 )
        {
          goto LABEL_21;
        }
        v19 = (unsigned int)v27[6] + 7LL;
LABEL_23:
        v21 = a3 < v18 + *((_QWORD *)v27 + 1) + 4 * v19 ? 0xC000000D : 0;
      }
      else
      {
        if ( *v27 != 13 )
        {
          goto LABEL_44;
        }
        if ( v18 + 36 <= a3 )
        {
          v19 = (unsigned int)v27[8] + 9LL;
          goto LABEL_23;
        }
LABEL_21:
        v21 = -1073741811;
      }
      if ( v21 < 0 )
      {
        goto LABEL_44;
      }
      v20 = AMDMicrocodeMetaDataCheck(v27, v15[2]);
      goto LABEL_26;
    }
  }
  *a4 = v10;
  *a5 = v12;
  *a6 = v11;
  if ( v10 )
  {
    HIDWORD(xmmword_140EFC830) = v11;
    return 0LL;
  }
  return 3221226021LL;
}
