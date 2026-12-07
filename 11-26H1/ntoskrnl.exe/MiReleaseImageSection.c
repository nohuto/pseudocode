/*
 * XREFs of MiReleaseImageSection
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     FsRtlGetDirectImageOriginalBase
 *     IoFreeMdl
 *     MiDeleteImageCreationMdls
 *     MiFinalizeImageHeaderPage
 *     MiMakeImageReadOnly
 *     MiParseComAndCetHeaders
 *     MiReleaseImageSectionWaiters
 *     MiRelocateImage
 *     MiSetPagesModified
 *     MiValidateSectionSigningPolicy
 *     MmUnmapLockedPages
 *     SeGetImageRequiredSigningLevel
 */

__int64 __fastcall MiReleaseImageSection(__int64 *a1, __int64 a2, __int64 *a3, __int64 a4)
{
  unsigned int *v4; // rsi
  __int64 v7; // rcx
  int ImageRequiredSigningLevel; // ebx
  __int64 v9; // r8
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int v12; // edi
  char v13; // r12
  int Flink; // r15d
  char v15; // dl
  char v16; // bl
  int v17; // r15d
  int v18; // edi
  unsigned int v19; // ecx
  unsigned int v20; // edx
  NTSTATUS DirectImageOriginalBase; // eax
  __int64 v22; // rax
  char v23; // r12
  char v24; // cl
  PFILE_OBJECT v25; // r15
  __int64 *i; // rbx
  __int64 *v27; // rsi
  int v28; // edi
  struct _MDL *v29; // rbx
  CSHORT MdlFlags; // ax
  struct _MDL *Next; // rdi
  __int64 v32; // rax
  int v34; // [rsp+28h] [rbp-41h]
  char v35; // [rsp+50h] [rbp-19h]
  char v36; // [rsp+54h] [rbp-15h]
  __int64 v37; // [rsp+58h] [rbp-11h]
  BOOL v38; // [rsp+58h] [rbp-11h]
  int v39; // [rsp+60h] [rbp-9h]
  __int64 v40; // [rsp+68h] [rbp-1h] BYREF
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp+7h]
  __int64 **v42; // [rsp+78h] [rbp+Fh]
  char v43; // [rsp+D0h] [rbp+67h]
  __int64 v44; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 *v45; // [rsp+E0h] [rbp+77h]
  char v46; // [rsp+E8h] [rbp+7Fh] BYREF

  v45 = a3;
  v4 = (unsigned int *)*a1;
  v40 = 0LL;
  v46 = 0;
  *a3 = 0LL;
  FileObject = (PFILE_OBJECT)*((_QWORD *)v4 + 7);
  v39 = *((_DWORD *)a1 + 54);
  v43 = *((_BYTE *)v4 + 24);
  v7 = *(_QWORD *)a2;
  v42 = (__int64 **)v7;
  v37 = *(_QWORD *)(v7 + 56);
  if ( !*((_DWORD *)a1 + 32) && !*((_DWORD *)a1 + 33) && !*(_BYTE *)(*(_QWORD *)(v7 + 56) + 50LL) )
  {
    *(_WORD *)(v7 + 12) |= 0x4000u;
  }
  if ( _bittest((const signed __int32 *)(a2 + 56), 0xBu) )
  {
    if ( (*v4 & 0x40000) != 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 5;
      ImageRequiredSigningLevel = -1073740749;
LABEL_100:
      MiDeleteImageCreationMdls((PMDL)a1[26], 1);
      return (unsigned int)ImageRequiredSigningLevel;
    }
    ImageRequiredSigningLevel = MiSetPagesModified(a2, v4[42], (__int64)a3, a4);
    if ( ImageRequiredSigningLevel < 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 6;
      goto LABEL_100;
    }
  }
  ImageRequiredSigningLevel = MiParseComAndCetHeaders(a2, (unsigned int *)a1 + 2, &v46);
  if ( ImageRequiredSigningLevel < 0 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 4;
    goto LABEL_100;
  }
  v10 = *v4;
  if ( (*v4 & 0x80u) == 0 )
  {
    if ( (v10 & 0x20) != 0 )
    {
      v11 = 1;
      v12 = 17;
    }
    else if ( (v10 & 0x10) != 0 )
    {
      if ( (v10 & 0x800) != 0 )
      {
        v11 = 8;
        v12 = 24;
      }
      else
      {
        v11 = 2;
        v12 = 18;
      }
    }
    else
    {
      v11 = 0;
      v12 = 16;
    }
  }
  else
  {
    v11 = 4;
    v12 = 20;
  }
  v35 = 0;
  v13 = 0;
  v36 = 0;
  if ( (v10 & 0x400) == 0 )
  {
    v12 = v11;
  }
  if ( (v10 & 0x2200) == 0 || (v10 & 0x10) != 0 )
  {
    v16 = v43;
  }
  else
  {
    LOBYTE(v9) = v43;
    LOBYTE(v44) = 0;
    Flink = (int)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink;
    ImageRequiredSigningLevel = SeGetImageRequiredSigningLevel((__int64)FileObject, v12, v9, 0, (char *)&v44);
    if ( ImageRequiredSigningLevel < 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 7;
      goto LABEL_100;
    }
    if ( (*v4 & 0x400) == 0 )
    {
      if ( v43 )
      {
        if ( (Flink & 0x800000) != 0 )
        {
          v13 = 1;
        }
        v35 = v13;
      }
      if ( (Flink & 0x1000000) != 0 )
      {
        v36 = 8;
      }
      else
      {
        v15 = 0;
        if ( (Flink & 0x2000000) != 0 )
        {
          v15 = 6;
        }
        v36 = v15;
      }
    }
    v16 = v44;
    v43 = v44;
    *((_BYTE *)v4 + 24) = v44;
  }
  if ( (*v4 & 0x40000) != 0 )
  {
    v12 |= 0x40000000u;
    if ( !v16 )
    {
      v16 = 4;
      v43 = 4;
    }
  }
  v17 = v12 | 0x20000000;
  if ( (*v4 & 0x100000) == 0 )
  {
    v17 = v12;
  }
  if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() && (*v4 & 0x4000000) != 0 )
  {
    v17 |= 0x200000u;
  }
  v18 = 1;
  v19 = *v4;
  if ( (MiFlags & 0x80000) != 0 )
  {
    v19 |= 0x2000u;
    *v4 = v19;
    if ( !v16 )
    {
      v16 = 1;
      v43 = 1;
    }
  }
  if ( (v19 & 0x2000) != 0 || (v20 = v19 >> 9, (v19 & 0x200) != 0) && (v16 || *(char *)(v37 + 46) < 0) )
  {
    v13 |= 2u;
    v35 = v13;
    v20 = v19 >> 9;
  }
  if ( (v20 & 1) != 0 && v36 )
  {
    v35 = v13 | 4;
  }
  v38 = (v19 & 0x20) != 0;
  LODWORD(v44) = (v19 & 0x8000000) != 0 ? 2 : 0;
  if ( (*(_DWORD *)(a2 + 56) & 0x30000000) != 0 )
  {
    DirectImageOriginalBase = FsRtlGetDirectImageOriginalBase(FileObject, (struct _IRP *)&v40);
    ImageRequiredSigningLevel = DirectImageOriginalBase;
    if ( DirectImageOriginalBase >= 0 )
    {
      v22 = v40;
      goto LABEL_65;
    }
    if ( DirectImageOriginalBase != STATUS_NOT_SUPPORTED && DirectImageOriginalBase != STATUS_INVALID_DEVICE_REQUEST )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 8;
      goto LABEL_100;
    }
  }
  v22 = -1LL;
  v40 = -1LL;
