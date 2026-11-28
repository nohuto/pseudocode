/*
 * XREFs of HidpDriverUnload @ 0x18003AF60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 *     DerefDriverExt @ 0x18003EC9C (DerefDriverExt.c)
 */

__int64 __fastcall HidpDriverUnload(__int64 a1)
{
  __int64 result; // rax

  result = DerefDriverExt();
  if ( result )
    return (*(__int64 (__fastcall **)(__int64))(result + 264))(a1);
  return result;
}
