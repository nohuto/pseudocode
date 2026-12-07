/*
 * XREFs of PnpAssignResourcesToDevices
 * Callers:
 *     PnpProcessAssignResources
 * Callees:
 *     _PnpGetObjectProperty
 *     PnpAllocateResources
 */

__int64 __fastcall PnpAssignResourcesToDevices(unsigned int a1, _DWORD *a2, _BYTE *a3)
{
  unsigned int i; // ebx
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v10; // rdx
  _DWORD v11[4]; // [rsp+60h] [rbp-28h] BYREF
  char v12; // [rsp+90h] [rbp+8h] BYREF
  int v13; // [rsp+A8h] [rbp+20h] BYREF

  for ( i = 0; i < a1; ++i )
  {
    v7 = (unsigned __int64)i << 6;
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)((char *)a2 + v7) + 312LL) + 40LL);
    if ( (*(_DWORD *)(v8 + 396) & 1) != 0 )
    {
      v10 = *(_QWORD *)(v8 + 48);
      v11[0] = 0;
      v13 = 0;
      v12 = 0;
      if ( (int)PnpGetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  v10,
                  1u,
                  0LL,
                  0LL,
                  (__int64)&DEVPKEY_Device_Reported,
                  &v13,
                  &v12,
                  1u,
                  (__int64)v11,
                  0) >= 0
        && v13 == 17
        && v11[0] == 1
        && v12 == -1 )
      {
        *(_DWORD *)((char *)a2 + v7 + 12) = 0;
      }
    }
  }
  return PnpAllocateResources(a1, a2, 0, a3);
}
