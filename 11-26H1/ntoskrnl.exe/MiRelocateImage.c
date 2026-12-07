/*
 * XREFs of MiRelocateImage
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiReleaseImageSection
 * Callees:
 *     memset_0
 *     MiCreateFileOnlyImageFixupExtents
 *     MiRelocateCleanup
 *     MiRelocateFinish
 *     MiRelocateImagePrepare
 *     MiRelocateMapImage
 *     MiRelocateValidateFixups
 *     MiSelectImageBase
 *     MiUpdateImageSystemWideBitmaps
 *     RtlInitializeSystemOverrideDelta
 */

__int64 __fastcall MiRelocateImage(__int64 **a1, __int64 *a2, int a3, int a4, __int64 a5, char a6)
{
  __int64 v10; // r12
  int v11; // eax
  int FileOnlyImageFixupExtents; // ebx
  int v13; // ebx
  char v14; // r9
  __int64 v15; // rdi
  int updated; // esi
  __int64 *v17; // r15
  __int64 v18; // r14
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  bool v26; // zf
  __int64 *v28[2]; // [rsp+30h] [rbp-49h] BYREF
  int v29; // [rsp+40h] [rbp-39h]
  int v30; // [rsp+44h] [rbp-35h]
  __int64 v31; // [rsp+48h] [rbp-31h]
  int v32; // [rsp+50h] [rbp-29h]
  unsigned int v33; // [rsp+54h] [rbp-25h]
  unsigned int v34; // [rsp+5Ch] [rbp-1Dh]
  __int64 v35; // [rsp+68h] [rbp-11h]
  int v36; // [rsp+78h] [rbp-1h]
  __int64 v37; // [rsp+88h] [rbp+Fh]

  memset_0(v28, 0, 0x60uLL);
  v10 = a5;
  v28[0] = *a1;
  v11 = v32;
  v29 = a3;
  if ( (a6 & 1) != 0 )
  {
    v11 = 256;
  }
  v28[1] = a2;
  v32 = v11;
  v30 = a4;
  v31 = a5;
  FileOnlyImageFixupExtents = MiRelocateImagePrepare(v28);
  if ( FileOnlyImageFixupExtents != -1073741802 )
  {
    goto LABEL_27;
  }
  v13 = v32;
  a5 = 0LL;
  if ( (v32 & 2) != 0 )
  {
    FileOnlyImageFixupExtents = MiRelocateMapImage((__int64)v28);
    if ( FileOnlyImageFixupExtents != -1073741802 )
    {
      goto LABEL_27;
    }
    v13 = v32;
  }
  v14 = (v13 & 0x100) != 0;
  if ( (a6 & 2) != 0 )
  {
    v14 = ((v13 & 0x100) != 0) + 2;
  }
  v15 = v35;
  updated = MiSelectImageBase((__int64)a1, v35, a4, v14, &a5);
  if ( updated < 0 )
  {
    MiRelocateCleanup((__int64)v28);
    if ( !a4 )
    {
      return v33;
    }
  }
  else
  {
    v17 = v28[0];
    v18 = a5;
    v32 = v13 | 0x200;
    updated = MiUpdateImageSystemWideBitmaps((__int64)v28[0], a5, v15 + 72);
    if ( updated >= 0 )
    {
      v19 = v15;
      if ( (v13 & 2) != 0 )
      {
        v20 = *(_QWORD *)(v15 + 96);
        if ( v20 )
        {
          RtlInitializeSystemOverrideDelta(
            v20,
            v18,
            v36 << 12,
            (__int64)PspSystemDlls[0][4],
            *((_DWORD *)PspSystemDlls[0] + 3));
        }
      }
      v21 = v10 - v37;
      *(_QWORD *)(v15 + 40) = v18 - v37;
      if ( v10 == -1 )
      {
        v21 = 0LL;
      }
      *(_QWORD *)(v15 + 48) = v21;
      v22 = *(_QWORD *)(v15 + 88);
      v23 = v34 + 13LL;
      *(_QWORD *)v15 = v15 + 104;
      v32 = v13 | 0x210;
      *(_QWORD *)(v15 + 32) = v15 + 8 * v23;
      if ( v22 )
      {
        v32 = v13 | 0x218;
      }
      v24 = (v22 != 0 ? 536 : 528) | v13;
      v25 = *(_QWORD *)(v15 + 96);
      v26 = v25 == 0;
      if ( v25 )
      {
        v13 |= v22 != 0 ? 664 : 656;
        v32 = v13;
        v26 = v25 == 0;
      }
      if ( v26 )
      {
        LOBYTE(v13) = v24;
      }
      if ( (v13 & 2) == 0 )
      {
        goto LABEL_25;
      }
      FileOnlyImageFixupExtents = MiRelocateValidateFixups((__int64)v28);
      if ( FileOnlyImageFixupExtents == -1073741802 )
      {
        v15 = v35;
        v19 = v35;
LABEL_25:
        *(_QWORD *)(*(_QWORD *)v15 + 8 * ((unsigned __int64)*(unsigned int *)(v15 + 60) >> 12)) = *(_QWORD *)(*(_QWORD *)v15 + 8 * ((unsigned __int64)*(unsigned int *)(v15 + 60) >> 12) + 8 * ((unsigned __int64)*(unsigned int *)(v15 + 60) >> 12)) | 1LL;
        if ( (v17[7] & 0x30000000) != 0x10000000
          || (FileOnlyImageFixupExtents = MiCreateFileOnlyImageFixupExtents(v17, v19), FileOnlyImageFixupExtents >= 0) )
        {
          FileOnlyImageFixupExtents = MiRelocateFinish(v28, v18);
        }
      }
LABEL_27:
      MiRelocateCleanup((__int64)v28);
      return (unsigned int)FileOnlyImageFixupExtents;
    }
    MiRelocateCleanup((__int64)v28);
  }
  return (unsigned int)updated;
}
