/*
 * XREFs of NlShimvSwitchNetBufferListEventNotifyFn @ 0x140172EB0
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
        __int64 a5)
{
  int v5; // ebx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx

  v5 = 0;
  v6 = a1 - 1;
  if ( !v6 )
    goto LABEL_6;
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_6;
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_6;
  v9 = v8 - 2;
  if ( !v9 )
  {
    FwppDereferencevSwitchNblContext(a5);
    return (unsigned int)v5;
  }
  if ( v9 == 7 )
  {
LABEL_6:
    v5 = FwppNetBufferListAssociateContext(1LL, a3, a4);
    if ( v5 >= 0 )
      FwppReferencevSwitchNblContext(a5);
  }
  return (unsigned int)v5;
}
