/*
 * XREFs of ?ForceFocusVisibility@CTileElement@@UEAA_N_N@Z @ 0x18034BD40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileElement::ForceFocusVisibility(CTileElement *this, __int64 a2)
{
  return (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this - 46) + 400LL))((char *)this - 368, a2);
}
