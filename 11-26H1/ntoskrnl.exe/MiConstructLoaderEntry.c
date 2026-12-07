/*
 * XREFs of MiConstructLoaderEntry
 * Callers:
 *     MiInitializeLoadedModuleList
 *     MmLoadSystemImageEx
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     IoIsDeviceEjectable
 *     memmove
 *     memset_0
 *     MiBackSingleImageWithPagefile
 *     MiCaptureImageExceptionValues
 *     MiChargeResident
 *     MiDereferenceControlAreaFile
 *     MiGetExtendedLoaderBitmap
 *     MiInitializeImageSectionLocks
 *     MiLockdownSections
 *     MiManageSubsectionView
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     MmGetCurrentProcessorColor
 *     RtlImageNtHeader
 */

__int64 __fastcall MiConstructLoaderEntry(__int128 *a1, const void **a2, const void **a3, int a4, __int64 *a5)
{
  __int64 v6; // rbx
  void *v9; // rdi
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  _WORD *v12; // r14
  PIMAGE_NT_HEADERS v13; // r15
  unsigned __int64 NumberOfSections; // r13
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  int v19; // eax
  PVOID v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rax
  int v23; // edx
  int v24; // ebp
  int v25; // ebx
  int v26; // ebx
  __int64 v27; // rcx
  char *v28; // r14
  __int64 v29; // r8
  unsigned __int64 v30; // r14
  unsigned __int8 v31; // r8
  __int16 v32; // cx
  int v33; // eax
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  ULONG_PTR v36; // r8
  _OWORD *v38; // rax
  __int64 v39; // rdx
  __int128 v40; // xmm0
  unsigned int v41; // ebx
  unsigned __int64 v42; // rax
  __int64 v43; // r8
  PVOID v44; // rax
  __int16 v45; // ax
  __int128 v46; // [rsp+20h] [rbp-108h]
  unsigned __int64 v47; // [rsp+38h] [rbp-F0h]
  __int64 v48; // [rsp+40h] [rbp-E8h]
  __int64 v49[27]; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v51; // [rsp+140h] [rbp+18h]

  v6 = *(unsigned __int16 *)a3;
  v9 = 0LL;
  *a5 = 0LL;
  DWORD1(v46) = 0;
  CurrentProcessorColor = MmGetCurrentProcessorColor(0LL);
  PoolMm = ExAllocatePoolMm(256LL, v6 + 2, 1413770573LL, CurrentProcessorColor | 0x80000000);
  *((_QWORD *)&v46 + 1) = PoolMm;
  v12 = PoolMm;
  if ( !PoolMm )
  {
    goto LABEL_42;
  }
  LOWORD(v46) = *(_WORD *)a3;
  WORD1(v46) = *(_WORD *)a3;
  memmove(PoolMm, a3[1], *(unsigned __int16 *)a3);
  v12[(unsigned __int64)*(unsigned __int16 *)a3 >> 1] = 0;
  v51 = *((_QWORD *)a1 + 6);
  v13 = RtlImageNtHeader((PVOID)v51);
  NumberOfSections = v13->FileHeader.NumberOfSections;
  if ( 0xFFFFFFFFFFFFFFFFuLL / NumberOfSections < 0xC )
  {
    v41 = -1073741520;
LABEL_51:
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    return v41;
  }
  v15 = 8
      * (((((unsigned __int8)(v13->OptionalHeader.SizeOfImage >> 12) + ((v13->OptionalHeader.SizeOfImage & 0xFFF) != 0)) & 0x3F) != 0)
       + 2
       + (((v13->OptionalHeader.SizeOfImage >> 12) + ((v13->OptionalHeader.SizeOfImage & 0xFFF) != 0)) >> 6));
  v47 = v15;
  if ( v15 >= 0xFFFFFFFFFFFFFED0uLL
    || v15 == 0
    || (v16 = (*(unsigned __int16 *)a2 + 9LL) & 0xFFFFFFFFFFFFFFF8uLL,
        v17 = v16 + v15,
        v18 = v16 + v15 + 304,
        v18 <= v15 + 304)
    || (_WORD)NumberOfSections && (v17 += 12 * NumberOfSections, v17 + 304 <= v18) )
  {
    v41 = -1073741701;
    goto LABEL_51;
  }
  v19 = MmGetCurrentProcessorColor(v18);
  v20 = ExAllocatePoolMm(64LL, v17 + 304, 1682730317LL, v19 | 0x80000000);
  v21 = (__int64)v20;
  if ( !v20
    || (v9 = v20, v22 = *((_QWORD *)a1 + 14), (v48 = v22) != 0)
    && (v42 = MiSectionControlArea(v22),
        !(unsigned int)MiChargeResident(
                         &MiSystemPartition,
                         (unsigned int)((*(_DWORD *)(*(_QWORD *)v42 + 8LL) & 0xFFF) != 0)
                       + (*(_DWORD *)(*(_QWORD *)v42 + 8LL) >> 12),
                         v43)) )
  {
LABEL_42:
    v41 = -1073741670;
    goto LABEL_51;
  }
  if ( (a4 & 0x10000000) != 0 )
  {
    *(_OWORD *)v21 = *a1;
    *(_OWORD *)(v21 + 16) = a1[1];
    *(_OWORD *)(v21 + 32) = a1[2];
    *(_OWORD *)(v21 + 48) = a1[3];
    *(_OWORD *)(v21 + 64) = a1[4];
    *(_OWORD *)(v21 + 80) = a1[5];
    *(_OWORD *)(v21 + 96) = a1[6];
    *(_OWORD *)(v21 + 112) = a1[7];
    *(_OWORD *)(v21 + 128) = a1[8];
    *(_OWORD *)(v21 + 144) = a1[9];
  }
  else
  {
    v38 = (_OWORD *)v21;
    v39 = 2LL;
    do
    {
      v40 = *a1;
      a1 += 8;
      *v38 = v40;
      v38 += 8;
      *(v38 - 7) = *(a1 - 7);
      *(v38 - 6) = *(a1 - 6);
      *(v38 - 5) = *(a1 - 5);
      *(v38 - 4) = *(a1 - 4);
      *(v38 - 3) = *(a1 - 3);
      *(v38 - 2) = *(a1 - 2);
      *(v38 - 1) = *(a1 - 1);
      --v39;
    }
    while ( v39 );
    *v38 = *a1;
    v38[1] = a1[1];
    v38[2] = a1[2];
  }
  v23 = *(_DWORD *)(v21 + 184);
  *(_QWORD *)(v21 + 232) = 0LL;
  v24 = 1;
  *(_QWORD *)(v21 + 264) = v21 + 256;
  *(_QWORD *)(v21 + 256) = v21 + 256;
  if ( (a4 & 0x10000000) != 0 )
  {
    v45 = 1;
    if ( (*(_DWORD *)(v21 + 104) & 0x4000000) != 0 )
    {
      v44 = *(PVOID *)(v21 + 48);
      if ( v44 != PsNtosImageBase && v44 != PsHalImageBase )
      {
        v45 = 0;
      }
    }
    *(_WORD *)(v21 + 108) = v45;
    v25 = 188417;
    *(_QWORD *)(v21 + 136) = 1LL;
  }
  else
  {
    v25 = 1;
  }
  v26 = v23 | v25;
  *(_DWORD *)(v21 + 184) = v26;
  v28 = (char *)(MiGetExtendedLoaderBitmap(v21) + v47);
  *(_QWORD *)(v21 + 192) = v29;
  if ( (_WORD)NumberOfSections )
  {
    *(_DWORD *)(v21 + 296) = NumberOfSections;
    *(_QWORD *)(v21 + 200) = &v28[v16];
    MiInitializeImageSectionLocks(v27);
  }
  if ( v13->OptionalHeader.MajorOperatingSystemVersion >= 5u && v13->OptionalHeader.MajorImageVersion >= 5u )
  {
    *(_DWORD *)(v21 + 104) |= 0x8000000u;
  }
  if ( SLOBYTE(v13->OptionalHeader.DllCharacteristics) < 0 )
  {
    *(_DWORD *)(v21 + 104) |= 0x20u;
  }
  if ( (a4 & 8) != 0 )
  {
    *(_DWORD *)(v21 + 104) |= 0x4000000u;
  }
  *(_QWORD *)(v21 + 96) = v28;
  *(_WORD *)(v21 + 88) = *(_WORD *)a2;
  *(_WORD *)(v21 + 90) = *(_WORD *)a2;
  memmove(v28, a2[1], *(unsigned __int16 *)a2);
  *(_WORD *)(*(_QWORD *)(v21 + 96) + 2 * ((unsigned __int64)*(unsigned __int16 *)a2 >> 1)) = 0;
  *(_QWORD *)(v21 + 40) = 0LL;
  *(_QWORD *)(v21 + 56) = v51 + v13->OptionalHeader.AddressOfEntryPoint;
  *(_DWORD *)(v21 + 120) = v13->OptionalHeader.CheckSum;
  if ( v48 )
  {
    memset_0(v49, 0, 0xA0uLL);
    v30 = MiSectionControlArea(v48);
    v31 = *(_BYTE *)(*(_QWORD *)v30 + 15LL);
    v32 = *(_WORD *)(v21 + 110) & 0xFFF0;
    v49[0] = v30;
    *(_WORD *)(v21 + 110) = v32 & 0xFF8F | v31 & 0xF | (16 * ((v31 >> 4) & 7));
    *(_QWORD *)(v21 + 176) = v51 | 3;
    MiManageSubsectionView(v49, (_QWORD *)(v21 + 160), 3);
  }
  else
  {
    v30 = 0LL;
  }
  *(_DWORD *)(v21 + 152) = v13->OptionalHeader.SizeOfImage;
  *(_DWORD *)(v21 + 156) = v13->FileHeader.TimeDateStamp;
  MiCaptureImageExceptionValues(v21);
  MiLockdownSections(v21);
  if ( (dword_140FC0204 & 1) != 0 || (a4 & 2) != 0 )
  {
    v26 |= 8u;
  }
  *(_OWORD *)(v21 + 72) = v46;
  v33 = v26 | 0x1000;
  if ( (a4 & 0x20) == 0 && (v26 & 4) == 0 )
  {
    v33 = v26;
  }
  *(_DWORD *)(v21 + 184) = v33;
  if ( (v33 & 4) != 0 )
  {
    goto LABEL_50;
  }
  if ( v48 )
  {
    v34 = MiReferenceControlAreaFile(v30);
    if ( IoIsDeviceEjectable(*(_QWORD *)(v34 + 8), *(_QWORD *)(v34 + 8), v34) || (*(_DWORD *)(v35 + 52) & 0x11) != 0 )
    {
      v24 = 0;
    }
    MiDereferenceControlAreaFile(v30, v36);
    if ( !v24 )
    {
LABEL_50:
      MiBackSingleImageWithPagefile(v21);
    }
  }
  *a5 = v21;
  return 0LL;
}