LABEL_65:
  v23 = v46;
  if ( (v35 & 6) == 0 )
  {
    v25 = FileObject;
    goto LABEL_81;
  }
  if ( v22 == -1 )
  {
    v18 = 0;
    if ( (MiFlags & 0x4000) == 0 || (*(_DWORD *)(a2 + 56) & 0x30000000) != 0x10000000 )
    {
      goto LABEL_74;
    }
    v22 = v40;
    v18 = 1;
  }
  ImageRequiredSigningLevel = MiRelocateImage(v42, a1 + 1, v39, v38, v22, v44);
  if ( ImageRequiredSigningLevel < 0 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 9;
    goto LABEL_100;
  }
  if ( v23 )
  {
    MiMakeImageReadOnly(a2);
  }
LABEL_74:
  v24 = v35 | 8;
  if ( (*v4 & 0x2000000) == 0 )
  {
    v24 = v35;
  }
  v34 = v17;
  v25 = FileObject;
  ImageRequiredSigningLevel = MiValidateSectionSigningPolicy(
                                0,
                                (__int64)FileObject,
                                (__int64 *)a2,
                                v4[42],
                                *((_QWORD *)v4 + 20),
                                v34,
                                v24,
                                v43,
                                v36);
  if ( ImageRequiredSigningLevel < 0 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 10;
    goto LABEL_100;
  }
  if ( !v18 )
  {
    v22 = v40;
LABEL_81:
    ImageRequiredSigningLevel = MiRelocateImage(v42, a1 + 1, v39, v38, v22, v44);
    if ( ImageRequiredSigningLevel < 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 11;
      goto LABEL_100;
    }
    if ( v23 )
    {
      MiMakeImageReadOnly(a2);
    }
  }
  for ( i = (__int64 *)a1[26]; i; i = (__int64 *)*i )
  {
    if ( (*((_BYTE *)i + 10) & 4) == 0 )
    {
      v27 = i + 6;
      v28 = *((_DWORD *)i + 10) >> 12;
      if ( *((_DWORD *)i + 10) >= 0x1000u )
      {
        do
        {
          if ( *v27 != -1 )
          {
            MiFinalizeImageHeaderPage(*v27);
          }
          ++v27;
          --v28;
        }
        while ( v28 );
      }
    }
  }
  v29 = (struct _MDL *)a1[26];
  if ( v29 )
  {
    do
    {
      MdlFlags = v29->MdlFlags;
      Next = v29->Next;
      if ( (MdlFlags & 4) != 0 )
      {
        ExFreePoolWithTag(v29->StartVa, 0);
      }
      else if ( (MdlFlags & 3) == 3 )
      {
        MmUnmapLockedPages(v29->MappedSystemVa, v29);
      }
      IoFreeMdl(v29);
      v29 = Next;
    }
    while ( Next );
  }
  v32 = MiReleaseImageSectionWaiters((__int64)v25, a2);
  *v45 = v32;
  return 0LL;
}
