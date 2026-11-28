/*
 * XREFs of NlShimvSwitchNetBufferListEventNotifyFn @ 0x1C013FD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimvSwitchNetBufferListEventNotifyFn(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // ebx

  v6 = 0;
  if ( a1 > 0 )
  {
    if ( a1 <= 3 )
      goto LABEL_5;
    if ( a1 == 5 )
    {
      FwppDereferencevSwitchNblContext(a5);
      return (unsigned int)v6;
    }
    if ( a1 == 12 )
    {
LABEL_5:
      v6 = FwppNetBufferListAssociateContext(
             1LL,
             a3,
             a4,
             a5,
             a6,
             0LL,
             0LL,
             0LL,
             NlShimvSwitchNetBufferListEventNotifyFn,
             0);
      if ( v6 >= 0 )
        FwppReferencevSwitchNblContext(a5);
    }
  }
  return (unsigned int)v6;
}
