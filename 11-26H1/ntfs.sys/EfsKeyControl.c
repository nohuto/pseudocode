/*
 * XREFs of EfsKeyControl
 * Callers:
 *     <none>
 * Callees:
 *     DplWrapProtect
 *     DplWrapUnprotect
 *     EfspTraceLogAssert
 *     memset
 */

__int64 __fastcall EfsKeyControl(__int64 a1, unsigned int *a2, __int64 **a3)
{
  __int64 v4; // r15
  int SymmetricKey; // ebx
  __int64 *v6; // r13
  unsigned int v7; // edx
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r9d
  __int64 v12; // r8
  _BOOL8 v13; // rcx
  __int64 v14; // rcx
  __int64 cbSecret; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+40h] [rbp-48h]
  __int64 v18; // [rsp+48h] [rbp-40h]
  __int128 v19; // [rsp+58h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+20h] BYREF

  v4 = a1;
  SymmetricKey = 0;
  v19 = 0LL;
  v20 = 0;
  if ( !a1 || !a2 || !a3 || (v6 = *a3) == 0LL )
  {
    SymmetricKey = -1073741808;
    v11 = -1073741808;
    v12 = 4856LL;
    goto LABEL_44;
  }
  v7 = *a2;
  if ( v7 )
  {
    v8 = *v6;
    v9 = *(_QWORD *)(*v6 + 32);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v8 + 40);
      if ( v10 )
      {
        if ( *(_QWORD *)(v4 + 16) == v9 && *(_QWORD *)(v4 + 24) == v10 )
        {
          a1 = *(unsigned int *)(v8 + 4);
          if ( (_DWORD)a1 != 26126 && ((((_DWORD)a1 - 26128) & 0x9FFFFFFF) != 0 || (_DWORD)a1 == 1610638864) )
          {
            SymmetricKey = -1073741823;
            v11 = -1073741823;
            v12 = 4900LL;
LABEL_44:
            EfspTraceLogAssert(a1, 5, v12, v11);
            return (unsigned int)SymmetricKey;
          }
          if ( *(_DWORD *)(v8 + 80) != 1 )
          {
            SymmetricKey = -1073741823;
            v11 = -1073741823;
            v12 = 4908LL;
            goto LABEL_44;
          }
          if ( !*(_DWORD *)(v8 + 100) )
          {
            SymmetricKey = -1073741823;
            v11 = -1073741823;
            v12 = 4914LL;
            goto LABEL_44;
          }
          v13 = *(_BYTE *)(v8 + 48) != 0;
          if ( (v7 == 1) != v13 )
          {
            EfspTraceLogAssert(v13, 5, 4924LL, 0xC0000001);
          }
          a1 = *a2;
          if ( (_DWORD)a1 == 1 )
          {
            goto LABEL_24;
          }
          if ( *(_BYTE *)(*v6 + 48) )
          {
            *a2 = 1;
            a1 = 1LL;
          }
          if ( (_DWORD)a1 == 1 )
          {
LABEL_24:
            *a2 = 2;
            *(_BYTE *)(*v6 + 48) = 0;
          }
          else
          {
            v19 = *(_OWORD *)(v4 + 16);
            if ( *(_DWORD *)(v4 + 12) )
            {
              if ( (_DWORD)a1 != 2 )
              {
                SymmetricKey = -1073741823;
                v11 = -1073741823;
                v12 = 5045LL;
                goto LABEL_44;
              }
              SymmetricKey = DplWrapProtect(
                               (UCHAR *)(v4 + *(unsigned __int16 *)(v4 + 8)),
                               *(unsigned __int16 *)(v4 + 10),
                               *(void **)(v8 + 120),
                               *(_DWORD *)(v8 + 100),
                               &v19,
                               0x10u,
                               *(_QWORD *)(v8 + 128),
                               v8 + 104,
                               v17,
                               v18);
              if ( SymmetricKey >= 0 )
              {
                if ( *(_DWORD *)(v8 + 104) > (unsigned int)dword_140097F20 )
                {
                  SymmetricKey = -1073741823;
                  v11 = -1073741823;
                  v12 = 5071LL;
                  goto LABEL_44;
                }
                memset(*(void **)(v8 + 120), 0, *(unsigned int *)(v8 + 100));
                SymmetricKey = BCryptDestroyKey(*(BCRYPT_KEY_HANDLE *)(v8 + 88));
                if ( SymmetricKey < 0 )
                {
                  EfspTraceLogAssert(v14, 5, 5088LL, 0xC0000001);
                }
                *(_QWORD *)(v8 + 88) = -1LL;
                *a2 = 3;
              }
            }
            else
            {
              if ( (_DWORD)a1 != 3 )
              {
                SymmetricKey = -1073741823;
                v11 = -1073741823;
                v12 = 4967LL;
                goto LABEL_44;
              }
              if ( *(_QWORD *)(v8 + 88) != -1LL )
              {
                EfspTraceLogAssert(a1, 5, 4975LL, 0xC0000001);
              }
              v20 = *(_DWORD *)(v8 + 100);
              LODWORD(cbSecret) = 16;
              SymmetricKey = DplWrapUnprotect(
                               (UCHAR *)(v4 + *(unsigned __int16 *)(v4 + 8)),
                               *(unsigned __int16 *)(v4 + 10),
                               *(const void **)(v8 + 128),
                               *(_DWORD *)(v8 + 104),
                               &v19,
                               cbSecret,
                               *(void **)(v8 + 120),
                               &v20);
              if ( SymmetricKey >= 0 )
              {
                if ( v20 != *(_DWORD *)(v8 + 100) )
                {
                  SymmetricKey = -1073741823;
                  v11 = -1073741823;
                  v12 = 5001LL;
                  goto LABEL_44;
                }
                memset(*(void **)(v8 + 128), 0, *(unsigned int *)(v8 + 104));
                *(_DWORD *)(v8 + 104) = dword_140097F20;
                SymmetricKey = BCryptGenerateSymmetricKey(
                                 qword_140097EC0,
                                 (BCRYPT_KEY_HANDLE *)(v8 + 88),
                                 *(PUCHAR *)(v8 + 112),
                                 NumberOfBytes,
                                 *(PUCHAR *)(v8 + 120),
                                 *(_DWORD *)(v8 + 100),
                                 0);
                if ( SymmetricKey >= 0 )
                {
                  *a2 = 2;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)SymmetricKey;
}
