/*
 * XREFs of LdrIsResItemExist
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetFromMUIMemCache
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrRscIsTypeExist
 */

int __fastcall LdrIsResItemExist(PVOID BaseOfImage, const wchar_t **a2, __int64 a3, unsigned int a4)
{
  _DWORD *v7; // rax
  unsigned __int64 v8; // rbx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // r9
  int result; // eax
  int v13; // [rsp+40h] [rbp-58h] BYREF
  unsigned int *v14; // [rsp+48h] [rbp-50h] BYREF
  _DWORD *v15; // [rsp+50h] [rbp-48h] BYREF
  int v16; // [rsp+58h] [rbp-40h] BYREF
  _QWORD v17[3]; // [rsp+60h] [rbp-38h] BYREF

  v13 = 0;
  v14 = 0LL;
  v7 = LdrpGetFromMUIMemCache((unsigned __int64)BaseOfImage, 0, 0LL, 8);
  v15 = v7;
  v8 = (unsigned __int64)v7;
  if ( v7 == (_DWORD *)-1LL )
  {
    return 0x80000;
  }
  if ( v7 )
  {
    goto LABEL_9;
  }
  v17[1] = 1LL;
  v17[0] = L"MUI";
  v17[2] = 0LL;
  LdrpSearchResourceSection_U(BaseOfImage, (__int64)v17, 3u, 0x2000030u, (__int64)&v14);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v10 = LdrpAccessResourceDataNoMultipleLanguage((unsigned __int64)BaseOfImage, v14, (unsigned __int64 *)&v15, &v16);
    if ( v10 >= 0 )
    {
      v11 = (__int64)v15;
      if ( *v15 == -20054323 )
      {
        v8 = (unsigned __int64)v15;
        goto LABEL_8;
      }
      v10 = -1073741701;
    }
  }
  v11 = -1LL;
  v8 = 0LL;
LABEL_8:
  LdrpSetAlternateResourceModuleHandle((__int64)BaseOfImage, 0LL, 0LL, v11, 0, 2, v10, 0LL);
  if ( !v8 )
  {
    return 0x80000;
  }
LABEL_9:
  if ( (int)LdrRscIsTypeExist((unsigned int *)v8, *a2, a4, &v13) < 0 )
  {
    return 393216;
  }
  result = v13;
  if ( (*(_DWORD *)(v8 + 20) & 0x100) != 0 )
  {
    result = v13 | 0x100000;
  }
  if ( (*(_BYTE *)(v8 + 16) & 0x10) != 0 )
  {
    return result | 0x200000;
  }
  return result;
}
