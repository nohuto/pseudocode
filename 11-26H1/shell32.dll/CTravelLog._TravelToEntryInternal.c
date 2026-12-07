/*
 * XREFs of ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z
 * Callers:
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 *     ?TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z
 * Callees:
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z
 *     ?Revert@CTravelLog@@UEAAJXZ
 */

__int64 __fastcall CTravelLog::_TravelToEntryInternal(CTravelLog *this, struct IUnknown *a2, struct CTravelEntry *a3)
{
  __int64 v3; // rax
  int v6; // ecx
  struct CTravelEntry *v7; // rdx
  int v8; // edi

  v3 = *((_QWORD *)this + 5);
  if ( *(_DWORD *)(v3 + 36) != 3 && !*((_QWORD *)this + 6) )
  {
    *((_QWORD *)this + 6) = v3;
  }
  v6 = 0;
  if ( (struct CTravelEntry *)v3 != a3 )
  {
    v7 = (struct CTravelEntry *)v3;
    if ( v3 )
    {
      while ( v7 != a3 )
      {
        v7 = (struct CTravelEntry *)*((_QWORD *)v7 + 15);
        --v6;
        if ( !v7 )
        {
          v6 = 0;
          while ( (struct CTravelEntry *)v3 != a3 )
          {
            v3 = *(_QWORD *)(v3 + 128);
            ++v6;
            if ( !v3 )
            {
              goto LABEL_11;
            }
          }
          break;
        }
      }
    }
    else
    {
LABEL_11:
      v6 = 0;
    }
  }
  *((_DWORD *)this + 16) = v6;
  *((_QWORD *)this + 5) = a3;
  v8 = CTravelEntry::Invoke(a3, a2);
  if ( v8 < 0 )
  {
    CTravelLog::Revert(this);
  }
  return (unsigned int)v8;
}
