/*
 * XREFs of ?GetDisplayAdapterLuidForMonitor@@YAHPEAUtagWND@@PEAU_LUID@@@Z
 * Callers:
 *     CreateOrGetRedirectionBitmap
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDisplayAdapterLuidForMonitor(struct tagWND *a1, struct _LUID *a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v3 = 0;
  v7 = 0;
  v5 = ValidateHmonitorNoRip(*(_QWORD *)(v2 + 256));
  if ( v5 )
  {
    return (unsigned int)DrvGetWDDMAdapterInfo(*(_QWORD *)(v5 + 80), 0LL, (__int64)a2, (__int64)&v7);
  }
  return v3;
}
