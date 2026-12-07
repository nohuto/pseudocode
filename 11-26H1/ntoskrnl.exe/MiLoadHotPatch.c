/*
 * XREFs of MiLoadHotPatch
 * Callers:
 *     MiApplyRequiredDriverHotPatches
 *     MmRegisterHotPatches
 *     NtManageHotPatch
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ExFreePoolWithTag
 *     MiAllocateHotPatchRecord
 *     MiAllocateSecureImageActivePatch
 *     MiApplyHotPatchToDriver
 *     MiGetSectionStrongImageReference
 *     MiHotPatchAllProcesses
 *     MiInsertHotPatchRecord
 *     MiInsertSecureImageActivePatch
 *     MiLogHotPatchOperationStatus
 *     MiOpenHotPatchFile
 *     MiSectionControlArea
 *     MiValidateSectionCreate
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     VslApplyHotPatch
 *     VslDetermineHotPatchType
 *     VslRegisterSecurePatch
 */

__int64 __fastcall MiLoadHotPatch(UNICODE_STRING *a1, int a2, unsigned int *a3, int *a4)
{
  char v6; // r13
  UNICODE_STRING *SecureImageActivePatch; // r15
  int v8; // eax
  unsigned int v9; // r12d
  signed int SectionStrongImageReference; // edi
  int v11; // edx
  PVOID v12; // rsi
  char v13; // bl
  UNICODE_STRING *v14; // r13
  PVOID v15; // r14
  int inserted; // eax
  int v17; // r13d
  int v18; // r14d
  char v19; // al
  __int64 *v20; // r13
  unsigned __int64 v21; // r13
  __int64 v22; // rdi
  UNICODE_STRING *v23; // r14
  __int64 v24; // r10
  unsigned int *v25; // rdi
  int v26; // eax
  unsigned int v27; // r10d
  __int64 v28; // r11
  int v30; // [rsp+40h] [rbp-D8h] BYREF
  int v31; // [rsp+44h] [rbp-D4h]
  PVOID Object; // [rsp+48h] [rbp-D0h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+50h] [rbp-C8h]
  struct _KTHREAD *v34; // [rsp+58h] [rbp-C0h] BYREF
  int *v35; // [rsp+60h] [rbp-B8h]
  struct _KTHREAD *Lock; // [rsp+68h] [rbp-B0h]
  HANDLE Handle; // [rsp+70h] [rbp-A8h] BYREF
  __m128i v38[2]; // [rsp+78h] [rbp-A0h] BYREF
  unsigned int *v39; // [rsp+98h] [rbp-80h]
  PVOID P; // [rsp+A0h] [rbp-78h]
  PVOID v41; // [rsp+A8h] [rbp-70h] BYREF
  _OWORD v42[2]; // [rsp+B0h] [rbp-68h] BYREF

  SourceString = a1;
  v35 = (int *)a3;
  v31 = a2;
  v30 = 0;
  LODWORD(v34) = 0;
  v39 = (unsigned int *)a4;
  Lock = 0LL;
  v6 = a2;
  memset(v42, 0, 28);
  memset(v38, 0, 28);
  P = 0LL;
  Object = 0LL;
  SecureImageActivePatch = 0LL;
  v41 = 0LL;
  Handle = 0LL;
  v8 = MiOpenHotPatchFile(a1, 1LL, 0LL, &Handle, &Object, 0LL, (__int64)v38, (int *)&v34);
  v9 = v38[0].m128i_u32[1];
  SectionStrongImageReference = v8;
  if ( v8 < 0 )
  {
    goto LABEL_49;
  }
  if ( (v6 & 8) != 0 )
  {
    if ( *a3 != v38[0].m128i_i32[0] || (v11 = *a4, *a4 != v38[0].m128i_i32[1]) )
    {
      v12 = Object;
      SectionStrongImageReference = -1073740748;
LABEL_51:
      v14 = (UNICODE_STRING *)SourceString;
      goto LABEL_52;
    }
  }
  else
  {
    v11 = v38[0].m128i_i32[1];
    *a3 = v38[0].m128i_i32[0];
    *a4 = v9;
  }
  v13 = (char)v34;
  if ( (v6 & 1) != 0 )
  {
    v14 = (UNICODE_STRING *)SourceString;
    P = MiAllocateHotPatchRecord(*a3, v11, v38[1].m128i_i32[2], (const void **)SourceString, (int)v34);
    v15 = P;
    if ( !P )
    {
      v12 = Object;
      SectionStrongImageReference = -1073741670;
LABEL_52:
      if ( *(_QWORD *)&qword_140E369A0
        && **(_DWORD **)&qword_140E369A0
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
      {
        MiLogHotPatchOperationStatus(v28, v27, v9, v14, SectionStrongImageReference, 1);
      }
      goto LABEL_56;
    }
    Lock = MmAcquireLoadLock();
    v34 = Lock;
    inserted = MiInsertHotPatchRecord((__int64 *)&xmmword_140E36900, (__int64)v15, 0);
    SectionStrongImageReference = inserted;
    if ( inserted < 0 )
    {
      goto LABEL_49;
    }
    if ( inserted != 255 )
    {
      P = 0LL;
      if ( (MiFlags & 0x10000) != 0 )
      {
        VslRegisterSecurePatch(v38, (struct _MDL **)v14);
        v9 = v38[0].m128i_u32[1];
      }
    }
  }
  else
  {
    v34 = MmAcquireLoadLock();
    Lock = v34;
  }
  v17 = 1;
  v18 = 1073741879;
  if ( (MiFlags & 0x10000) == 0 )
  {
    v12 = Object;
    v25 = (unsigned int *)v35;
    goto LABEL_45;
  }
  if ( (v31 & 4) == 0 )
  {
    SectionStrongImageReference = VslDetermineHotPatchType(*a3, *v39, &v30);
    if ( SectionStrongImageReference < 0 )
    {
LABEL_49:
      v12 = Object;
      goto LABEL_50;
    }
  }
  v19 = v30;
  v12 = Object;
  if ( (v30 & 1) != 0 )
  {
    SectionStrongImageReference = ObpReferenceObjectByHandleWithTag(
                                    (ULONG_PTR)Handle,
                                    1u,
                                    (__int64)IoFileObjectType,
                                    0,
                                    'pHmM',
                                    &v41,
                                    0LL,
                                    0LL);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_50;
    }
    v20 = (__int64 *)MiSectionControlArea((__int64)v12);
    SectionStrongImageReference = MiValidateSectionCreate(
                                    (__int64)v41,
                                    v20,
                                    -1,
                                    0LL,
                                    ((v30 & 2) != 0) | 0x40000000u,
                                    12,
                                    1);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    v21 = v20[12] & 0xFFFFFFFFFFFFFFF8uLL;
    SectionStrongImageReference = MiGetSectionStrongImageReference(v21);
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_51;
    }
    v22 = *(_QWORD *)(v21 + 64);
    v19 = v30;
  }
  else
  {
    v22 = 0LL;
  }
  if ( (v19 & 2) != 0 )
  {
    v23 = (UNICODE_STRING *)SourceString;
    SecureImageActivePatch = MiAllocateSecureImageActivePatch(SourceString);
    if ( SecureImageActivePatch )
    {
      SectionStrongImageReference = VslApplyHotPatch(v22, (__int64)v12, 0LL, 0LL, 0LL, 0LL, 0, v42);
    }
    else
    {
      SectionStrongImageReference = -1073741670;
      memset(v42, 0, 28);
    }
    if ( *(_QWORD *)&qword_140E369A0
      && **(_DWORD **)&qword_140E369A0
      && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
    {
      MiLogHotPatchOperationStatus(v24, v38[0].m128i_u32[0], v9, v23, SectionStrongImageReference, 2);
    }
    if ( SectionStrongImageReference < 0 )
    {
      goto LABEL_56;
    }
    if ( SectionStrongImageReference != 255 )
    {
      SecureImageActivePatch[1].Buffer = *(wchar_t **)&v42[0];
      *(_DWORD *)&SecureImageActivePatch[2].Length = HIDWORD(v42[0]);
      *(_DWORD *)(&SecureImageActivePatch[2].MaximumLength + 1) = v42[1];
      LODWORD(SecureImageActivePatch[2].Buffer) = DWORD2(v42[1]);
      MiInsertSecureImageActivePatch(SecureImageActivePatch);
      SecureImageActivePatch = 0LL;
    }
    v18 = SectionStrongImageReference;
  }
  v17 = 0;
  ObfDereferenceObjectWithTag(v12, 'pHmM');
  v25 = (unsigned int *)v35;
  v12 = 0LL;
  if ( (v31 & 2) == 0 )
  {
    v26 = MiApplyHotPatchToDriver(*v35, *v39, (UNICODE_STRING *)SourceString, v13, (__int64)Handle);
    if ( v26 == -1073741515 )
    {
      v26 = 1073741879;
    }
    else if ( v26 < 0 )
    {
      v18 = v26;
      goto LABEL_45;
    }
    if ( v18 == 1073741879 )
    {
      v18 = v26;
    }
  }
LABEL_45:
  MmReleaseLoadLock(v34);
  if ( (v31 & 6) == 0 )
  {
    MiHotPatchAllProcesses(*v25, *v39, v13);
  }
  SectionStrongImageReference = v18;
  Lock = 0LL;
  if ( v17 )
  {
LABEL_50:
    if ( SectionStrongImageReference == 1073741879 )
    {
LABEL_56:
      if ( Lock )
      {
        MmReleaseLoadLock(Lock);
      }
      goto LABEL_58;
    }
    goto LABEL_51;
  }
LABEL_58:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v12 )
  {
    ObfDereferenceObjectWithTag(v12, 'cSmM');
  }
  if ( v41 )
  {
    ObfDereferenceObjectWithTag(v41, 'pHmM');
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  if ( SecureImageActivePatch )
  {
    ExFreePoolWithTag(SecureImageActivePatch, 0);
  }
  return (unsigned int)SectionStrongImageReference;
}
