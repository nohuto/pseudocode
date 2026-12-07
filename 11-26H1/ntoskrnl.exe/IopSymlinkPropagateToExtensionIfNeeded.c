/*
 * XREFs of IopSymlinkPropagateToExtensionIfNeeded
 * Callers:
 *     IopParseDevice
 * Callees:
 *     ExFreePoolWithTag
 *     FsRtlAllocateExtraCreateParameterFromLookasideList
 *     FsRtlFreeExtraCreateParameter
 *     IopAllocateFileObjectExtension
 *     IopSetTypeSpecificFoExtension
 *     IopSymlinkFreeRelatedMountPointChain
 *     IopSymlinkRemoveECP
 *     memmove
 */

__int64 __fastcall IopSymlinkPropagateToExtensionIfNeeded(__int64 a1, _ECP_LIST *a2, unsigned __int16 *a3)
{
  _QWORD *v4; // rbx
  __int64 v6; // rax
  int FileObjectExtension; // esi
  _QWORD *v8; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rbp
  unsigned int v13; // edx
  __int16 v14; // r15
  NTSTATUS v15; // eax
  unsigned __int16 v16; // ax
  size_t v17; // rsi
  const void *v18; // rdx
  const void *v19; // r14
  __int16 v20; // r8
  size_t v21; // r12
  __int64 v22; // rax
  PVOID EcpContext; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0LL;
  EcpContext = 0LL;
  if ( a2 )
  {
    IopSymlinkRemoveECP(a2, &EcpContext);
    v4 = EcpContext;
    if ( EcpContext )
    {
      if ( (*((_BYTE *)EcpContext + 2) & 1) != 0 )
      {
        goto LABEL_17;
      }
LABEL_4:
      FileObjectExtension = 0;
      goto LABEL_5;
    }
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( !v6 )
  {
    goto LABEL_4;
  }
  v11 = *(_QWORD *)(v6 + 208);
  if ( !v11 )
  {
    goto LABEL_4;
  }
  v12 = *(_QWORD *)(v11 + 48);
  if ( !v12 )
  {
    goto LABEL_4;
  }
  v13 = *(unsigned __int16 *)(v12 + 16) + *a3 + 2;
  if ( v13 >= 0xFFFF )
  {
    FileObjectExtension = -1073741562;
    goto LABEL_5;
  }
  v14 = *(_WORD *)(v12 + 16) + *a3 + 2;
  v15 = FsRtlAllocateExtraCreateParameterFromLookasideList(
          &IopSymlinkECPGuid,
          (unsigned __int16)v13 + 32,
          0,
          IopSymlinkCleanupECP,
          &IopSymlinkInfoLookasideList,
          &EcpContext);
  v4 = EcpContext;
  FileObjectExtension = v15;
  if ( v15 < 0 )
  {
    goto LABEL_5;
  }
  v16 = 0;
  v17 = *a3;
  v18 = *(const void **)(v12 + 24);
  v19 = (const void *)*((_QWORD *)a3 + 1);
  v20 = *(_WORD *)(v12 + 2);
  v21 = *(unsigned __int16 *)(v12 + 16);
  *((_WORD *)EcpContext + 2) = *(_WORD *)(v12 + 4);
  v4[3] = v4 + 4;
  *((_WORD *)v4 + 3) = 0;
  *((_WORD *)v4 + 8) = 0;
  *((_WORD *)v4 + 9) = v14;
  *(_WORD *)v4 = 0;
  *((_WORD *)v4 + 1) = v20;
  v4[1] = 0LL;
  if ( v18 )
  {
    memmove(v4 + 4, v18, v21);
    v22 = v4[3];
    *((_WORD *)v4 + 8) = v21;
    if ( *(_WORD *)(v22 + 2 * (v21 >> 1) - 2) == 92 )
    {
      v16 = v21;
    }
    else
    {
      *(_WORD *)(v22 + 2 * (v21 >> 1)) = 92;
      *((_WORD *)v4 + 8) += 2;
      v16 = *((_WORD *)v4 + 8);
    }
  }
  memmove((void *)(v4[3] + v16), v19, v17);
  *((_WORD *)v4 + 8) += v17;
  *(_WORD *)v4 = *(_WORD *)v12 + *((_WORD *)v4 + 8) - *(_WORD *)(v12 + 16);
LABEL_17:
  EcpContext = 0LL;
  FileObjectExtension = IopAllocateFileObjectExtension(a1, (__int64 **)&EcpContext, 0);
  if ( FileObjectExtension >= 0 )
  {
    FileObjectExtension = IopSetTypeSpecificFoExtension((__int64)EcpContext, 5u, (signed __int64)v4);
    if ( FileObjectExtension >= 0 )
    {
      IopSymlinkFreeRelatedMountPointChain((__int64)v4);
      return (unsigned int)FileObjectExtension;
    }
  }
LABEL_5:
  if ( v4 )
  {
    v8 = (_QWORD *)v4[1];
    if ( v8 )
    {
      do
      {
        v10 = (_QWORD *)v8[1];
        ExFreePoolWithTag(v8, 'iSoI');
        v8 = v10;
      }
      while ( v10 );
    }
    v4[1] = 0LL;
    FsRtlFreeExtraCreateParameter(v4);
  }
  return (unsigned int)FileObjectExtension;
}
