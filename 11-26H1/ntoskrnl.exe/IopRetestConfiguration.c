/*
 * XREFs of IopRetestConfiguration
 * Callers:
 *     PnpFindBestConfigurationWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PnpLookupArbitersNewResources
 */

__int64 __fastcall IopRetestConfiguration(__int64 a1, unsigned int a2, _QWORD **a3)
{
  _QWORD *v3; // rdi
  __int64 result; // rax
  _QWORD *v8; // r8
  _QWORD *v9; // rdx
  __int64 v10; // rbx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v12[3]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *a3;
  v11 = 0LL;
  v12[0] = 0LL;
  result = 0LL;
  while ( v3 != a3 )
  {
    v8 = v3;
    v9 = v3;
    v3 = (_QWORD *)*v3;
    if ( *((_BYTE *)v8 + 17) )
    {
      v10 = *(v8 - 8);
      DWORD2(v11) = 0;
      PnpLookupArbitersNewResources(
        a1,
        a2,
        *(v8 - 7),
        *((_BYTE *)v8 - 72),
        v12,
        (_DWORD *)&v11 + 2,
        (__int64)(v9 - 6),
        *((__int64 *)&v11 + 1),
        0LL);
      result = guard_dispatch_icall_no_overrides(*(_QWORD *)(v10 + 8), 1LL, &v11);
      if ( (int)result < 0 )
      {
        break;
      }
    }
  }
  return result;
}
