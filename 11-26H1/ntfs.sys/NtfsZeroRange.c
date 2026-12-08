/*
 * XREFs of NtfsZeroRange
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdd_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsZeroRangeInStream
 */

__int64 __fastcall NtfsZeroRange(_DWORD *Context, PIRP a2)
{
  ULONG Flags; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Options; // eax
  int v7; // ebx
  unsigned int v8; // r8d
  __int64 *p_Type; // r14
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  char v12; // al
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  Context[3] |= 1u;
  LOBYTE(Flags) = 0;
  v14 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v16 = 0LL;
  v15 = 0LL;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options >= 0x10 )
  {
    if ( Options >= 0x18 && (Flags = a2->AssociatedIrp.MasterIrp->Flags, (Flags & 1) != 0) && a2->RequestorMode )
    {
      if ( (Context[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        McTemplateU0pdd_EtwWriteTransfer(
          (unsigned int)a2->RequestorMode,
          &fsctrl_c14213,
          (__int64)KeGetCurrentThread(),
          Flags,
          a2->RequestorMode);
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x12378Eu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1193871;
        goto LABEL_47;
      }
    }
    else
    {
      p_Type = (__int64 *)&a2->AssociatedIrp.MasterIrp->Type;
      if ( *p_Type < 0 || (v10 = p_Type[1], v10 < 0) || *p_Type > v10 )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12379Du);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1193886;
          goto LABEL_47;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject(
                                (__int64)Context,
                                CurrentStackLocation->FileObject,
                                &v14,
                                (_IO_STATUS_BLOCK *)&v17,
                                &v16,
                                &v15,
                                1) == 2 )
      {
        if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
        {
          v7 = -1073741662;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x1237B3u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741662, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1193908;
            goto LABEL_47;
          }
        }
        else if ( v15 && (*(_DWORD *)(v15 + 4) & 0x2000) != 0 )
        {
          v7 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1237C3u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1193924;
            goto LABEL_47;
          }
        }
        else
        {
          v11 = v16;
          Context[68] = *(_DWORD *)(v15 + 100);
          v7 = NtfsZeroRangeInStream(
                 Context,
                 (__int64)a2->Tail.Overlay.CurrentStackLocation->FileObject,
                 v11,
                 p_Type,
                 p_Type[1],
                 Flags);
          if ( v7 != 259 )
          {
            v12 = NtfsStatusDebugFlags;
            a2->IoStatus.Information = 0LL;
            if ( v7 < 0 )
            {
              if ( v12
                && (unsigned int)v7 < 0xFFFFFFED
                && v7 != -1073741802
                && (unsigned int)(v7 + 2147483643) > 1
                && v7 != -1073741807
                && v7 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)Context, v7, 0x1237EBu);
              }
              NtfsRaiseStatusInternal((__int64)Context, v7, 0, 0, 1193963LL);
            }
            if ( v12 && v7 && v7 != 294 && (unsigned int)(v7 - 298) > 1 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, v7, 0x1237E7u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, v7, a2 != 0LL, v7 >= 0);
          }
        }
      }
      else
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1237ADu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1193902;
          goto LABEL_47;
        }
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12376Fu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1193840;
LABEL_47:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return (unsigned int)v7;
}
