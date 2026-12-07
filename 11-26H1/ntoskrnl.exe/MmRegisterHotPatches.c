/*
 * XREFs of MmRegisterHotPatches
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     _tlgKeywordOn
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAllocateHotPatchRecord
 *     MiAllocateSecureImageActivePatch
 *     MiCompareHotPatchNodes
 *     MiFindHotPatchRecord
 *     MiHandleDriverNonPagedSections
 *     MiInsertHotPatchRecord
 *     MiInsertSecureImageActivePatch
 *     MiLoadHotPatch
 *     MiLogHotPatchOperationStatus
 *     MiUnloadSystemImage
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     VslDetermineHotPatchType
 */

__int64 __fastcall MmRegisterHotPatches(__int64 a1)
{
  ULONG_PTR BugCheckParameter4; // rbx
  int v3; // r13d
  struct _KTHREAD *Lock; // rax
  __int64 v5; // rdx
  ULONG_PTR v6; // r12
  __int64 *i; // rdi
  int v8; // edx
  int v9; // ecx
  _DWORD *HotPatchRecord; // rax
  void *v11; // r14
  __int64 v12; // r10
  UNICODE_STRING *SecureImageActivePatch; // rax
  __int64 v14; // r10
  __int64 v15; // r10
  int v16; // r8d
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  unsigned int v19; // esi
  unsigned int v20; // r14d
  int v21; // eax
  _QWORD *v22; // rax
  ULONG_PTR v23; // rax
  unsigned int v24; // edi
  int v25; // eax
  unsigned int v26; // r8d
  __int64 v27; // r10
  const signed __int16 *v28; // rbx
  unsigned __int8 v29; // cf
  ULONG_PTR v30; // rcx
  const signed __int16 *j; // rbx
  __int64 result; // rax
  _BYTE v33[24]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v34; // [rsp+58h] [rbp-60h]
  unsigned int v35; // [rsp+5Ch] [rbp-5Ch]
  int v36; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v37; // [rsp+C8h] [rbp+10h] BYREF
  int v38; // [rsp+D0h] [rbp+18h] BYREF
  struct _KTHREAD *v39; // [rsp+D8h] [rbp+20h]

  v38 = 0;
  BugCheckParameter4 = 0LL;
  v3 = 0;
  Lock = MmAcquireLoadLock();
  v5 = *(_QWORD *)(a1 + 240);
  v6 = 1LL;
  v39 = Lock;
  for ( i = *(__int64 **)(v5 + 3784); i != (__int64 *)(*(_QWORD *)(a1 + 240) + 3784LL); i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 10);
    v9 = v3 + 1;
    if ( (v8 & 6) != 4 )
    {
      v9 = v3;
    }
    v3 = v9;
    if ( (v8 & 1) != 0 )
    {
      HotPatchRecord = MiAllocateHotPatchRecord(
                         *((unsigned int *)i + 8),
                         *((_DWORD *)i + 9),
                         *((_DWORD *)i + 17),
                         (const void **)i + 2,
                         *((_DWORD *)i + 11));
      v11 = HotPatchRecord;
      if ( !HotPatchRecord )
      {
        goto LABEL_24;
      }
      if ( (unsigned int)MiInsertHotPatchRecord((__int64 *)&xmmword_140E36900, (__int64)HotPatchRecord, 0) == 255 )
      {
        ExFreePoolWithTag(v11, 0);
      }
      v12 = 0x400000000020LL;
      if ( *(_QWORD *)&qword_140E369A0
        && **(_DWORD **)&qword_140E369A0
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
      {
        MiLogHotPatchOperationStatus(v12, *((_DWORD *)i + 8), *((_DWORD *)i + 9), (UNICODE_STRING *)i + 1, 0, 4);
        v12 = 0x400000000020LL;
      }
      if ( (i[5] & 2) != 0 )
      {
        SecureImageActivePatch = MiAllocateSecureImageActivePatch((PCUNICODE_STRING)i + 1);
        if ( !SecureImageActivePatch )
        {
LABEL_24:
          v16 = -1073741670;
LABEL_25:
          KeBugCheckEx(0x1Au, 0x515C5uLL, v16, v6, BugCheckParameter4);
        }
        LODWORD(SecureImageActivePatch[1].Buffer) = *((_DWORD *)i + 8);
        HIDWORD(SecureImageActivePatch[1].Buffer) = *((_DWORD *)i + 9);
        *(_DWORD *)&SecureImageActivePatch[2].Length = *((_DWORD *)i + 18);
        *(_DWORD *)(&SecureImageActivePatch[2].MaximumLength + 1) = *((_DWORD *)i + 19);
        LODWORD(SecureImageActivePatch[2].Buffer) = *((_DWORD *)i + 17);
        MiInsertSecureImageActivePatch(SecureImageActivePatch);
        if ( *(_QWORD *)&qword_140E369A0
          && **(_DWORD **)&qword_140E369A0
          && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
        {
          MiLogHotPatchOperationStatus(v14, *((_DWORD *)i + 8), *((_DWORD *)i + 9), (UNICODE_STRING *)i + 1, 0, 5);
        }
      }
      else if ( *(_QWORD *)&qword_140E369A0
             && **(_DWORD **)&qword_140E369A0
             && tlgKeywordOn(*(__int64 *)&qword_140E369A0, v12) )
      {
        MiLogHotPatchOperationStatus(v15, *((_DWORD *)i + 8), *((_DWORD *)i + 9), (UNICODE_STRING *)i + 1, 0, 6);
      }
    }
  }
  v6 = 2LL;
  memset_0(v33, 0, 0x40uLL);
  v17 = (_QWORD *)xmmword_140E36900;
  BugCheckParameter4 = 0LL;
  while ( v17 )
  {
    BugCheckParameter4 = (ULONG_PTR)v17;
    v17 = (_QWORD *)*v17;
  }
  while ( BugCheckParameter4 )
  {
    v18 = (_QWORD *)qword_140E36910;
    v19 = *(_DWORD *)(BugCheckParameter4 + 24);
    v20 = *(_DWORD *)(BugCheckParameter4 + 28);
    v34 = v19;
    v35 = v20;
    if ( !qword_140E36910 )
    {
      goto LABEL_71;
    }
    do
    {
      v21 = MiCompareHotPatchNodes((__int64)v33, (__int64)v18);
      if ( v21 >= 0 )
      {
        if ( v21 <= 0 )
        {
          break;
        }
        v18 = (_QWORD *)v18[1];
      }
      else
      {
        v18 = (_QWORD *)*v18;
      }
    }
    while ( v18 );
    if ( !v18 )
    {
LABEL_71:
      v16 = VslDetermineHotPatchType(v19, v20, &v38);
      if ( v16 < 0 )
      {
        goto LABEL_25;
      }
      if ( (v38 & 3) != 0 )
      {
        v37 = 0;
        v36 = 0;
        v16 = MiLoadHotPatch((UNICODE_STRING *)(BugCheckParameter4 + 40), 2, &v37, &v36);
        if ( v16 < 0 )
        {
          goto LABEL_25;
        }
      }
    }
    v22 = *(_QWORD **)(BugCheckParameter4 + 8);
    if ( v22 )
    {
      BugCheckParameter4 = *(_QWORD *)(BugCheckParameter4 + 8);
      if ( *v22 )
      {
        do
        {
          BugCheckParameter4 = *(_QWORD *)BugCheckParameter4;
        }
        while ( *(_QWORD *)BugCheckParameter4 );
      }
    }
    else
    {
      do
      {
        v23 = BugCheckParameter4;
        BugCheckParameter4 = *(_QWORD *)(BugCheckParameter4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( BugCheckParameter4 && *(_QWORD *)BugCheckParameter4 != v23 );
    }
  }
  v6 = 3LL;
  BugCheckParameter4 = *(_QWORD *)(a1 + 240) + 3784LL;
  if ( (dword_140E3693C & 1) == 0 )
  {
    goto LABEL_49;
  }
  while ( 1 )
  {
    BugCheckParameter4 = *(_QWORD *)BugCheckParameter4;
LABEL_49:
    if ( BugCheckParameter4 == *(_QWORD *)(a1 + 240) + 3784LL )
    {
      break;
    }
    if ( (*(_DWORD *)(BugCheckParameter4 + 40) & 3) == 0 )
    {
      v24 = (((int)MiFindHotPatchRecord(
                     (__int64 *)&xmmword_140E36900,
                     0,
                     *(_DWORD *)(BugCheckParameter4 + 32),
                     *(_DWORD *)(BugCheckParameter4 + 36),
                     0,
                     0LL,
                     0LL) >> 31) & 0xFFFFFFFD)
          + 4;
      v37 = *(_DWORD *)(BugCheckParameter4 + 32);
      v36 = *(_DWORD *)(BugCheckParameter4 + 36);
      v25 = MiLoadHotPatch((UNICODE_STRING *)(BugCheckParameter4 + 16), v24 | 8, &v37, &v36);
      v16 = v25;
      if ( v25 < 0 && v25 != -1073740748 )
      {
        goto LABEL_25;
      }
      if ( (v24 & 1) != 0
        && *(_QWORD *)&qword_140E369A0
        && **(_DWORD **)&qword_140E369A0
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
      {
        MiLogHotPatchOperationStatus(
          v27,
          *(_DWORD *)(BugCheckParameter4 + 32),
          *(_DWORD *)(BugCheckParameter4 + 36),
          (UNICODE_STRING *)(BugCheckParameter4 + 16),
          v26,
          4);
      }
    }
  }
  if ( v3 )
  {
    v28 = (const signed __int16 *)PsLoadedModuleList;
    while ( v28 != (const signed __int16 *)&PsLoadedModuleList )
    {
      v29 = _bittest16(v28 + 55, 9u);
      v30 = (ULONG_PTR)v28;
      v28 = *(const signed __int16 **)v28;
      if ( v29 )
      {
        MiUnloadSystemImage(v30);
      }
    }
  }
  for ( j = (const signed __int16 *)PsLoadedModuleList;
        j != (const signed __int16 *)&PsLoadedModuleList;
        j = *(const signed __int16 **)j )
  {
    if ( _bittest16(j + 55, 9u) )
    {
      MiHandleDriverNonPagedSections((__int64)j, 2);
    }
  }
  MmReleaseLoadLock(v39);
  result = 0LL;
  byte_140E36930 = 1;
  return result;
}
