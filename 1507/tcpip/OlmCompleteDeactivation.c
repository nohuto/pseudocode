/*
 * XREFs of OlmCompleteDeactivation @ 0x1C009971C
 * Callers:
 *     OlmDeactivateAfInterface @ 0x1C009964C (OlmDeactivateAfInterface.c)
 * Callees:
 *     OlmDereferenceAfInfo @ 0x1C009A45C (OlmDereferenceAfInfo.c)
 *     OlmUploadConnections @ 0x1C009A6C0 (OlmUploadConnections.c)
 *     InetSetInterfacePropertyAf @ 0x1C00A52A4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C01247DC (OlmQueryNicAndUpdateStatistics.c)
 */

__int64 __fastcall OlmCompleteDeactivation(__int64 a1, __int64 a2, KIRQL a3)
{
  unsigned int v7; // edi
  __int128 *v8; // r8
  _QWORD v9[5]; // [rsp+40h] [rbp-48h] BYREF

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 32));
  if ( *(_DWORD *)(a2 + 40) )
    OlmUploadConnections(a1);
  else
    KeSetEvent((PRKEVENT)(a2 + 16), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 32), a3);
  KeWaitForSingleObject((PVOID)(a2 + 16), Executive, 0, 0, 0LL);
  if ( a1 + 40 == a2 && (*(_DWORD *)(a1 + 328) & 4) != 0 )
  {
    v7 = -67042809;
    v8 = &TcpV4Stats;
LABEL_11:
    OlmQueryNicAndUpdateStatistics(a2, v7, v8);
    memset(v9, 0, sizeof(v9));
    InetSetInterfacePropertyAf(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0, 7, v7, (__int64)v9, 40);
    return OlmDereferenceAfInfo(a2);
  }
  if ( a1 + 96 == a2 && (*(_DWORD *)(a1 + 328) & 8) != 0 )
  {
    v7 = -67042808;
    v8 = &TcpV6Stats;
    goto LABEL_11;
  }
  return OlmDereferenceAfInfo(a2);
}
