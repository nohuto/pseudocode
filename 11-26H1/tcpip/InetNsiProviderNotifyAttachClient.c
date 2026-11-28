/*
 * XREFs of InetNsiProviderNotifyAttachClient @ 0x1401C3820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetNsiProviderNotifyAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  _QWORD *Pool2; // rax
  _QWORD *v11; // r8
  __int64 result; // rax

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48LL, 1347317321LL);
  v11 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  Pool2[1] = a5;
  Pool2[4] = a2 - 256;
  *Pool2 = a4;
  Pool2[3] = a1;
  *a6 = Pool2;
  *a7 = *(_QWORD *)(a2 + 88);
  result = 0LL;
  *(_QWORD *)(a2 + 424) = v11;
  *(_DWORD *)(a2 + 432) = 2;
  return result;
}
