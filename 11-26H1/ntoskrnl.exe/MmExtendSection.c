/*
 * XREFs of MmExtendSection
 * Callers:
 *     CcSetFileSizesEx
 *     MiCommitFileBackedSection
 *     MiCreateSection
 *     NtExtendSection
 * Callees:
 *     FsRtlGetFileSize
 *     FsRtlSetFileSize
 *     MI_CHECK_SEGMENT
 *     MiDereferenceControlAreaFile
 *     MiExtendSection
 *     MiFindLastSubsection
 *     MiIncreaseExtendInfo
 *     MiLockControlAreaSectionExtend
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     MiSubsectionNeedsExtents
 *     MiUnlockControlAreaSectionExtend
 *     MiUpdateActiveSubsection
 *     MiUpdateLastSubsectionSize
 */

__int64 __fastcall MmExtendSection(__int64 a1, LARGE_INTEGER *a2, int a3)
{
  unsigned __int64 v6; // rax
  ULONG_PTR v7; // rbx
  LONGLONG QuadPart; // r12
  __int64 v10; // rdi
  unsigned __int64 v11; // r14
  _QWORD *v12; // r12
  unsigned __int64 v13; // r14
  __int64 LastSubsection; // r15
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r8
  NTSTATUS updated; // eax
  NTSTATUS v19; // r14d
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  struct _FILE_OBJECT *v22; // r15
  __int64 v23; // r14
  int v24; // eax
  _OWORD v25[3]; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER FileSize; // [rsp+B0h] [rbp+48h] BYREF

  FileSize.QuadPart = 0LL;
  memset(v25, 0, sizeof(v25));
  v6 = MiSectionControlArea(a1);
  v7 = v6;
  if ( (*(_DWORD *)(v6 + 56) & 0x420) != 0 || !*(_QWORD *)(v6 + 64) )
  {
    return 3221225607LL;
  }
  QuadPart = a2->QuadPart;
  if ( a2->QuadPart <= 0x40000000000000uLL )
  {
    v10 = *(_QWORD *)v6;
    DWORD2(v25[0]) = 16;
    MiLockControlAreaSectionExtend((struct _KTHREAD *)v6, (__int64)v25);
    if ( (*(_DWORD *)(v7 + 56) & 0x20) != 0 || (*(_DWORD *)(v7 + 56) & 0x8000) == 0 )
    {
      v20 = *(_QWORD *)(a1 + 48);
      if ( a2->QuadPart <= v20 )
      {
        a2->QuadPart = v20;
        MiUnlockControlAreaSectionExtend(v7, (__int64)v25);
        return 0LL;
      }
    }
    if ( a3 )
    {
      goto LABEL_8;
    }
    MiUnlockControlAreaSectionExtend(v7, (__int64)v25);
    v21 = MiReferenceControlAreaFile(v7);
    DWORD2(v25[0]) = 32;
    v22 = (struct _FILE_OBJECT *)v21;
    MiLockControlAreaSectionExtend((struct _KTHREAD *)v7, (__int64)v25);
    v19 = FsRtlGetFileSize(v22, &FileSize);
    if ( v19 >= 0 )
    {
      v23 = FileSize.QuadPart;
      if ( a2->QuadPart <= (unsigned __int64)FileSize.QuadPart )
      {
LABEL_25:
        if ( *(_QWORD *)(v10 + 32) )
        {
          MiIncreaseExtendInfo(v10, v23);
        }
        MiUnlockControlAreaSectionExtend(v7, (__int64)v25);
        MiDereferenceControlAreaFile(v7, (ULONG_PTR)v22);
        DWORD2(v25[0]) = 16;
        MiLockControlAreaSectionExtend((struct _KTHREAD *)v7, (__int64)v25);
LABEL_8:
        v11 = QuadPart + 4095;
        v12 = 0LL;
        v13 = v11 >> 12;
        FileSize.QuadPart = 0LL;
        LastSubsection = MiFindLastSubsection(v7, 0);
        MI_CHECK_SEGMENT((_QWORD *)v10);
        if ( v13 <= v15 )
        {
          v19 = 0;
          *(LARGE_INTEGER *)(a1 + 48) = *a2;
          if ( (unsigned __int64)_InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 24), -1LL, -1LL) < a2->QuadPart )
          {
            _InterlockedExchange64((volatile __int64 *)(v10 + 24), a2->QuadPart);
            MiUpdateLastSubsectionSize(LastSubsection, a2, 0);
          }
          MI_CHECK_SEGMENT((_QWORD *)v10);
        }
        else
        {
          v16 = v13 - v15;
          v17 = *(unsigned int *)(LastSubsection + 52);
          if ( v16 <= v17 )
          {
            if ( (*(_DWORD *)(v7 + 56) & 0x30000000) != 0 && *(_QWORD *)(LastSubsection + 8) )
            {
              MiSubsectionNeedsExtents((_DWORD *)LastSubsection);
              v12 = (_QWORD *)LastSubsection;
            }
            updated = MiUpdateLastSubsectionSize(LastSubsection, a2, v16);
          }
          else
          {
            updated = MiExtendSection(
                        LastSubsection,
                        (unsigned __int64 *)&a2->QuadPart,
                        v17,
                        v16 - *(unsigned int *)(LastSubsection + 52),
                        (__int64 *)&FileSize);
            v12 = (_QWORD *)FileSize.QuadPart;
          }
          v19 = updated;
          MI_CHECK_SEGMENT((_QWORD *)v10);
          if ( v19 >= 0 )
          {
            v19 = 0;
            _InterlockedExchange64((volatile __int64 *)(v10 + 24), a2->QuadPart);
            *(LARGE_INTEGER *)(a1 + 48) = *a2;
          }
        }
        MiUnlockControlAreaSectionExtend(v7, (__int64)v25);
        if ( v12 )
        {
          return (unsigned int)MiUpdateActiveSubsection(v12);
        }
        return (unsigned int)v19;
      }
      if ( (*(_DWORD *)(a1 + 60) & 0x44) != 0 )
      {
        v23 = a2->QuadPart;
        FileSize = *a2;
        v24 = FsRtlSetFileSize(v22, (__int64 *)&FileSize);
        if ( v24 >= 0 )
        {
          goto LABEL_25;
        }
        v19 = v24;
      }
      else
      {
        v19 = STATUS_SECTION_NOT_EXTENDED;
      }
    }
    MiUnlockControlAreaSectionExtend(v7, (__int64)v25);
    MiDereferenceControlAreaFile(v7, (ULONG_PTR)v22);
    return (unsigned int)v19;
  }
  return 3221225536LL;
}
