/*
 * XREFs of DlrmHandleScaleAction
 * Callers:
 *     DlrmHandleIdleTimeout
 *     StorAdapterDlrmSystemThread
 * Callees:
 *     DlrmRecordPciGenerationTime
 *     DlrmUpdateLinkInformation
 *     StorDlrmSetLinkToDesiredSpeed
 */

void __fastcall DlrmHandleScaleAction(__int64 a1, unsigned int a2)
{
  int v2; // edi
  __int64 v5; // r14
  int v6; // esi
  unsigned __int8 v7; // [rsp+28h] [rbp-10h]

  if ( a1 )
  {
    v2 = 1;
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 16);
      if ( v5 )
      {
        if ( (int)DlrmUpdateLinkInformation(a1) >= 0 )
        {
          v6 = *(_DWORD *)(a1 + 8);
          if ( a2 == 1 )
          {
            v2 = *(_DWORD *)(a1 + 60);
            if ( v6 == v2 )
            {
              return;
            }
            goto LABEL_13;
          }
          if ( a2 == 2 )
          {
            if ( v6 <= 1 )
            {
              return;
            }
            goto LABEL_13;
          }
          if ( a2 == 3 && v6 > 1 )
          {
            v2 = v6 - 1;
LABEL_13:
            if ( (int)StorDlrmSetLinkToDesiredSpeed(a1, *(_QWORD *)(v5 + 6280), a2, v2, *(_WORD *)(a1 + 4), v7) >= 0 )
            {
              DlrmRecordPciGenerationTime(a1, v6);
            }
          }
        }
      }
    }
  }
}
