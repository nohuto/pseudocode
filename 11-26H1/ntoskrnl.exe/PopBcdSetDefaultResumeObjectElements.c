/*
 * XREFs of PopBcdSetDefaultResumeObjectElements
 * Callers:
 *     PopBcdEstablishResumeObject
 *     PopBcdRegenerateResumeObject
 * Callees:
 *     BcdGetElementData
 *     BcdSetElementDataWithFlags
 *     CmIsStateSeparationEnabled
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PopBcdSetupResumeObject
 *     wcsrchr
 */

__int64 PopBcdSetDefaultResumeObjectElements(HANDLE BcdObjectHandle, HANDLE a2, ...)
{
  PVOID Pool2; // rax
  void *v5; // r12
  NTSTATUS ElementData; // ebx
  void *v7; // rcx
  wchar_t *v8; // rbx
  const wchar_t *v9; // r13
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rax
  char *v13; // r15
  size_t v14; // rbx
  ULONG v15; // r14d
  BCD_FLAGS v16; // r8d
  BCD_FLAGS v17; // r8d
  BCD_FLAGS v18; // r8d
  ULONG v19; // ebx
  BCD_FLAGS v20; // r8d
  PVOID v22; // rax
  void *v23; // rdi
  ULONG v24; // [rsp+30h] [rbp-30h] BYREF
  _WORD v25[2]; // [rsp+34h] [rbp-2Ch] BYREF
  ULONG BufferSize; // [rsp+38h] [rbp-28h] BYREF
  ULONG v27; // [rsp+3Ch] [rbp-24h] BYREF
  ULONG v28; // [rsp+40h] [rbp-20h]
  NTSTATUS v29; // [rsp+44h] [rbp-1Ch]
  NTSTATUS v30; // [rsp+48h] [rbp-18h]
  NTSTATUS v31; // [rsp+4Ch] [rbp-14h]
  _QWORD Buffer[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v33; // [rsp+B0h] [rbp+50h] BYREF
  va_list va; // [rsp+B0h] [rbp+50h]
  __int64 v35; // [rsp+B8h] [rbp+58h] BYREF
  va_list va1; // [rsp+B8h] [rbp+58h]
  va_list va2; // [rsp+C0h] [rbp+60h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v33 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v35 = va_arg(va2, _QWORD);
  LOWORD(v35) = 0;
  LOWORD(v33) = 0;
  Buffer[0] = 0LL;
  v25[0] = 0;
  BufferSize = 0;
  if ( BcdGetElementData(a2, 0x11000001u, 0LL, &BufferSize) != STATUS_BUFFER_TOO_SMALL )
  {
    return (unsigned int)-1073741275;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, BufferSize, 'dcBP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  ElementData = BcdGetElementData(a2, 0x11000001u, Pool2, &BufferSize);
  if ( ElementData < 0 )
  {
    v7 = v5;
LABEL_5:
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)ElementData;
  }
  v13 = 0LL;
  v24 = 0;
  if ( BcdGetElementData(a2, 0x12000002u, 0LL, &v24) != STATUS_BUFFER_TOO_SMALL )
  {
    ElementData = STATUS_NOT_FOUND;
    goto LABEL_37;
  }
  v22 = ExAllocatePool2(POOL_FLAG_PAGED, v24, 'dcBP');
  v23 = v22;
  if ( !v22 )
  {
    ElementData = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_37;
  }
  ElementData = BcdGetElementData(a2, 0x12000002u, v22, &v24);
  if ( ElementData < 0 )
  {
    ExFreePoolWithTag(v23, 0);
LABEL_37:
    v23 = 0LL;
    goto LABEL_24;
  }
  v27 = 8;
  v29 = BcdGetElementData(a2, 0x15000052u, Buffer, &v27);
  v24 = 2;
  v30 = BcdGetElementData(a2, 0x16000054u, va, &v24);
  v24 = 2;
  v31 = BcdGetElementData(a2, 0x16000046u, v25, &v24);
  v8 = wcsrchr((const wchar_t *)v23, 0x5Cu);
  if ( v8 )
  {
    v9 = L"winresume.efi";
    if ( (_DWORD)qword_140F03C30 != 2 )
    {
      v9 = L"winresume.exe";
    }
    v10 = -1LL;
    v11 = ((char *)v8 - (_BYTE *)v23 + 2) >> 1;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v9[v12] );
    v28 = 2 * (v11 + v12) + 2;
    v13 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v28, 'dcBP');
    if ( v13 )
    {
      v14 = 2LL * (unsigned int)v11;
      memmove(v13, v23, v14);
      do
      {
        ++v10;
      }
      while ( v9[v10] );
      memmove(&v13[v14], v9, 2 * v10 + 2);
      v15 = BufferSize;
      ElementData = BcdSetElementDataWithFlags(BcdObjectHandle, 0x11000001u, v16, v5, BufferSize);
      if ( ElementData >= 0 )
      {
        if ( !CmIsStateSeparationEnabled()
          || (ElementData = BcdSetElementDataWithFlags(BcdObjectHandle, 0x21000005u, v17, v5, v15), ElementData >= 0) )
        {
          ElementData = BcdSetElementDataWithFlags(BcdObjectHandle, 0x12000002u, v17, v13, v28);
          if ( ElementData >= 0 )
          {
            if ( v29 >= 0 )
            {
              BcdSetElementDataWithFlags(BcdObjectHandle, 0x15000052u, v18, Buffer, v27);
            }
            v19 = v24;
            if ( v30 >= 0 )
            {
              BcdSetElementDataWithFlags(BcdObjectHandle, 0x16000054u, v18, va, v24);
            }
            if ( v31 >= 0 )
            {
              BcdSetElementDataWithFlags(BcdObjectHandle, 0x16000046u, v18, v25, v19);
            }
            ElementData = PopBcdSetupResumeObject(BcdObjectHandle);
            if ( ElementData >= 0 )
            {
              BYTE1(v35) = 0;
              LOBYTE(v35) = (_BYTE)KdDebuggerEnabled != 0;
              ElementData = BcdSetElementDataWithFlags(BcdObjectHandle, 0x26000006u, v20, va1, 2u);
              if ( ElementData >= 0 )
              {
                ElementData = 0;
              }
            }
          }
        }
      }
    }
    else
    {
      ElementData = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    ElementData = STATUS_OBJECT_TYPE_MISMATCH;
  }
LABEL_24:
  ExFreePoolWithTag(v5, 0);
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 0);
  }
  if ( v13 )
  {
    v7 = v13;
    goto LABEL_5;
  }
  return (unsigned int)ElementData;
}
