/*
 * XREFs of ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 * Callers:
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?PhysicalToLogicalDPIPointWithHitTest@@YAHPEAUtagPOINT@@0PEBU_SUBPIXELS@@PEBUtagWND@@@Z
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     LogicalToPhysicalInPlaceRgnWorker
 *     PhysicalToLogicalInPlacePointWithParent
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 * Callees:
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     _IsTopLevelWindow
 */

const struct tagWND *__fastcall GetTopLevelOrDpiBoundaryWindow(const struct tagWND *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx

  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 120LL) )
  {
    while ( a1 )
    {
      v2 = *((_QWORD *)a1 + 13);
      if ( v2 )
      {
        v3 = *((_QWORD *)a1 + 3);
        if ( v3 )
        {
          v4 = *(_QWORD *)(v3 + 8);
          if ( v4 )
          {
            if ( v2 == *(_QWORD *)(v4 + 24) )
            {
              break;
            }
          }
        }
      }
      if ( IsChildWindowDpiBoundary(a1) )
      {
        break;
      }
      a1 = (const struct tagWND *)*((_QWORD *)a1 + 13);
    }
  }
  else
  {
    while ( a1 && !IsTopLevelWindow((__int64)a1) )
    {
      a1 = (const struct tagWND *)*((_QWORD *)a1 + 13);
    }
  }
  return a1;
}
