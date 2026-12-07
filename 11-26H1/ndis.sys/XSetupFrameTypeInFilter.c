/*
 * XREFs of ?XSetupFrameTypeInFilter@@_Y2PAGENPNP@@AXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?XNoteFilterOpenAdapter@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

void __fastcall XSetupFrameTypeInFilter(struct _X_FILTER *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  unsigned int FrameTypeArraySize; // edx
  unsigned int v5; // r10d
  __int64 v6; // r8
  unsigned int i; // esi
  unsigned int j; // r9d
  __int64 NumEntries; // r9
  unsigned __int16 v10; // dx
  _NDIS_FRAME_TYPE_AND_OPEN *v11; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xBu,
      (LPGUID)&WPP_cfb1d228556e31bb75c9aaa9887f5d27_Traceguids,
      a2);
  }
  FrameTypeArraySize = a2->FrameTypeArraySize;
  if ( FrameTypeArraySize
    && (v5 = a1->FrameTypeRecord.NumEntries, v5 + FrameTypeArraySize >= FrameTypeArraySize)
    && v5 + FrameTypeArraySize < 0x10 )
  {
    v6 = 0LL;
    for ( i = 0; i < v5; ++i )
    {
      for ( j = 0; j < FrameTypeArraySize; ++j )
      {
        if ( a2->FrameTypeArray[j] == a1->FrameTypeRecord.Entry[i].Type )
        {
          goto LABEL_10;
        }
      }
    }
    do
    {
      NumEntries = a1->FrameTypeRecord.NumEntries;
      v10 = a2->FrameTypeArray[v6];
      v11 = &a1->FrameTypeRecord.Entry[NumEntries];
      if ( v10 == 8 && (_DWORD)NumEntries )
      {
        v11->Type = a1->FrameTypeRecord.Entry[0].Type;
        v11->Open = a1->FrameTypeRecord.Entry[0].Open;
        a1->FrameTypeRecord.Entry[0].Type = 8;
        a1->FrameTypeRecord.Entry[0].Open = a2;
      }
      else
      {
        v11->Type = v10;
        v11->Open = a2;
      }
      ++a1->FrameTypeRecord.NumEntries;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < a2->FrameTypeArraySize );
    a2->FilterNextOpen = a1->FTypeOpenList;
    a1->FTypeOpenList = a2;
  }
  else
  {
LABEL_10:
    a2->FilterNextOpen = a1->NoFTypeOpenList;
    ++a1->NumNoETypeOpens;
    a1->NoFTypeOpenList = a2;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xCu,
      (LPGUID)&WPP_cfb1d228556e31bb75c9aaa9887f5d27_Traceguids,
      a2);
  }
}
