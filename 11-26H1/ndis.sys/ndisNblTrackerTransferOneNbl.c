/*
 * XREFs of ?ndisNblTrackerTransferOneNbl@@YAXPEAU_NET_BUFFER_LIST@@T_NDIS_NBL_TRACKER_OWNER@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1PEAXPEA_J4@Z
 * Callers:
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisNblTrackerTransferOneNbl(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned __int8 *v9; // rax
  unsigned __int8 v10; // cl
  unsigned __int64 v11; // r8

  if ( a2 )
  {
    if ( (a2 & 4) != 0 )
    {
LABEL_16:
      a4 |= 4uLL;
      goto LABEL_7;
    }
  }
  else if ( !a1[15] )
  {
    v11 = a3 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v11 & 1) != 0 )
    {
      v11 = *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    }
    a1[15] = v11;
  }
  v9 = (unsigned __int8 *)a1[15];
  if ( !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x1Bu,
        0xBu,
        (LPGUID)&WPP_0ba0907061a33886c983143a43d9d2e1_Traceguids,
        a1);
    }
    goto LABEL_16;
  }
  v10 = *v9;
  if ( *v9 != 17 && v10 != 18 && v10 != 5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x1Bu,
        0xCu,
        (LPGUID)&WPP_0ba0907061a33886c983143a43d9d2e1_Traceguids,
        a1,
        *v9);
    }
    goto LABEL_16;
  }
  if ( v9 != a5 || a1[3] )
  {
    ++*a6;
LABEL_7:
    a1[45] = a4;
    return;
  }
  ++*a7;
  ++*a6;
  a1[45] = 24LL;
}
