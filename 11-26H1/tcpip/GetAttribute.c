/*
 * XREFs of GetAttribute @ 0x1401BBAEC
 * Callers:
 *     SrpGetAttributeFromTokenAccessInformation @ 0x1401BC0B4 (SrpGetAttributeFromTokenAccessInformation.c)
 * Callees:
 *     RtlUShortAdd @ 0x140075070 (RtlUShortAdd.c)
 *     CreateFqbnString @ 0x1401BB8B0 (CreateFqbnString.c)
 *     RtlStringCbPrintfExW @ 0x1401BBED8 (RtlStringCbPrintfExW.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1401BC190 (CalcStringContiguousBufferSizeFromLength.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall GetAttribute(
        __int64 a1,
        _UNICODE_STRING *a2,
        unsigned __int16 a3,
        _UNICODE_STRING **a4,
        ULONG Length)
{
  _UNICODE_STRING **v5; // r14
  ULONG v9; // ecx
  PVOID v10; // r15
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  int FqbnString; // esi
  __int64 v14; // rax
  unsigned __int16 *v15; // r12
  __int64 v16; // rax
  _UNICODE_STRING *v17; // r15
  WCHAR *v18; // rdi
  USHORT v19; // bx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // rax
  _UNICODE_STRING *v23; // rbx
  unsigned int v24; // ecx
  wchar_t *v25; // rdi
  size_t v26; // r13
  bool v27; // zf
  unsigned int v28; // r15d
  __int64 v30; // [rsp+30h] [rbp-30h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+40h] [rbp-20h] BYREF
  PVOID Pool2; // [rsp+48h] [rbp-18h]
  size_t pcbRemaining[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int pusResult; // [rsp+A8h] [rbp+48h] BYREF
  _UNICODE_STRING **v35; // [rsp+B8h] [rbp+58h]

  v35 = a4;
  v5 = a4;
  LODWORD(ppszDestEnd) = 0;
  if ( !a2 || a3 >= 5u )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  v9 = 128;
  if ( (unsigned __int16)(a3 - 3) > 1u )
    v9 = 256;
  for ( Length = v9; ; v9 = Length )
  {
    Pool2 = (PVOID)ExAllocatePool2(66LL, v9, 1097884741LL);
    v10 = Pool2;
    if ( !Pool2 )
      break;
    if ( *(_QWORD *)a1 )
    {
      v11 = SeQuerySecurityAttributesToken(*(_QWORD *)a1, a2, 1LL, Pool2, Length, &Length);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16);
      if ( v12 )
        v11 = SeQuerySecurityAttributesTokenAccessInformation(v12, a2, 1LL, Pool2, Length, &Length);
      else
        v11 = ZwQuerySecurityAttributesToken(*(HANDLE *)(a1 + 24), a2, 1u, Pool2, Length, &Length);
    }
    FqbnString = v11;
    if ( v11 >= 0 )
    {
      if ( *((_DWORD *)Pool2 + 1) )
      {
        v14 = *((_QWORD *)Pool2 + 1);
        if ( *(_DWORD *)(v14 + 24) )
        {
          v15 = *(unsigned __int16 **)(v14 + 32);
          if ( v15 )
          {
            if ( a3 )
            {
              switch ( a3 )
              {
                case 1u:
                  if ( !v5 || *(_WORD *)(v14 + 16) != 4 )
                    goto LABEL_52;
                  FqbnString = CreateFqbnString(*(__int64 **)(v14 + 32), v5);
                  break;
                case 3u:
                case 4u:
                  goto LABEL_52;
                case 2u:
                  if ( *(_WORD *)(v14 + 16) == 16 && v5 )
                  {
                    v20 = *((_DWORD *)v15 + 2);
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
                        FqbnString = CalcStringContiguousBufferSizeFromLength((unsigned __int16)pusResult, &ppszDestEnd);
                        if ( FqbnString >= 0 )
                        {
                          v22 = ExAllocatePool2(66LL, (unsigned int)ppszDestEnd, 1097884741LL);
                          v23 = (_UNICODE_STRING *)v22;
                          if ( v22 )
                          {
                            v24 = (unsigned __int16)pusResult;
                            v25 = (wchar_t *)(v22 + 16);
                            *(_QWORD *)(v22 + 8) = v22 + 16;
                            *(_WORD *)(v22 + 2) = v24;
                            ppszDestEnd = (NTSTRSAFE_PWSTR)(v22 + 16);
                            v26 = v24;
                            *(_WORD *)v22 = v24 - 2;
                            memset((void *)(v22 + 16), 0, v24);
                            v27 = *((_DWORD *)v15 + 2) == 0;
                            pcbRemaining[0] = v26;
                            pusResult = 0;
                            if ( !v27 )
                            {
                              v28 = pusResult;
                              while ( 1 )
                              {
                                LODWORD(v30) = *(unsigned __int8 *)(*(_QWORD *)v15 + v28);
                                RtlStringCbPrintfExW(v25, v26, &ppszDestEnd, pcbRemaining, 0, L"%02x", v30);
                                if ( ++v28 >= *((_DWORD *)v15 + 2) )
                                  break;
                                v25 = ppszDestEnd;
                                v26 = pcbRemaining[0];
                              }
                              v5 = v35;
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
                FqbnString = CalcStringContiguousBufferSizeFromLength(*v15, &ppszDestEnd);
                if ( FqbnString >= 0 )
                {
                  v16 = ExAllocatePool2(66LL, (unsigned int)ppszDestEnd, 1097884741LL);
                  v17 = (_UNICODE_STRING *)v16;
                  if ( v16 )
                  {
                    v18 = (WCHAR *)(v16 + 16);
                    v19 = *v15 + 2;
                    memset((void *)(v16 + 16), 0, v19);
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
    if ( v11 == -1073741275 )
    {
      FqbnString = 0;
      goto LABEL_53;
    }
    if ( v11 != -1073741789 )
      goto LABEL_53;
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)-1073741801;
}
