/*
 * XREFs of NtGdiGetCertificate
 * Callers:
 *     <none>
 * Callees:
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     CallMonitor
 *     GetCertificateLengthAndMonitorPDO
 *     memmove
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtGdiGetCertificate(struct _UNICODE_STRING *a1, __int64 a2, volatile void *a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v8; // ebx
  PVOID Pool2; // rsi
  void *v10; // rdx
  int CertificateLengthAndMonitorPDO; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-38h] BYREF
  PVOID Object[3]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  InputBuffer = a2;
  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList((__int64)a1, a2, (__int64)a3);
  v8 = 0;
  if ( (int)result >= 0 )
  {
    LODWORD(NumberOfBytes) = 0;
    Object[0] = 0LL;
    Pool2 = 0LL;
    CertificateLengthAndMonitorPDO = GetCertificateLengthAndMonitorPDO(a1, InputBuffer, &NumberOfBytes, Object);
    if ( CertificateLengthAndMonitorPDO >= 0 )
    {
      if ( a4 >= (unsigned int)NumberOfBytes )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'MPOG');
        Object[1] = Pool2;
        if ( Pool2 )
        {
          CertificateLengthAndMonitorPDO = CallMonitor(
                                             (PDEVICE_OBJECT)Object[0],
                                             0x232487u,
                                             &InputBuffer,
                                             4u,
                                             Pool2,
                                             NumberOfBytes);
          if ( CertificateLengthAndMonitorPDO >= 0 )
          {
            ProbeForWrite(a3, (unsigned int)NumberOfBytes, 1u);
            memmove((void *)a3, Pool2, (unsigned int)NumberOfBytes);
          }
        }
        else
        {
          CertificateLengthAndMonitorPDO = -1073741801;
        }
      }
      else
      {
        CertificateLengthAndMonitorPDO = -1071774450;
      }
    }
    if ( Object[0] )
    {
      ObfDereferenceObject(Object[0]);
    }
    OPM::OPMFreeMemory((OPM *)Pool2, v10);
    UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
    if ( CertificateLengthAndMonitorPDO < 0 )
    {
      return (unsigned int)CertificateLengthAndMonitorPDO;
    }
    return v8;
  }
  return result;
}
