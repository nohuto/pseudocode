/*
 * XREFs of NtfsGetObjectId
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetObjectIdInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetObjectId(_QWORD *a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PFILE_OBJECT FileObject; // rax
  _QWORD *FsContext; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbp
  _BYTE *FsContext2; // rax
  int v10; // edx
  int v11; // edx
  _IRP *MasterIrp; // rax
  int ObjectIdInternal; // ebx
  unsigned int v15; // r8d
  PMDL MdlAddress; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( !FsContext )
  {
    goto LABEL_30;
  }
  v7 = FsContext[24];
  v8 = FsContext[23];
  FsContext2 = FileObject->FsContext2;
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
  {
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
  }
  if ( FsContext2 && ((v11 = (unsigned __int8)FsContext2[88], v11 == 2) || v11 == 3) )
  {
    if ( *(_QWORD *)(v7 + 160) )
    {
      if ( (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
      {
        ObjectIdInternal = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x35048Eu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v15 = 3474575;
          goto LABEL_18;
        }
      }
      else
      {
        MasterIrp = a2->AssociatedIrp.MasterIrp;
        if ( MasterIrp )
        {
          goto LABEL_8;
        }
        MdlAddress = a2->MdlAddress;
        if ( !MdlAddress )
        {
          ObjectIdInternal = -1073741592;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000E8, 0x3504A7u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v15 = 3474600;
            goto LABEL_18;
          }
          return (unsigned int)ObjectIdInternal;
        }
        MasterIrp = (_IRP *)((MdlAddress->MdlFlags & 5) != 0
                           ? MdlAddress->MappedSystemVa
                           : MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u));
        if ( MasterIrp )
        {
LABEL_8:
          if ( CurrentStackLocation->Parameters.Read.Length < 0x40 )
          {
            ObjectIdInternal = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x3504B1u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
            if ( NtfsStatusDebugFlags )
            {
              v15 = 3474610;
LABEL_18:
              NtfsStatusTraceAndDebugInternal(0LL, ObjectIdInternal, v15);
            }
          }
          else
          {
            ObjectIdInternal = NtfsGetObjectIdInternal(a1, v8, 1, MasterIrp);
            if ( ObjectIdInternal >= 0 )
            {
              *(_QWORD *)(a1[14] + 56LL) = 64LL;
            }
            if ( NtfsStatusDebugFlags
              && ObjectIdInternal
              && ObjectIdInternal != 294
              && (unsigned int)(ObjectIdInternal - 298) > 1
              && (unsigned int)ObjectIdInternal < 0xFFFFFFED
              && ObjectIdInternal != -1073741608
              && ObjectIdInternal != -1073741802
              && ObjectIdInternal != -1073741807
              && (unsigned int)(ObjectIdInternal + 2147483643) > 1
              && ObjectIdInternal != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, ObjectIdInternal, 0x3504C5u);
            }
            NtfsExtendedCompleteRequestInternal(
              (__int64)a1,
              (__int64)a2,
              ObjectIdInternal,
              a2 != 0LL,
              ObjectIdInternal >= 0);
          }
        }
        else
        {
          ObjectIdInternal = -1073741670;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x3504A1u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v15 = 3474594;
            goto LABEL_18;
          }
        }
      }
    }
    else
    {
      ObjectIdInternal = -1073741156;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000029C, 0x350482u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741156, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v15 = 3474563;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_30:
    ObjectIdInternal = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x350477u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 3474552;
      goto LABEL_18;
    }
  }
  return (unsigned int)ObjectIdInternal;
}
