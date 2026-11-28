/*
 * XREFs of ?GetID@COperator@@UEAA?AU_GUID@@XZ @ 0x18021B9F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 */

struct _GUID *__fastcall COperator::GetID(struct _GUID *this, struct _GUID *__return_ptr retstr)
{
  PVOID *v4; // rcx
  struct _GUID *result; // rax

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v4 != &WPP_GLOBAL_Control && *((_BYTE *)v4 + 25) >= 5u && (*((_DWORD *)v4 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v4[2], 0x27u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  result = retstr;
  *retstr = this[6];
  return result;
}
