/*
 * XREFs of MiObtainSectionForDriver
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocateTempLoaderEntry
 *     MiCreateSectionForDriver
 *     MiGetBaseLoaderPortion
 *     MiSectionControlArea
 *     MiUpdateDriverLoadInProgress
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     RtlEqualUnicodeString
 */

__int64 __fastcall MiObtainSectionForDriver(
        const UNICODE_STRING *a1,
        UNICODE_STRING *a2,
        void *a3,
        signed __int32 a4,
        __int64 *a5)
{
  unsigned int v5; // r12d
  __int64 v6; // rdi
  int SectionForDriver; // r14d
  _DWORD *TempLoaderEntry; // rbx
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rcx
  PVOID *i; // r8
  __int64 v13; // rcx
  PVOID v14; // rbp
  __int64 v15; // rcx
  __int64 v16; // rax
  UNICODE_STRING v17; // xmm0
  struct _LIST_ENTRY *Blink; // r15
  struct _LIST_ENTRY **p_Blink; // r13
  struct _LIST_ENTRY *v20; // rbp
  __int64 Flink; // rcx
  __int64 BaseLoaderPortion; // rax
  __int64 v24; // r8
  int v25; // [rsp+20h] [rbp-58h]
  int v26; // [rsp+24h] [rbp-54h]
  PVOID Object[10]; // [rsp+28h] [rbp-50h] BYREF
  PCUNICODE_STRING String1; // [rsp+80h] [rbp+8h]
  signed __int32 v31; // [rsp+98h] [rbp+20h] BYREF

  v31 = a4;
  String1 = a1;
  v5 = 0;
  Object[0] = 0LL;
  v6 = 0LL;
  SectionForDriver = 0;
  TempLoaderEntry = 0LL;
  v25 = a4 & 0x40000000;
  v9 = 0LL;
  *a5 = 0LL;
  v26 = a4 & 8;
  while ( 1 )
  {
    while ( v5 < 2 )
    {
      Blink = stru_140E2D510.SuspendEvent.Header.WaitListHead.Blink;
      p_Blink = (struct _LIST_ENTRY **)&PsLoadedModuleList;
      v6 = 0LL;
      if ( v5 )
      {
        p_Blink = &stru_140E2D510.SuspendEvent.Header.WaitListHead.Blink;
      }
      else
      {
        Blink = (struct _LIST_ENTRY *)PsLoadedModuleList;
      }
      if ( Blink != (struct _LIST_ENTRY *)p_Blink )
      {
        while ( 1 )
        {
          v6 = (__int64)Blink;
          v20 = Blink;
          if ( RtlEqualUnicodeString(a1, (PCUNICODE_STRING)&Blink[4].Blink, 1u) )
          {
            break;
          }
          if ( !v25 || !v9 || (Flink = (__int64)Blink[7].Flink) == 0 || v9 != MiSectionControlArea(Flink) )
          {
            Blink = Blink->Flink;
            a1 = String1;
            if ( Blink != (struct _LIST_ENTRY *)p_Blink )
            {
              continue;
            }
          }
          if ( Blink == (struct _LIST_ENTRY *)p_Blink )
          {
            a1 = String1;
            goto LABEL_26;
          }
          break;
        }
        BaseLoaderPortion = MiGetBaseLoaderPortion(v6);
        if ( !_bittest(&v31, 0x1Eu) && (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) != 0 )
        {
          SectionForDriver = -1073740608;
          v6 = v24;
        }
        else if ( v26 != (_DWORD)v24 && v20[8].Blink != (struct _LIST_ENTRY *)1 )
        {
          ++WORD2(v20[6].Blink);
        }
LABEL_37:
        if ( TempLoaderEntry )
        {
          ObDereferenceObjectDeferDeleteWithTag(*((PVOID *)TempLoaderEntry + 14), 'cSmM');
          ExFreePoolWithTag(TempLoaderEntry, 0);
        }
        goto LABEL_35;
      }
LABEL_26:
      ++v5;
    }
    if ( v5 != 2 )
    {
      goto LABEL_37;
    }
    v5 = 0;
    if ( TempLoaderEntry )
    {
      v10 = MiGetBaseLoaderPortion((__int64)TempLoaderEntry);
      MiUpdateDriverLoadInProgress(v11, 0LL, 0LL, 0);
      if ( *(_QWORD *)((*(_QWORD *)(v9 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32)
        && (*(_DWORD *)(v9 + 56) & 0x8000) != 0
        && (*(_DWORD *)(v9 + 56) & 0x20) != 0
        && *(_QWORD *)(*(_QWORD *)v9 + 32LL) )
      {
        for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
        {
          v13 = (__int64)i[14];
          if ( v13 && v9 == MiSectionControlArea(v13) )
          {
            if ( i )
            {
              *(_DWORD *)(v10 + 184) |= 4u;
            }
            break;
          }
        }
      }
      v6 = (__int64)TempLoaderEntry;
LABEL_35:
      *a5 = v6;
      return (unsigned int)SectionForDriver;
    }
    MmReleaseLoadLock(0LL);
    SectionForDriver = MiCreateSectionForDriver(a2, a3, v31, Object);
    if ( SectionForDriver < 0 )
    {
      goto LABEL_41;
    }
    v14 = Object[0];
    v9 = MiSectionControlArea((__int64)Object[0]);
    v15 = *(_QWORD *)v9;
    v16 = *(_QWORD *)(*(_QWORD *)v9 + 56LL);
    if ( *(__int16 *)(v16 + 46) < 0 )
    {
      v15 = 1LL;
      if ( *(_DWORD *)(v16 + 32) == 1 )
      {
        ObDereferenceObjectDeferDeleteWithTag(v14, 'cSmM');
        SectionForDriver = -1073741800;
LABEL_41:
        MmAcquireLoadLock();
        return (unsigned int)SectionForDriver;
      }
    }
    TempLoaderEntry = MiAllocateTempLoaderEntry(v15);
    if ( !TempLoaderEntry )
    {
      break;
    }
    v17 = *String1;
    *((_QWORD *)TempLoaderEntry + 14) = v14;
    *(UNICODE_STRING *)(TempLoaderEntry + 18) = v17;
    MmAcquireLoadLock();
    a1 = String1;
  }
  ObDereferenceObjectDeferDeleteWithTag(v14, 'cSmM');
  MmAcquireLoadLock();
  return 3221225626LL;
}
