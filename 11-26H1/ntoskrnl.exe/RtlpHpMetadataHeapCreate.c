/*
 * XREFs of RtlpHpMetadataHeapCreate
 * Callers:
 *     RtlHpKInitializeHeapManager
 * Callees:
 *     RtlpHpHeapCreate
 */

_BOOL8 __fastcall RtlpHpMetadataHeapCreate(PRTL_RUN_ONCE RunOnce, _OWORD *Parameter, PVOID *Context)
{
  unsigned __int64 v4; // rax
  char v6[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v6 = *Parameter;
  v4 = RtlpHpHeapCreate(37748736, (__int64)Parameter, (__int64)Context, v6, *(__int64 *)v6);
  if ( v4 )
  {
    RunOnce[-1].Value = v4;
  }
  return v4 != 0;
}
