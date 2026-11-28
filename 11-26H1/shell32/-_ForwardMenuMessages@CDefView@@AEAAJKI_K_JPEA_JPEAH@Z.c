/*
 * XREFs of ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x180348AA8
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800AC0B0 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x18034A18C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_ForwardMenuMessages(
        CDefView *this,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        int *a7)
{
  __int64 result; // rax
  __int64 v8; // rcx

  if ( (unsigned int)(a2 - 30977) <= 0x1FE )
  {
    if ( a7 )
      *a7 = 1;
    if ( (unsigned int)(a2 - 31482) <= 5 )
      return 0LL;
    v8 = *((_QWORD *)this + 83);
    return SHForwardContextMenuMsg(v8, a3, a4, a5, a6, 1);
  }
  if ( (unsigned int)(a2 - 30464) <= 0x200 )
  {
    if ( a7 )
      *a7 = 1;
    if ( (unsigned int)(a2 - 30971) <= 5 )
      return 0LL;
    v8 = *((_QWORD *)this + 82);
    return SHForwardContextMenuMsg(v8, a3, a4, a5, a6, 1);
  }
  result = 2147500037LL;
  if ( a7 )
    *a7 = 0;
  return result;
}
