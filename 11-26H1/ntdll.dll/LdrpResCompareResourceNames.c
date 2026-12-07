/*
 * XREFs of LdrpResCompareResourceNames
 * Callers:
 *     LdrpResSearchResourceInsideDirectory
 * Callees:
 *     __security_check_cookie
 *     LdrpResReadFile
 *     wcsncmp
 */

NTSTATUS __fastcall LdrpResCompareResourceNames(
        __int64 a1,
        void *a2,
        __int64 a3,
        const wchar_t *a4,
        unsigned __int64 a5,
        unsigned int *a6,
        __int16 a7,
        int *a8)
{
  unsigned __int64 v10; // rdx
  __int64 v12; // rsi
  NTSTATUS v13; // ebx
  int v14; // r13d
  unsigned __int16 *v15; // rbp
  NTSTATUS result; // eax
  unsigned __int64 v17; // rax
  size_t v18; // rsi
  int v19; // eax
  __int64 v20; // rcx
  unsigned __int16 v21; // [rsp+20h] [rbp-268h] BYREF
  HANDLE FileHandle; // [rsp+28h] [rbp-260h]
  unsigned __int64 v23; // [rsp+30h] [rbp-258h]
  __int64 v24; // [rsp+38h] [rbp-250h]
  _BYTE v25[528]; // [rsp+40h] [rbp-248h] BYREF

  FileHandle = a2;
  v10 = a5;
  v24 = a3;
  v23 = a5;
  v21 = 0;
  if ( !a5 || !a6 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = *a6;
  v13 = 0;
  if ( ((unsigned __int64)a4 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( (int)v12 >= 0 )
    {
      if ( (a7 & 0x1000) == 0 || (v12 & 0xFFFFFFFFFFFF0000uLL) == 0 )
      {
        *a8 = (_DWORD)a4 - v12;
        return v13;
      }
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    if ( (a7 & 0x1000) != 0 && (v12 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    goto LABEL_26;
  }
  if ( (int)v12 < 0 )
  {
    LODWORD(v12) = v12 & 0x7FFFFFFF;
    v14 = a7 & 0x8800;
    v15 = (unsigned __int16 *)(a5 + v12);
    if ( (a7 & 0x1000) != 0 )
    {
      if ( (unsigned __int64)v15 < a5 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      if ( v14 != 34816 )
      {
        if ( (unsigned __int64)(v15 + 2) < a5 || (unsigned __int64)(v15 + 2) > a3 + (a1 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          return STATUS_INVALID_IMAGE_FORMAT;
        }
        goto LABEL_17;
      }
    }
    else if ( v14 != 34816 )
    {
LABEL_17:
      if ( (a7 & 0x1000) != 0 && v14 != 34816 )
      {
        v17 = v12 + v10 + 2 * (*v15 + 2LL);
        if ( v17 < v10 || v17 > a3 + (a1 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          return STATUS_INVALID_IMAGE_FORMAT;
        }
      }
      if ( ((unsigned __int64)(v15 + 1) & 0xFFFFFFFFFFFF0000uLL) == 0 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v18 = *v15;
      v19 = wcsncmp(a4, v15 + 1, v18);
      if ( v19 )
      {
        goto LABEL_27;
      }
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a4[v20] );
      if ( v20 == v18 )
      {
LABEL_27:
        *a8 = v19;
        return v13;
      }
LABEL_26:
      *a8 = 1;
      return v13;
    }
    result = LdrpResReadFile((char *)a2, a5 + v12, &v21, 2u);
    if ( result < 0 )
    {
      return result;
    }
    if ( (unsigned __int64)v21 + 3 > 0x104 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    result = LdrpResReadFile((char *)FileHandle, (__int64)v15, v25, 2 * v21 + 2);
    v13 = result;
    if ( result < 0 )
    {
      return result;
    }
    v10 = v23;
    v15 = (unsigned __int16 *)v25;
    a3 = v24;
    goto LABEL_17;
  }
  *a8 = -1;
  return v13;
}
