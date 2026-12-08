/*
 * XREFs of NtfsQueryRegionInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsCallQueryTieringRegionIoctl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r10
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // r8
  char *FsContext2; // rcx
  __int64 v8; // r9
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  _IRP *MasterIrp; // rcx
  unsigned int Options; // r8d
  unsigned int Length; // r9d
  unsigned int v17; // eax
  int v18; // eax
  _IRP *v19; // r15
  unsigned __int16 *v20; // r15
  char v21; // [rsp+A8h] [rbp+10h] BYREF
  void *Src; // [rsp+B0h] [rbp+18h] BYREF
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  v21 = 0;
  Src = 0LL;
  Size = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (char *)FileObject->FsContext2;
    v8 = FsContext[24];
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
  }
  a2->IoStatus.Information = 0LL;
  if ( !FsContext2 || !_bittest16((const signed __int16 *)FsContext2 + 52, 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v20 = (unsigned __int16 *)(FsContext2 + 16);
      }
      else
      {
        v20 = 0LL;
      }
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v20 >> 1, &fsctrl_c41000, KeGetCurrentThread());
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A038u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1220665;
    goto LABEL_86;
  }
  v10 = *(_DWORD *)(v8 + 4);
  if ( (v10 & 0x8000021) == 1 )
  {
    goto LABEL_22;
  }
  if ( (v10 & 0x20) != 0 )
  {
    v11 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12A048u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1220681;
LABEL_86:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( (v10 & 0x8000001) == 1 )
  {
LABEL_22:
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options >= 0x10 )
      {
        Length = CurrentStackLocation->Parameters.Read.Length;
        if ( Length >= 0x20 )
        {
          v17 = *(_DWORD *)(&MasterIrp->Size + 1);
          if ( v17 <= Options && v17 >= 0x10 && *(_DWORD *)&MasterIrp->Type == 32 )
          {
            if ( v17 < Options )
            {
              Options = *(_DWORD *)(&MasterIrp->Size + 1);
            }
            v18 = NtfsCallQueryTieringRegionIoctl(
                    a1,
                    *(_QWORD *)(a1 + 104),
                    Options,
                    Length,
                    (int)MasterIrp->MdlAddress,
                    HIDWORD(MasterIrp->MdlAddress),
                    &MasterIrp->Flags,
                    (_IRP **)&Src,
                    &v21,
                    &Size);
            v11 = v18;
            v19 = a2->AssociatedIrp.MasterIrp;
            if ( v18 >= 0 || v18 == -2147483643 )
            {
              memmove(a2->AssociatedIrp.MasterIrp, Src, Size);
              *(_DWORD *)&v19->Type = 64;
            }
            a2->IoStatus.Information = Size;
            if ( Src )
            {
              if ( v21 )
              {
                ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
              }
              else
              {
                ExFreePoolWithTag(Src, 0);
              }
            }
            if ( NtfsStatusDebugFlags
              && v11
              && v11 != 294
              && v11 - 298 > 1
              && v11 < 0xFFFFFFED
              && v11 != -1073741802
              && v11 + 2147483643 > 1
              && v11 != -1073741807
              && v11 != 259
              && v11 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v11, 0x12A0D7u);
            }
            NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, a2 != 0LL, (v11 & 0x80000000) == 0);
            if ( !NtfsStatusDebugFlags
              || !v11
              || v11 == 294
              || v11 - 298 <= 1
              || v11 >= 0xFFFFFFED
              || v11 == -1073741802
              || v11 + 2147483643 <= 1
              || v11 == -1073741807
              || v11 == 259
              || v11 == -1073741608 )
            {
              return v11;
            }
            v12 = 1220824;
          }
          else
          {
            v11 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A084u);
            }
            NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
            if ( !NtfsStatusDebugFlags )
            {
              return v11;
            }
            v12 = 1220741;
          }
        }
        else
        {
          v11 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A075u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v11;
          }
          v12 = 1220726;
        }
      }
      else
      {
        v11 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A06Bu);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v11;
        }
        v12 = 1220716;
      }
    }
    else
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A061u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v11;
      }
      v12 = 1220706;
    }
    goto LABEL_86;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12A054u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A055u);
  }
  return 3221226094LL;
}
