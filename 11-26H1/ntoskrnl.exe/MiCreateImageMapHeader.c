/*
 * XREFs of MiCreateImageMapHeader
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     CcZeroEndOfLastPage
 *     FsRtlGetFileSize
 *     MiAllocateEntireImageFileExtents
 *     MiCopyHeaderIfResident
 *     MiCreateMdl
 *     MiDeleteImageCreationMdls
 *     MiFlushDataSection
 *     MiReadImageHeaders
 *     PsIsCurrentThreadPrefetching
 */

signed int __fastcall MiCreateImageMapHeader(__int64 a1)
{
  struct _FILE_OBJECT *v1; // rbp
  _QWORD *v2; // rsi
  int v3; // edi
  signed int result; // eax
  int v6; // edx
  ULONG_PTR *v7; // rcx
  struct _MDL *Mdl; // rax
  __int64 v9; // r14
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rsi
  struct _MDL *v15; // rdi
  _DWORD *v16; // rdx
  ULONG_PTR Information; // rcx
  __int64 v18; // rax
  _WORD *v19; // rax
  struct _IO_STATUS_BLOCK v20; // [rsp+20h] [rbp-38h] BYREF
  int v21; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(struct _FILE_OBJECT **)a1;
  v2 = (_QWORD *)(a1 + 40);
  v3 = *(_DWORD *)(a1 + 8);
  v21 = 0;
  result = FsRtlGetFileSize(v1, (PLARGE_INTEGER)(a1 + 40));
  if ( result < 0 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 33;
    if ( result == -1073741638 )
    {
      return -1073741792;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 44) )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 34;
      return -1073741792;
    }
    v6 = *(_DWORD *)(a1 + 24);
    v7 = *(ULONG_PTR **)(a1 + 16);
    *(_QWORD *)(a1 + 48) = 1LL;
    Mdl = MiCreateMdl(v7, v6, 0x1000uLL, 1);
    v9 = (__int64)Mdl;
    if ( !Mdl )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 35;
      return -1073741670;
    }
    Mdl->Process = 0LL;
    *(_QWORD *)(a1 + 72) = Mdl;
    *(_QWORD *)(a1 + 88) = Mdl[1].Next;
    CcZeroEndOfLastPage(v1);
    v10 = MiFlushDataSection((__int64)v1, &v21);
    if ( v10 == -1073741740 )
    {
      return -1073741740;
    }
    if ( v10 < 0 )
    {
      _InterlockedAdd(&dword_140E2F210, 1u);
      v11 = 1;
    }
    else
    {
      v11 = v21;
    }
    if ( v11 )
    {
      *(_DWORD *)(a1 + 12) |= 1u;
    }
    v12 = *(_DWORD *)(a1 + 12);
    if ( (v12 & 1) != 0 || (v3 & 0x40) != 0 )
    {
      v12 |= 2u;
      *(_DWORD *)(a1 + 12) = v12;
    }
    if ( (v12 & 2) != 0 && PsIsCurrentThreadPrefetching() )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 37;
      return -1073740749;
    }
    *(_QWORD *)(a1 + 112) = *v2;
    if ( (v3 & 0x4000) == 0 )
    {
      if ( (unsigned int)MiCopyHeaderIfResident((__int64)v1, *(_QWORD *)(a1 + 88)) )
      {
        *(_QWORD *)(a1 + 32) = 4096LL;
      }
      else if ( (*(_DWORD *)(a1 + 12) & 2) == 0
             && ((v3 & 0x20) != 0 || (v3 & 0x200) != 0 && *(_DWORD *)v2 <= 0x20000u)
             && !v1->SectionObjectPointer->DataSectionObject )
      {
        v13 = *(unsigned int *)v2 + 4095LL;
        v14 = v13 >> 12;
        if ( v13 >> 12 > 1 )
        {
          v15 = MiCreateMdl(*(ULONG_PTR **)(a1 + 16), *(_DWORD *)(a1 + 24), v13 & 0xFFFFFFFFFFFFF000uLL, 0);
          if ( v15 )
          {
            MiDeleteImageCreationMdls(*(PMDL *)(a1 + 72), 1);
            v15->Process = 0LL;
            v9 = (__int64)v15;
            *(_QWORD *)(a1 + 80) = v15;
            *(_QWORD *)(a1 + 72) = v15;
            *(_QWORD *)(a1 + 88) = -1LL;
            *(_QWORD *)(a1 + 48) = v14;
          }
        }
      }
      goto LABEL_23;
    }
    if ( (v3 & 0x20000) != 0 )
    {
      *(_QWORD *)(a1 + 112) = 4096LL;
    }
    result = MiAllocateEntireImageFileExtents(v1, *(_QWORD *)(a1 + 112), 0LL, (unsigned int **)(a1 + 64));
    if ( result >= 0 )
    {
LABEL_23:
      if ( !*(_QWORD *)(a1 + 32) )
      {
        v16 = *(_DWORD **)(a1 + 64);
        v20 = 0LL;
        result = MiReadImageHeaders(v1, v16, v9, &v20);
        if ( result < 0 )
        {
          *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 40;
          return result;
        }
        Information = v20.Information;
        v18 = *(_QWORD *)(a1 + 48) << 12;
        *(_QWORD *)(a1 + 32) = v20.Information;
        if ( Information != v18 && Information < 0x40 )
        {
          *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 41;
          return -1073741521;
        }
      }
      v19 = *(_WORD **)(v9 + ((*(_BYTE *)(v9 + 10) & 4) != 0 ? 8 : 0) + 24);
      *(_QWORD *)(a1 + 104) = v19;
      return *v19 != 23117 ? 0xC000012F : 0;
    }
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 38;
  }
  return result;
}
