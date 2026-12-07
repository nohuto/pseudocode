/*
 * XREFs of ?ConvertStringsToOneMultiString@@YAJPEAU_UNICODE_STRING@@IPEAPEAGPEAI@Z
 * Callers:
 *     ?CheckKernelBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 *     ?CheckRuntimeBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall ConvertStringsToOneMultiString(
        struct _UNICODE_STRING *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  unsigned __int16 **v4; // r12
  unsigned int v5; // ebx
  struct _UNICODE_STRING *v6; // r15
  unsigned int *v7; // r13
  __int64 v8; // rbp
  int v9; // r14d
  unsigned int v10; // r9d
  wchar_t *Buffer; // r13
  unsigned int v12; // esi
  unsigned __int64 Length; // r12
  unsigned __int64 v14; // rax
  unsigned __int16 *v15; // rdi
  __int64 v16; // rdx
  char v17; // cl
  int v18; // ebx
  unsigned __int16 *v19; // r8
  signed __int64 v20; // r11
  int v21; // eax
  int v22; // r10d
  unsigned int v23; // esi
  __int64 result; // rax
  SIZE_T v25; // rax
  unsigned __int16 *v26; // r14
  int v27; // ebx
  unsigned int i; // edi
  __int64 v29; // r11
  _DWORD v34[32]; // [rsp+40h] [rbp-1B8h]
  unsigned __int16 *v35[30]; // [rsp+C0h] [rbp-138h] BYREF

  v4 = a3;
  v5 = a2;
  v6 = a1;
  v7 = a4;
  v8 = 0LL;
  memset(v35, 0, sizeof(v35));
  v9 = 0;
  v10 = 0;
  if ( v5 )
  {
    do
    {
      if ( v6[v10].Length )
      {
        Buffer = v6[v10].Buffer;
        v12 = 0;
        Length = v6[v10].Length;
        v14 = 0LL;
        do
        {
          v15 = &Buffer[v14 / 2];
          v16 = -1LL;
          do
          {
            ++v16;
          }
          while ( v15[v16] );
          if ( !(_DWORD)v16 )
          {
            break;
          }
          v17 = 0;
          v18 = 0;
          if ( (_DWORD)v8 )
          {
            while ( !v17 )
            {
              v19 = v35[v18];
              v20 = (char *)v15 - (char *)v19;
              do
              {
                v21 = *(unsigned __int16 *)((char *)v19 + v20);
                v22 = *v19 - v21;
                if ( v22 )
                {
                  break;
                }
                ++v19;
              }
              while ( v21 );
              if ( !v22 )
              {
                v17 = 1;
              }
              if ( ++v18 >= (unsigned int)v8 )
              {
                if ( v17 )
                {
                  break;
                }
                goto LABEL_16;
              }
            }
          }
          else
          {
LABEL_16:
            if ( (unsigned int)v8 < 0x1E )
            {
              v35[v8] = v15;
              v34[v8] = v16 + 1;
              v8 = (unsigned int)(v8 + 1);
              v9 += v16 + 1;
            }
          }
          v12 += v16 + 1;
          v14 = 2LL * v12;
        }
        while ( v14 < Length );
        v6 = a1;
        v5 = a2;
      }
      ++v10;
    }
    while ( v10 < v5 );
    v4 = a3;
    v7 = a4;
  }
  v23 = v9 + 1;
  if ( (unsigned int)(v9 + 1) >= 0xFA00 )
  {
    return 3221225659LL;
  }
  v25 = 2LL * v23;
  if ( !is_mul_ok(v23, 2uLL) )
  {
    v25 = -1LL;
  }
  v26 = (unsigned __int16 *)operator new[](v25, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v26 )
  {
    return 3221225495LL;
  }
  v27 = 0;
  for ( i = 0; i < (unsigned int)v8; ++i )
  {
    if ( v23 != v27 )
    {
      RtlStringCchCopyW(&v26[v27], v23 - v27, v35[i]);
      v27 += v34[v29];
    }
  }
  result = 0LL;
  v26[v27] = 0;
  *v4 = v26;
  *v7 = v23;
  return result;
}
