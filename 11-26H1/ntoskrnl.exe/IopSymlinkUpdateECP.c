/*
 * XREFs of IopSymlinkUpdateECP
 * Callers:
 *     IopGraftName
 *     IopParseDevice
 *     IopSymlinkApplyToOpenedName
 *     IopSymlinkRememberJunction
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlFreeExtraCreateParameter
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkFreeRelatedMountPointChain
 *     IopSymlinkGetECP
 *     IopSymlinkRemoveECP
 *     memmove
 *     RtlCopyUnicodeString
 */

__int64 __fastcall IopSymlinkUpdateECP(
        PIRP Irp,
        UNICODE_STRING *a2,
        unsigned __int16 a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        __int16 a6)
{
  ULONG Flags; // eax
  _ECP_LIST *UserBuffer; // rbx
  UNICODE_STRING *v10; // rdi
  __int64 Length; // rcx
  __int16 v13; // r15
  __int16 v14; // ax
  UNICODE_STRING *v16; // rbp
  int v17; // ebx
  _QWORD *v18; // rsi
  unsigned int v19; // ebx
  wchar_t *Buffer; // rdx
  _QWORD *Pool2; // rax
  UNICODE_STRING *v22; // [rsp+60h] [rbp+8h] BYREF
  PVOID EcpContext; // [rsp+68h] [rbp+10h] BYREF
  PVOID v24; // [rsp+78h] [rbp+20h] BYREF

  EcpContext = a2;
  Flags = Irp->Flags;
  UserBuffer = 0LL;
  v22 = 0LL;
  v10 = a2;
  if ( (Flags & 0x80u) != 0 )
  {
    UserBuffer = (_ECP_LIST *)Irp->UserBuffer;
  }
  IopSymlinkGetECP(UserBuffer, (PVOID *)&v22);
  Length = a4->Length;
  v13 = a6;
  if ( v10[1].MaximumLength < (unsigned __int16)Length )
  {
    v16 = v22;
    v24 = 0LL;
    if ( v22 == v10 )
    {
      IopSymlinkRemoveECP(UserBuffer, &EcpContext);
      v17 = IopSymlinkAllocateAndAddECP(Irp, &v24, a4->Length);
      if ( v17 < 0 )
      {
        FsRtlFreeExtraCreateParameter(EcpContext);
        return (unsigned int)v17;
      }
      v10 = (UNICODE_STRING *)EcpContext;
      v18 = v24;
    }
    else
    {
      if ( (UNICODE_STRING *)v22->Buffer != v10 )
      {
        do
        {
          v16 = (UNICODE_STRING *)v16->Buffer;
        }
        while ( (UNICODE_STRING *)v16->Buffer != v10 );
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length + 32, 'iSoI');
      v18 = Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      v16->Buffer = (wchar_t *)Pool2;
    }
    v19 = a4->Length;
    Buffer = a4->Buffer;
    v18[1] = v10->Buffer;
    *((_DWORD *)v18 + 1) = 0;
    *((_WORD *)v18 + 8) = 0;
    *((_WORD *)v18 + 9) = v19;
    v18[3] = v18 + 4;
    *(_WORD *)v18 = a3;
    *((_WORD *)v18 + 1) = v13;
    memmove(v18 + 4, Buffer, v19);
    *((_WORD *)v18 + 8) += v19;
    if ( v10 == v16 )
    {
      v10->Buffer = 0LL;
      FsRtlFreeExtraCreateParameter(v10);
    }
    else
    {
      ExFreePoolWithTag(v10, 'iSoI');
    }
    v10 = (UNICODE_STRING *)v18;
  }
  else
  {
    RtlCopyUnicodeString(v10 + 1, a4);
  }
  v14 = a5;
  v10->MaximumLength = v13;
  *(&v10->MaximumLength + 1) = v14;
  v10->Length = a3;
  if ( (v10->MaximumLength & 1) == 0 )
  {
    IopSymlinkFreeRelatedMountPointChain((__int64)v10);
  }
  return 0LL;
}
