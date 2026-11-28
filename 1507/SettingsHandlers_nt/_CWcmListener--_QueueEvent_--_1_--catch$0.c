/*
 * XREFs of _CWcmListener::_QueueEvent_::_1_::catch$0 @ 0x18021865E
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CWcmListener::_QueueEvent_::_1_::catch_0(wil *a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x86u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v3);
  return &loc_18021860C;
}
