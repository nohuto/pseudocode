/*
 * XREFs of ?Complete@?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAAJXZ @ 0x1803F1D50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Complete(
        __int64 a1)
{
  _BYTE *v1; // rdi
  __int64 result; // rax

  v1 = *(_BYTE **)(a1 + 48);
  if ( v1[8] )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL))(*(_QWORD *)(a1 + 48));
  if ( (int)result >= 0 )
    v1[8] = 1;
  return result;
}
