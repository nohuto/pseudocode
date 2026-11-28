/*
 * XREFs of DPA_GetPtrIndex @ 0x1801FF080
 * Callers:
 *     ?AddEventHandler@CDisplayData@@UEAAJPEAUIDisplaySettingEventHandler@@@Z @ 0x1800C9280 (-AddEventHandler@CDisplayData@@UEAAJPEAUIDisplaySettingEventHandler@@@Z.c)
 *     ?RemoveEventHandler@CDisplayData@@UEAAJPEAUIDisplaySettingEventHandler@@@Z @ 0x1800CB910 (-RemoveEventHandler@CDisplayData@@UEAAJPEAUIDisplaySettingEventHandler@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall DPA_GetPtrIndex(HDPA hdpa, const void *p)
{
  unsigned __int64 v2; // r9
  const void **v3; // r8
  unsigned __int64 v4; // rcx

  if ( !hdpa )
    return -1;
  v2 = *((_QWORD *)hdpa + 1);
  if ( !v2 )
    return -1;
  v3 = (const void **)*((_QWORD *)hdpa + 1);
  v4 = v2 + 8LL * *(int *)hdpa;
  if ( v2 >= v4 )
    return -1;
  while ( *v3 != p )
  {
    if ( (unsigned __int64)++v3 >= v4 )
      return -1;
  }
  return (__int64)((__int64)v3 - v2) >> 3;
}
