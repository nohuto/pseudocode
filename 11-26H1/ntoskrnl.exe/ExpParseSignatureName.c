/*
 * XREFs of ExpParseSignatureName
 * Callers:
 *     ExpConvertSignatureName
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpTranslateHexStringToGUID
 *     ExpTranslateHexStringToULONG
 *     ExpTranslateHexStringToULONGLONG
 *     RtlGUIDFromString
 *     wcsncpy_s
 */

NTSTATUS __fastcall ExpParseSignatureName(
        wchar_t *Src,
        unsigned int a2,
        GUID *a3,
        int *a4,
        __int64 *a5,
        __int64 *a6,
        bool *a7,
        char *a8)
{
  char v8; // r10
  wchar_t v11; // dx
  GUID *v12; // r12
  bool v14; // r13
  __int64 v15; // rdi
  wchar_t v16; // cx
  NTSTATUS result; // eax
  wchar_t *Pool2; // rax
  wchar_t *v19; // r15
  NTSTATUS v20; // eax
  NTSTATUS v21; // ebx
  char v22; // dl
  __int64 v23; // rdi
  wchar_t *v24; // r15
  int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // ecx
  __int64 v28; // rbx
  __int64 v29; // rdi
  int v30; // edx
  __int64 v31; // r8
  unsigned int v32; // ecx
  __int64 v33; // rbx
  int v34; // eax
  int v35; // r8d
  __int64 v36; // r9
  unsigned int v37; // ecx
  __int64 v38; // rbx
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-58h] BYREF

  v8 = 0;
  v11 = *Src;
  v12 = (GUID *)a4;
  v14 = *Src == 123;
  v15 = 0LL;
  GuidString = 0LL;
  while ( (unsigned int)v15 < a2 )
  {
    v16 = Src[v15];
    if ( v16 == 41 )
    {
      break;
    }
    if ( v11 == 123 )
    {
      if ( v16 == 125 )
      {
        v8 = 1;
        goto LABEL_10;
      }
    }
    else if ( v16 == 45 )
    {
      goto LABEL_10;
    }
    v15 = (unsigned int)(v15 + 1);
  }
  if ( v11 == 123 )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_10:
  if ( (unsigned int)v15 <= 8 )
  {
    if ( v11 != 123 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v14 = 1;
  }
  if ( v8 == 1 )
  {
    v15 = (unsigned int)(v15 + 1);
    GuidString.Buffer = Src;
    GuidString.Length = 2 * v15;
    GuidString.MaximumLength = 2 * v15;
    result = RtlGUIDFromString(&GuidString, a3);
    if ( result < 0 )
    {
      return result;
    }
    goto LABEL_23;
  }
LABEL_16:
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * (unsigned int)(v15 + 1), 'rvnE');
  v19 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  wcsncpy_s(Pool2, (unsigned int)(v15 + 1), Src, (unsigned int)v15);
  v19[v15] = 0;
  if ( v14 )
  {
    v20 = ExpTranslateHexStringToGUID((__int64)v19, a3);
  }
  else
  {
    v20 = ExpTranslateHexStringToULONG((__int64)v19, a3);
  }
  v21 = v20;
  ExFreePoolWithTag(v19, 0);
  if ( v21 < 0 )
  {
    return v21;
  }
  v12 = (GUID *)a4;
LABEL_23:
  if ( (unsigned int)v15 < a2 )
  {
    v22 = 0;
    if ( Src[v15] != 45 )
    {
LABEL_47:
      if ( Src[v15] == 41 && (v14 || v22) )
      {
        *a7 = v14;
        *a8 = v22;
        return 0;
      }
      return STATUS_INVALID_PARAMETER;
    }
    v23 = (unsigned int)(v15 + 1);
    if ( (unsigned int)v23 < a2 )
    {
      v24 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x22uLL, 'rvnE');
      if ( v24 )
      {
        v25 = v23;
        v26 = (unsigned int)v23;
        do
        {
          if ( Src[v23] == 45 )
          {
            break;
          }
          v23 = (unsigned int)(v23 + 1);
        }
        while ( (unsigned int)v23 < a2 );
        v27 = v23 - v25;
        if ( (unsigned int)(v23 - v25 - 1) > 7 )
        {
          goto LABEL_51;
        }
        v28 = v27;
        wcsncpy_s(v24, 0x11uLL, &Src[v26], v27);
        v24[v28] = 0;
        v21 = ExpTranslateHexStringToULONG((__int64)v24, v12);
        if ( v21 < 0 )
        {
LABEL_52:
          ExFreePoolWithTag(v24, 0);
          return v21;
        }
        v29 = (unsigned int)(v23 + 1);
        if ( (unsigned int)v29 >= a2 )
        {
          goto LABEL_51;
        }
        v30 = v29;
        v31 = (unsigned int)v29;
        do
        {
          if ( Src[v29] == 45 )
          {
            break;
          }
          v29 = (unsigned int)(v29 + 1);
        }
        while ( (unsigned int)v29 < a2 );
        v32 = v29 - v30;
        if ( (unsigned int)(v29 - v30 - 1) > 0xF )
        {
          goto LABEL_51;
        }
        v33 = v32;
        wcsncpy_s(v24, 0x11uLL, &Src[v31], v32);
        v24[v33] = 0;
        v34 = ExpTranslateHexStringToULONGLONG((__int64)v24, a5);
        if ( v34 < 0 )
        {
          v21 = v34;
          goto LABEL_52;
        }
        v15 = (unsigned int)(v29 + 1);
        if ( (unsigned int)v15 >= a2 )
        {
          goto LABEL_51;
        }
        v35 = v15;
        v36 = (unsigned int)v15;
        do
        {
          if ( Src[v15] == 41 )
          {
            break;
          }
          v15 = (unsigned int)(v15 + 1);
        }
        while ( (unsigned int)v15 < a2 );
        v37 = v15 - v35;
        if ( (unsigned int)(v15 - v35 - 1) > 0xF )
        {
LABEL_51:
          v21 = STATUS_INVALID_PARAMETER;
          goto LABEL_52;
        }
        v38 = v37;
        wcsncpy_s(v24, 0x11uLL, &Src[v36], v37);
        v24[v38] = 0;
        v21 = ExpTranslateHexStringToULONGLONG((__int64)v24, a6);
        ExFreePoolWithTag(v24, 0);
        if ( v21 < 0 )
        {
          return v21;
        }
        if ( (unsigned int)v15 < a2 )
        {
          v22 = 1;
          goto LABEL_47;
        }
        return STATUS_INVALID_PARAMETER;
      }
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return STATUS_INVALID_PARAMETER;
}
