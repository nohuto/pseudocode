/*
 * XREFs of MiApplyImageHotPatch
 * Callers:
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     IoAllocateMdl
 *     IoFreeMdl
 *     KeGenericCallDpc
 *     MiProbeAndLockPages
 *     MmLockPagableSectionByHandle
 *     MmMapLockedPagesSpecifyCache
 *     MmUnlockPagableImageSection
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     RtlApplyHotPatch
 */

__int64 __fastcall MiApplyImageHotPatch(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, unsigned int *a5)
{
  struct _MDL *v6; // rbx
  PVOID MappedSystemVa; // rdi
  int v8; // esi
  void *v9; // r10
  int v10; // r14d
  int v11; // eax
  _DWORD *v12; // rax
  struct _MDL *Mdl; // rax
  char Priority; // [rsp+28h] [rbp-148h]
  int v16; // [rsp+48h] [rbp-128h]
  char v17; // [rsp+78h] [rbp-F8h]
  int v18; // [rsp+C8h] [rbp-A8h]
  int v19; // [rsp+D0h] [rbp-A0h]
  unsigned int v20; // [rsp+D8h] [rbp-98h]
  unsigned int v21; // [rsp+E0h] [rbp-90h]
  _QWORD v22[2]; // [rsp+F0h] [rbp-80h] BYREF
  _QWORD v23[4]; // [rsp+100h] [rbp-70h] BYREF
  PVOID v24; // [rsp+120h] [rbp-50h]
  __int64 v25; // [rsp+128h] [rbp-48h] BYREF

  v23[0] = a1;
  v23[1] = a2;
  v6 = 0LL;
  MappedSystemVa = 0LL;
  v23[2] = a4;
  v23[3] = a5;
  v8 = 0;
  v9 = *(void **)(a3 + 24);
  v10 = 0;
  v25 = *(unsigned int *)(a3 + 16);
  v11 = *(_DWORD *)(a1 + 156);
  v24 = v9;
  if ( (v11 & 1) != 0 )
  {
    if ( v9 )
    {
      v12 = *(_DWORD **)(a1 + 40);
      v22[1] = 0LL;
      Mdl = IoAllocateMdl(v9, 8 * *v12, 0, 0, 0LL);
      v6 = Mdl;
      if ( !Mdl )
      {
        HIDWORD(v25) = -1073741670;
        return HIDWORD(v25);
      }
      v22[0] = 2LL;
      HIDWORD(v25) = MiProbeAndLockPages(Mdl, v22);
      if ( v25 < 0 )
      {
        goto LABEL_21;
      }
      if ( (v6->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = v6->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v6, 0, MmCached, 0LL, 0, 0x40000020u);
      }
      if ( !MappedSystemVa )
      {
        HIDWORD(v25) = -1073741670;
LABEL_20:
        MmUnlockPages(v6);
        goto LABEL_21;
      }
      v10 = 1;
      v24 = MappedSystemVa;
    }
    v8 = 1;
    if ( (MiFlags & 4) == 0 )
    {
      MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
    }
    KeGenericCallDpc((__int64)MiApplyImageHotPatchDpc, (__int64)v23);
  }
  else
  {
    HIDWORD(v25) = RtlApplyHotPatch(
                     *(_QWORD *)(a1 + 72),
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 80),
                     *(_DWORD *)(a1 + 36),
                     (unsigned int *)&v25,
                     Priority,
                     *(unsigned int **)(a1 + 144),
                     *(_DWORD *)(a1 + 152),
                     0LL,
                     v16,
                     *(_QWORD *)(a2 + 72),
                     *(_QWORD *)(a2 + 8),
                     0LL,
                     0,
                     0LL,
                     v17,
                     0LL,
                     0,
                     a4,
                     a5,
                     1,
                     *(_WORD *)(a1 + 136),
                     *(PRTL_BITMAP *)(a1 + 40),
                     (__int64)v9,
                     0LL,
                     v18,
                     v19,
                     v20,
                     v21);
  }
  *(_DWORD *)(a3 + 16) = v25;
  if ( MappedSystemVa )
  {
    MmUnmapLockedPages(MappedSystemVa, v6);
  }
  if ( !v6 )
  {
    goto LABEL_22;
  }
  if ( v10 )
  {
    goto LABEL_20;
  }
LABEL_21:
  IoFreeMdl(v6);
LABEL_22:
  if ( v8 && (MiFlags & 4) == 0 )
  {
    MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  }
  return HIDWORD(v25);
}
