/*
 * XREFs of NlDispatchDeviceControl @ 0x14010D9C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NlDispatchDeviceControl(__int64 a1, __int64 a2)
{
  int i; // eax

  for ( i = 0; i < 5; ++i )
  {
    if ( a1 == IoctlDispatchTable[2 * i] )
      return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))IoctlDispatchTable[2 * i + 1])(
               a1,
               a2,
               2LL * i,
               a2);
  }
  *(_DWORD *)(a2 + 48) = -1073741823;
  *(_QWORD *)(a2 + 56) = 0LL;
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225473LL;
}
