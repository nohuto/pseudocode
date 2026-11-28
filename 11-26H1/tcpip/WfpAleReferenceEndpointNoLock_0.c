/*
 * XREFs of WfpAleReferenceEndpointNoLock_0 @ 0x1400EB8F4
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleReferenceEndpointNoLock_0(__int64 a1)
{
  __int64 v1; // rax
  __int64 result; // rax

  if ( gAleDebugEnabled )
  {
    v1 = *(_QWORD *)(a1 + 152);
    if ( v1 != 0xBADBADFABADBADFAuLL )
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
  }
  result = *(unsigned int *)(a1 + 128);
  *(_DWORD *)(a1 + 128) = (result + 4) ^ ((unsigned __int8)result ^ (unsigned __int8)(result + 4)) & 3;
  return result;
}
