/*
 * XREFs of IoQueryInformationByName
 * Callers:
 *     NtQueryInformationByName
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlpCleanupEcps
 *     FsRtlpPrepareExtraCreateParametersForCreate
 *     IopValidateQueryInformationParameters
 *     memmove
 *     memset_0
 *     MmIsUserAddress
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

NTSTATUS IoQueryInformationByName(
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG Options,
        PIO_DRIVER_CREATE_CONTEXT DriverContext)
{
  struct _KTHREAD *CurrentThread; // rsi
  char PreviousMode; // si
  FILE_INFORMATION_CLASS v11; // r14d
  NTSTATUS result; // eax
  int v13; // ecx
  size_t Size; // r14
  __int64 v15; // rax
  struct _KTHREAD *v16; // rdx
  NTSTATUS v17; // edi
  char v18; // al
  PVOID v19; // rcx
  PVOID v20; // rcx
  __int64 v21; // rax
  struct _ECP_LIST *ExtraCreateParameter; // rcx
  char v23; // [rsp+41h] [rbp-277h]
  SIZE_T NumberOfBytes[2]; // [rsp+48h] [rbp-270h] BYREF
  __int128 Source; // [rsp+58h] [rbp-260h] BYREF
  POBJECT_ATTRIBUTES v26; // [rsp+68h] [rbp-250h]
  PIO_STATUS_BLOCK v27; // [rsp+70h] [rbp-248h]
  _DWORD v28[6]; // [rsp+80h] [rbp-238h] BYREF
  __int64 v29; // [rsp+98h] [rbp-220h]
  int v30; // [rsp+A0h] [rbp-218h]
  POBJECT_ATTRIBUTES v31; // [rsp+B0h] [rbp-208h]
  int v32; // [rsp+C0h] [rbp-1F8h]
  __int16 v33; // [rsp+C6h] [rbp-1F2h]
  ULONG v34; // [rsp+D4h] [rbp-1E4h]
  int v35; // [rsp+D8h] [rbp-1E0h]
  PVOID P; // [rsp+F0h] [rbp-1C8h]
  char v37; // [rsp+109h] [rbp-1AFh]
  _BYTE *v38; // [rsp+110h] [rbp-1A8h]
  int v39; // [rsp+118h] [rbp-1A0h]
  PVOID v40[2]; // [rsp+120h] [rbp-198h] BYREF
  __int128 v41; // [rsp+130h] [rbp-188h]
  __int64 CurrentSilo; // [rsp+140h] [rbp-178h]
  FILE_INFORMATION_CLASS v43; // [rsp+148h] [rbp-170h]
  unsigned int Lengtha; // [rsp+14Ch] [rbp-16Ch]
  char Length_4; // [rsp+150h] [rbp-168h]
  _BYTE v46[272]; // [rsp+160h] [rbp-158h] BYREF

  LODWORD(NumberOfBytes[0]) = Length;
  v26 = ObjectAttributes;
  v27 = IoStatusBlock;
  memset_0(v46, 0, sizeof(v46));
  memset_0(v28, 0, 0xE0uLL);
  Source = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (Options & 0x100) != 0 )
  {
    PreviousMode = 0;
  }
  else
  {
    PreviousMode = CurrentThread->PreviousMode;
  }
  v11 = FileInformationClass;
  result = IopValidateQueryInformationParameters(
             PreviousMode,
             (__int64)KeGetCurrentThread(),
             (unsigned int *)IoStatusBlock,
             (unsigned __int64)FileInformation,
             NumberOfBytes[0],
             Options,
             FileInformationClass);
  if ( result >= 0 )
  {
    v23 = 0;
    if ( !PreviousMode && FileInformationClass == FileCaseSensitiveInformationForceAccessCheck )
    {
      v11 = FileCaseSensitiveInformation;
      v23 = 1;
    }
    if ( (unsigned int)(v11 - 68) > 9 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v13 = 525;
    if ( !_bittest(&v13, v11 - 68) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    memset_0(v28, 0, 0xE0uLL);
    v28[0] = 14680072;
    v33 = 7;
    v35 = 1;
    v32 = 2113536;
    v34 = Options;
    v37 = 1;
    Length_4 = 1;
    v38 = v46;
    v31 = v26;
    v39 = 32;
    v43 = v11;
    Lengtha = NumberOfBytes[0];
    *(_OWORD *)v40 = 0LL;
    v41 = 0LL;
    Size = 40LL;
    LOWORD(v40[0]) = 40;
    v15 = 1LL;
    CurrentSilo = 1LL;
    if ( v23 )
    {
      v34 = Options | 1;
    }
    if ( DriverContext )
    {
      ExtraCreateParameter = DriverContext->ExtraCreateParameter;
      if ( ExtraCreateParameter )
      {
        result = FsRtlpPrepareExtraCreateParametersForCreate((ULONG_PTR)ExtraCreateParameter);
        if ( result < 0 )
        {
          return result;
        }
      }
      if ( DriverContext->DeviceObjectHint )
      {
        v39 |= 1u;
      }
      if ( DriverContext->TxnParameters )
      {
        v39 |= 4u;
      }
      if ( DriverContext->Size <= 0x28u )
      {
        Size = DriverContext->Size;
      }
      memmove(v40, DriverContext, Size);
      v15 = CurrentSilo;
    }
    if ( v15 == 1 )
    {
      CurrentSilo = (__int64)PsGetCurrentSilo();
    }
    if ( MmIsUserAddress(FileInformation) )
    {
      P = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, LODWORD(NumberOfBytes[0]), '  oI');
      if ( !P )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else
    {
      P = FileInformation;
    }
    v16 = KeGetCurrentThread();
    ++v16->OtherOperationCount;
    __incgsdword(0x2F64u);
    v17 = ObOpenObjectByNameEx(
            v26,
            (__int64)IoFileObjectType,
            PreviousMode,
            0LL,
            128,
            (__int64)v28,
            (_EJOB *)CurrentSilo,
            NumberOfBytes);
    if ( v40[1] )
    {
      v18 = FsRtlpCleanupEcps((_DWORD *)v40[1]);
      v19 = v40[1];
      if ( v18 )
      {
        v19 = 0LL;
      }
      v40[1] = v19;
    }
    if ( v30 == -1096154543 )
    {
      v17 = v28[4];
    }
    v20 = P;
    if ( FileInformation != P )
    {
      if ( v17 >= 0 )
      {
        RtlCopyToUser(FileInformation, P, Lengtha);
        v20 = P;
      }
      ExFreePoolWithTag(v20, 0);
    }
    *(_QWORD *)&Source = (unsigned int)v17;
    if ( v17 == STATUS_STOPPED_ON_SYMLINK )
    {
      v21 = v29;
    }
    else
    {
      v21 = 0LL;
      if ( v17 >= 0 )
      {
        v21 = Lengtha;
      }
    }
    *((_QWORD *)&Source + 1) = v21;
    if ( PreviousMode )
    {
      RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
    }
    return v17;
  }
  return result;
}
