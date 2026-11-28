/*
 * XREFs of EfsSameContext @ 0x1401F4234
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14011ABD8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 * Callees:
 *     EfspIsAesKeyValid @ 0x14003671C (EfspIsAesKeyValid.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     EfsSameDesKeyBlob @ 0x14011B4D4 (EfsSameDesKeyBlob.c)
 *     EfspIsDesKeyValid @ 0x14011C180 (EfspIsDesKeyValid.c)
 *     EfsSameAesKeyBlob @ 0x1401F5988 (EfsSameAesKeyBlob.c)
 */

__int64 __fastcall EfsSameContext(int *a1, int *a2, _BYTE *a3)
{
  int v6; // r13d
  unsigned int v7; // ebx
  unsigned int v8; // edi
  char v9; // al
  int *v10; // rbp
  _DWORD *v11; // r12
  __int64 result; // rax
  char v13; // dl
  int v14; // r13d
  char v15; // al
  __int64 v16; // rcx
  const void *v17; // rdx
  int *v18; // rcx
  size_t v19; // r8
  int v20; // r8d
  int *v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h]
  char v24; // [rsp+90h] [rbp+8h] BYREF
  char v25; // [rsp+98h] [rbp+10h]
  char v26; // [rsp+A0h] [rbp+18h]
  int *v27; // [rsp+A8h] [rbp+20h]

  v21 = 0LL;
  v6 = 0;
  v27 = 0LL;
  v7 = 0;
  *a3 = 0;
  v24 = 0;
  v23 = 0LL;
  v22 = 0LL;
  if ( a1 == a2 )
  {
    *a3 = 1;
    return 0LL;
  }
  v8 = a1[1];
  if ( v8 != a2[1]
    || a1[6] != a2[6]
    || *((_QWORD *)a1 + 4) != *((_QWORD *)a2 + 4)
    || *((_QWORD *)a1 + 5) != *((_QWORD *)a2 + 5) )
  {
    return 0LL;
  }
  if ( v8 == 26128 || v8 == 26126 || v8 == 536897040 || (v9 = 0, v8 == 1073767952) )
    v9 = 1;
  v26 = v9;
  if ( v8 == 26113 || (v25 = 0, v8 == 26116) )
    v25 = 1;
  v10 = a1 + 20;
  v11 = a2 + 20;
  if ( v9 )
  {
    v6 = *v10;
    v21 = a1 + 20;
    v27 = a2 + 20;
    if ( v6 == *v11 )
    {
      result = EfspIsAesKeyValid((__int64)(a1 + 20), &v24);
      if ( !v24 )
        return result;
      if ( (int)result < 0 )
        return result;
      result = EfspIsAesKeyValid((__int64)v11, &v24);
      v7 = result;
      if ( !v24 || (int)result < 0 )
        return result;
      goto LABEL_16;
    }
    return 0LL;
  }
LABEL_16:
  v13 = v25;
  if ( !v25 )
    goto LABEL_17;
  v23 = (__int64)v10;
  v22 = (__int64)v11;
  if ( *v10 != *v11 )
    return v7;
  result = EfspIsDesKeyValid((__int64)v10, &v24);
  if ( v24 )
  {
    if ( (int)result >= 0 )
    {
      result = EfspIsDesKeyValid((__int64)v11, &v24);
      v7 = result;
      if ( v24 )
      {
        if ( (int)result >= 0 )
        {
          v13 = v25;
LABEL_17:
          if ( a1[6] != 1 )
          {
            v16 = *((_QWORD *)a1 + 7) - *((_QWORD *)a2 + 7);
            if ( !v16 )
              v16 = *((_QWORD *)a1 + 8) - *((_QWORD *)a2 + 8);
            if ( v16 )
              return v7;
          }
          if ( !v26 )
            goto LABEL_42;
          v14 = v6 - 1;
          if ( !v14 )
          {
            v15 = EfsSameAesKeyBlob(v21, v27, v8);
LABEL_21:
            *a3 = v15;
            return v7;
          }
          if ( v14 == 2 )
          {
            if ( *a1 != *a2 )
              return v7;
            v17 = v27 + 2;
            v18 = v21 + 2;
            v19 = (unsigned int)(*a1 - 88);
          }
          else
          {
LABEL_42:
            if ( v13 )
            {
              v15 = EfsSameDesKeyBlob(v23, v22, v8);
              goto LABEL_21;
            }
            v17 = v11;
            v20 = *a1;
            v18 = v10;
            if ( *a1 >= (unsigned int)*a2 )
              v20 = *a2;
            v19 = (unsigned int)(v20 - 87);
          }
          v15 = memcmp(v18, v17, v19) == 0;
          goto LABEL_21;
        }
      }
    }
  }
  return result;
}
