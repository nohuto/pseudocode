/*
 * XREFs of ObCreateObjectTypeEx
 * Callers:
 *     AlpcpInitSystem
 *     CmpInitializeLightWeightTransactionType
 *     EtwpInitializePrivateSessionDemuxObject
 *     IoCreateObjectTypes
 *     ObCreateObjectType
 *     TtmiInitQueues
 *     TtmiInitTerminals
 *     VRegSetup
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObpAllocateObject
 *     ObpInitObjectTypeSD
 *     ObpInsertDirectoryEntry
 *     ObpLockDirectoryExclusive
 *     ObpLockObjectTypeExclusive
 *     ObpLookupDirectoryEntry
 *     ObpReleaseLookupContext
 *     ObpUnlockObjectType
 *     RtlCopyUnicodeString
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeToMultiByteSize
 */

__int64 __fastcall ObCreateObjectTypeEx(PCUNICODE_STRING SourceString, _DWORD *Src, void *a3, __int16 *a4, _QWORD *a5)
{
  char v5; // bl
  unsigned int Length; // ecx
  char v10; // al
  wchar_t *Buffer; // rdx
  unsigned __int8 v12; // r12
  unsigned int i; // ecx
  __int16 v14; // ax
  unsigned int v16; // edi
  struct _OBJECT_TYPE *v17; // rbx
  wchar_t *v18; // r15
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  int inited; // esi
  char *v27; // rax
  UNICODE_STRING v28; // xmm0
  _QWORD *v29; // rbx
  bool v30; // zf
  unsigned int v31; // r15d
  ULONG v32; // r8d
  wchar_t *v33; // rdx
  char v34; // r13
  SIZE_T v35; // rdx
  PVOID Pool2; // rax
  char *v37; // rdx
  __int64 j; // rcx
  size_t v39; // r13
  char v40; // dl
  int v41; // ecx
  __int16 *v42; // rax
  char *v43; // rax
  _QWORD *v44; // rdx
  PVOID *v45; // rcx
  PVOID v46; // rdx
  unsigned int v47; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  ULONG BytesInMultiByteString[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v50; // [rsp+58h] [rbp-A8h]
  char *v51; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v52; // [rsp+68h] [rbp-98h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h]
  STRING v54; // [rsp+80h] [rbp-80h] BYREF
  __int16 *v55; // [rsp+90h] [rbp-70h]
  _QWORD *v56; // [rsp+98h] [rbp-68h]
  __int128 v57; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v58; // [rsp+B0h] [rbp-50h]
  _BYTE v59[28]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v60[16]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v61; // [rsp+F0h] [rbp-10h]
  unsigned __int16 MaximumLength; // [rsp+F2h] [rbp-Eh]
  int v63; // [rsp+F4h] [rbp-Ch]
  wchar_t *v64; // [rsp+F8h] [rbp-8h]
  char v65; // [rsp+108h] [rbp+8h]
  __int128 v66; // [rsp+120h] [rbp+20h]
  __int128 v67; // [rsp+130h] [rbp+30h]
  __int128 v68; // [rsp+140h] [rbp+40h]
  __int128 v69; // [rsp+150h] [rbp+50h]
  __int128 v70; // [rsp+160h] [rbp+60h]
  __int128 v71; // [rsp+170h] [rbp+70h]
  __int128 v72; // [rsp+180h] [rbp+80h]
  __int64 v73; // [rsp+190h] [rbp+90h]
  int v74; // [rsp+1A0h] [rbp+A0h]

  v5 = (char)a4;
  v55 = a4;
  v56 = a5;
  memset_0(v60, 0, 0xE0uLL);
  v53 = 0LL;
  v51 = 0LL;
  memset(v59, 0, sizeof(v59));
  v52 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  DestinationString = 0LL;
  if ( !SourceString
    || (Length = SourceString->Length, !(_WORD)Length)
    || (Length & 1) != 0
    || !Src
    || (Src[2] & 0xFFFEE00D) != 0
    || *(_WORD *)Src < 0x78u
    || *((_BYTE *)Src + 3) >= 8u
    || (v10 = *((_BYTE *)Src + 2), (v10 & 0x10) != 0) && !*((_QWORD *)Src + 7) && !*((_QWORD *)Src + 8)
    || (v10 & 4) == 0 && (Src[9] & 0xFFFFFDFF) != 0 && (v5 & 1) == 0 )
  {
    DbgPrintEx(0, 0, "Error creating object type\n");
    __debugbreak();
  }
  Buffer = SourceString->Buffer;
  v12 = 2;
  for ( i = Length >> 1; i; --i )
  {
    v14 = *Buffer++;
    if ( v14 == 92 )
    {
      return 3221225523LL;
    }
  }
  v50 = Src[9];
  if ( ObpTypeDirectoryObject )
  {
    ObpLockDirectoryExclusive((__int64)&v52, (__int64)ObpTypeDirectoryObject);
    if ( ObpLookupDirectoryEntry(&SourceString->Length, 64, (__int64)&v52) )
    {
      v16 = -1073741771;
LABEL_23:
      ObpReleaseLookupContext((__int64)&v52);
      return v16;
    }
  }
  DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, SourceString->MaximumLength, 'mNbO');
  if ( !DestinationString.Buffer )
  {
    v16 = -1073741670;
    goto LABEL_23;
  }
  DestinationString.MaximumLength = SourceString->MaximumLength;
  RtlCopyUnicodeString(&DestinationString, SourceString);
  v17 = (struct _OBJECT_TYPE *)ObpTypeObjectType;
  v18 = DestinationString.Buffer;
  if ( !ObpTypeObjectType )
  {
    memset_0(v60, 0, 0xE0uLL);
    v17 = (struct _OBJECT_TYPE *)v60;
    v19 = *(_OWORD *)Src;
    v61 = DestinationString.Length;
    v20 = *((_OWORD *)Src + 1);
    v66 = v19;
    v21 = *((_OWORD *)Src + 2);
    MaximumLength = DestinationString.MaximumLength;
    v67 = v20;
    v22 = *((_OWORD *)Src + 3);
    v65 = 2;
    v68 = v21;
    v23 = *((_OWORD *)Src + 4);
    v74 = 1416258127;
    v69 = v22;
    v24 = *((_OWORD *)Src + 5);
    v63 = *(_DWORD *)(&DestinationString.MaximumLength + 1);
    v70 = v23;
    v25 = *((_OWORD *)Src + 6);
    v64 = v18;
    v71 = v24;
    *(_QWORD *)&v24 = *((_QWORD *)Src + 14);
    v72 = v25;
    v73 = v24;
  }
  memset_0(&v57, 0, 0x40uLL);
  LODWORD(v57) = 16;
  *(_QWORD *)((char *)&v58 + 4) = *(_QWORD *)&v17->TypeInfo.DefaultPagedPoolCharge;
  HIDWORD(v58) = 2048;
  inited = ObpAllocateObject(&v57, 0, v17, (__int128 *)&DestinationString, 224, &v51, 0LL);
  if ( inited < 0 )
  {
    ObpReleaseLookupContext((__int64)&v52);
    ExFreePoolWithTag(v18, 0);
    return (unsigned int)inited;
  }
  v27 = v51;
  v28 = DestinationString;
  *((_QWORD *)v51 + 4) = 0LL;
  v29 = v27 + 48;
  v30 = (_DWORD)InitializationPhase == 0;
  *((UNICODE_STRING *)v27 + 4) = v28;
  if ( !v30 )
  {
    inited = ObpInitObjectTypeSD((__int64)(v27 + 48), a3);
    if ( inited < 0 )
    {
      ObpReleaseLookupContext((__int64)&v52);
      ObfDereferenceObject(v29);
      return (unsigned int)inited;
    }
  }
  *(_OWORD *)((char *)v29 + 44) = 0LL;
  *((_DWORD *)v29 + 15) = 0;
  v31 = 3;
  if ( ObpTypeObjectType )
  {
    v32 = SourceString->Length;
    v33 = SourceString->Buffer;
    BytesInMultiByteString[0] = 0;
    RtlUnicodeToMultiByteSize(BytesInMultiByteString, v33, v32);
    v34 = 1;
    v35 = (LOWORD(BytesInMultiByteString[0]) + 3) & 0xFFFC | 1u;
    *(_QWORD *)BytesInMultiByteString = v35;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v35, 'nTbO');
    *(_QWORD *)&DestinationString.Length = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_44;
    }
    memset_0(Pool2, 0, *(size_t *)BytesInMultiByteString);
    *(_QWORD *)&v54.Length = 0LL;
    v54.MaximumLength = BytesInMultiByteString[0];
    v54.Buffer = *(char **)&DestinationString.Length;
    if ( RtlUnicodeStringToAnsiString(&v54, SourceString, 0) >= 0 )
    {
      v37 = v54.Buffer;
      for ( j = SourceString->Length >> 1; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j < v54.MaximumLength )
        {
          v37[j] = 32;
        }
      }
      v34 = 0;
      *((_DWORD *)v29 + 48) = *(_DWORD *)v37;
    }
    ExFreePoolWithTag(*(PVOID *)&DestinationString.Length, 0);
    if ( v34 )
    {
LABEL_44:
      if ( SourceString->Length < 4u )
      {
        *((_DWORD *)v29 + 48) = 1063936591;
      }
      else
      {
        *((_DWORD *)v29 + 48) = *(_DWORD *)SourceString->Buffer;
      }
    }
  }
  else
  {
    ObpTypeObjectType = v29;
    *((_DWORD *)v29 + 11) = 1;
    *((_DWORD *)v29 + 48) = 1416258127;
  }
  v39 = 120LL;
  memset_0(v29 + 8, 0, 0x78uLL);
  if ( *(_WORD *)Src <= 0x78u )
  {
    v39 = *(unsigned __int16 *)Src;
  }
  memmove(v29 + 8, Src, v39);
  if ( *(_WORD *)Src >= 0x80u )
  {
    *((_DWORD *)v29 + 54) = Src[30];
    *((_DWORD *)v29 + 55) = Src[31];
  }
  v40 = v50;
  *((_DWORD *)v29 + 25) = v50;
  if ( (NtGlobalFlag & 0x4000) != 0 )
  {
    *((_BYTE *)v29 + 66) |= 0x20u;
  }
  v41 = (*((_BYTE *)Src + 2) & 0x10) != 0 ? 104 : 88;
  if ( (v40 & 1) != 0 )
  {
    *((_DWORD *)v29 + 26) += v41;
  }
  else
  {
    *((_DWORD *)v29 + 27) += v41;
  }
  if ( !*((_QWORD *)Src + 11) )
  {
    v29[19] = SeDefaultObjectMethod;
  }
  v29[23] = 0LL;
  v29[1] = v29;
  *v29 = v29;
  v29[26] = v29 + 25;
  v29[25] = v29 + 25;
  if ( (*((_BYTE *)v29 + 66) & 4) != 0 )
  {
    *((_DWORD *)v29 + 23) |= 0x100000u;
    v42 = &ObpDefaultObject;
  }
  else
  {
    v42 = v55;
  }
  v29[4] = v42;
  ObpLockObjectTypeExclusive((__int64)ObpTypeObjectType);
  v43 = v51 - 32;
  if ( (v51[26] & 1) == 0 )
  {
    v43 = 0LL;
  }
  v44 = ObpTypeObjectType;
  v45 = (PVOID *)*((_QWORD *)ObpTypeObjectType + 1);
  if ( *v45 != ObpTypeObjectType )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v43 = ObpTypeObjectType;
  *((_QWORD *)v43 + 1) = v45;
  v16 = -1073741670;
  *v45 = v43;
  v44[1] = v43;
  v46 = ObpTypeObjectType;
  v47 = *((_DWORD *)ObpTypeObjectType + 11);
  if ( v47 >= 0x100 )
  {
    inited = -1073741670;
  }
  else
  {
    ObpObjectTypes[v47 - 1] = (__int64)v29;
  }
  ObpUnlockObjectType((__int64)v46);
  if ( v29 != ObpTypeObjectType )
  {
    if ( inited < 0 )
    {
      goto LABEL_80;
    }
    while ( v31 < 0x100 )
    {
      if ( !_InterlockedCompareExchange64(&ObTypeIndexTable[v31], 1LL, 0LL) )
      {
        v12 = v31;
        inited = 0;
        goto LABEL_75;
      }
      ++v31;
    }
    v12 = 0;
    inited = -1073741823;
LABEL_75:
    if ( inited < 0 )
    {
LABEL_80:
      v16 = inited;
      goto LABEL_81;
    }
  }
  ObTypeIndexTable[v12] = (__int64)v29;
  *((_BYTE *)v29 + 40) = v12;
  if ( ObpTypeDirectoryObject && !ObpInsertDirectoryEntry((char *)ObpTypeDirectoryObject, (char *)v29, (__int64)&v52) )
  {
    ObTypeIndexTable[v12] = 0LL;
LABEL_81:
    ObpReleaseLookupContext((__int64)&v52);
    ObfDereferenceObject(v29);
    return v16;
  }
  ObpReleaseLookupContext((__int64)&v52);
  *v56 = v29;
  return 0LL;
}
