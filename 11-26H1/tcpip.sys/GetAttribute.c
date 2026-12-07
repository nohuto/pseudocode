/*
 * XREFs of GetAttribute
 * Callers:
 *     SrpGetAttributeFromTokenAccessInformation
 * Callees:
 *     CalcStringContiguousBufferSizeFromLength
 *     CreateFqbnString
 *     memset
 *     RtlStringCbPrintfExW
 *     RtlUShortAdd
 */

__int64 __fastcall GetAttribute(
        __int64 a1,
        const UNICODE_STRING *a2,
        unsigned __int16 a3,
        UNICODE_STRING **a4,
        ULONG ReturnLength)
{
  UNICODE_STRING **v5; // r14
  ULONG v9; // ecx
  PVOID v10; // r15
  int SecurityAttributesToken; // eax
  __int64 v12; // rcx
  int FqbnString; // esi
  __int64 v14; // rax
  __int64 v15; // r12
  UNICODE_STRING *v16; // rax
  UNICODE_STRING *v17; // r15
  WCHAR *v18; // rdi
  USHORT v19; // bx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  UNICODE_STRING *v22; // rax
  UNICODE_STRING *v23; // rbx
  unsigned int v24; // ecx
  wchar_t *p_Length; // rdi
  size_t v26; // r13
  bool v27; // zf
  unsigned int v28; // r15d
  __int64 Length; // [rsp+20h] [rbp-40h]
  __int64 v31; // [rsp+30h] [rbp-30h]
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-20h] BYREF
  PVOID Pool2; // [rsp+48h] [rbp-18h]
  size_t pcbRemaining[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int pusResult; // [rsp+A8h] [rbp+48h] BYREF
  UNICODE_STRING **v36; // [rsp+B8h] [rbp+58h]

  v36 = a4;
  v5 = a4;
  LODWORD(NumberOfBytes) = 0;
  if ( !a2 || a3 >= 5u )
  {
    return 3221225485LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v9 = 128;
  if ( (unsigned __int16)(a3 - 3) > 1u )
  {
    v9 = 256;
  }
  for ( ReturnLength = v9; ; v9 = ReturnLength )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v9, 'ApdE');
    v10 = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    if ( *(_QWORD *)a1 )
    {
      LODWORD(Length) = ReturnLength;
      SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                  *(_QWORD *)a1,
                                  (__int64)a2,
                                  1LL,
                                  (__int64)Pool2,
                                  Length,
                                  (__int64)&ReturnLength);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16);
      LODWORD(Length) = ReturnLength;
      if ( v12 )
      {
        SecurityAttributesToken = SeQuerySecurityAttributesTokenAccessInformation(
                                    v12,
                                    (__int64)a2,
                                    1LL,
                                    (__int64)Pool2,
                                    Length,
                                    (__int64)&ReturnLength);
      }
      else
      {
        SecurityAttributesToken = ZwQuerySecurityAttributesToken(
                                    *(HANDLE *)(a1 + 24),
                                    a2,
                                    1u,
                                    Pool2,
                                    ReturnLength,
                                    &ReturnLength);
      }
    }
    FqbnString = SecurityAttributesToken;
    if ( SecurityAttributesToken >= 0 )
    {
      if ( *((_DWORD *)Pool2 + 1) )
      {
        v14 = *((_QWORD *)Pool2 + 1);
        if ( *(_DWORD *)(v14 + 24) )
        {
          v15 = *(_QWORD *)(v14 + 32);
          if ( v15 )
          {
            if ( a3 )
            {
              switch ( a3 )
              {
                case 1u:
                  if ( !v5 || *(_WORD *)(v14 + 16) != 4 )
                  {
                    goto LABEL_52;
                  }
                  FqbnString = CreateFqbnString(*(__int64 **)(v14 + 32), v5);
                  break;
                case 3u:
                case 4u:
                  goto LABEL_52;
                case 2u:
                  if ( *(_WORD *)(v14 + 16) == 16 && v5 )
                  {
                    v20 = *(_DWORD *)(v15 + 8);
                    if ( v20 > 0xFFFF || (v21 = 4 * (unsigned __int16)v20, v21 > 0xFFFF) )
                    {
                      FqbnString = -1073741675;
                    }
                    else
                    {
                      LOWORD(pusResult) = 4 * v20;
                      FqbnString = RtlUShortAdd(v21, 2u, (USHORT *)&pusResult);
                      if ( FqbnString >= 0 )
                      {
                        FqbnString = CalcStringContiguousBufferSizeFromLength(pusResult, &NumberOfBytes);
                        if ( FqbnString >= 0 )
                        {
                          v22 = (UNICODE_STRING *)ExAllocatePool2(
                                                    POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                                    (unsigned int)NumberOfBytes,
                                                    'ApdE');
                          v23 = v22;
                          if ( v22 )
                          {
                            v24 = (unsigned __int16)pusResult;
                            p_Length = &v22[1].Length;
                            v22->Buffer = &v22[1].Length;
                            v22->MaximumLength = v24;
                            NumberOfBytes = (SIZE_T)&v22[1];
                            v26 = v24;
                            v22->Length = v24 - 2;
                            memset(&v22[1], 0, v24);
                            v27 = *(_DWORD *)(v15 + 8) == 0;
                            pcbRemaining[0] = v26;
                            pusResult = 0;
                            if ( !v27 )
                            {
                              v28 = pusResult;
                              while ( 1 )
                              {
                                LODWORD(v31) = *(unsigned __int8 *)(*(_QWORD *)v15 + v28);
                                RtlStringCbPrintfExW(
                                  p_Length,
                                  v26,
                                  (NTSTRSAFE_PWSTR *)&NumberOfBytes,
                                  pcbRemaining,
                                  0,
                                  L"%02x",
                                  v31);
                                if ( ++v28 >= *(_DWORD *)(v15 + 8) )
                                {
                                  break;
                                }
                                p_Length = (wchar_t *)NumberOfBytes;
                                v26 = pcbRemaining[0];
                              }
                              v5 = v36;
                              v10 = Pool2;
                            }
                            *v5 = v23;
                          }
                          else
                          {
                            FqbnString = -1073741801;
                          }
                        }
                      }
                    }
                    break;
                  }
                  goto LABEL_52;
              }
            }
            else
            {
              if ( v5 && *(_WORD *)(v14 + 16) == 3 )
              {
                FqbnString = CalcStringContiguousBufferSizeFromLength(*(_WORD *)v15, &NumberOfBytes);
                if ( FqbnString >= 0 )
                {
                  v16 = (UNICODE_STRING *)ExAllocatePool2(
                                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                            (unsigned int)NumberOfBytes,
                                            'ApdE');
                  v17 = v16;
                  if ( v16 )
                  {
                    v18 = &v16[1].Length;
                    v19 = *(_WORD *)v15 + 2;
                    memset(&v16[1], 0, v19);
                    v17->MaximumLength = v19;
                    v17->Length = 0;
                    v17->Buffer = v18;
                    RtlCopyUnicodeString(v17, (PCUNICODE_STRING)v15);
                    *v5 = v17;
                  }
                  else
                  {
                    FqbnString = -1073741801;
                  }
                  v10 = Pool2;
                }
                goto LABEL_53;
              }
LABEL_52:
              FqbnString = -1073741811;
            }
          }
        }
      }
LABEL_53:
      ExFreePoolWithTag(v10, 0);
      return (unsigned int)FqbnString;
    }
    if ( SecurityAttributesToken == -1073741275 )
    {
      FqbnString = 0;
      goto LABEL_53;
    }
    if ( SecurityAttributesToken != -1073741789 )
    {
      goto LABEL_53;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)-1073741801;
}
