/*
 * XREFs of PspAssignPrimaryToken
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ObClearProcessDeviceMap
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PspLockProcessShared
 *     PspLockUnlockProcessExclusive
 *     PspSynchronizeThreadIsolationDomains
 *     PspUnlockProcessShared
 *     SeCheckPrivilegedObject
 *     SeExchangePrimaryToken
 *     SeIsTokenAssignableToProcess
 */

NTSTATUS __fastcall PspAssignPrimaryToken(__int64 a1, KPROCESSOR_MODE a2, ULONG_PTR a3, void *a4)
{
  NTSTATUS result; // eax
  int IsTokenAssignableToProcess; // ebx
  PVOID v9; // rdi
  signed __int64 v10; // rax
  char v11[8]; // [rsp+40h] [rbp-20h] BYREF
  PVOID Object; // [rsp+48h] [rbp-18h] BYREF
  PVOID v13; // [rsp+50h] [rbp-10h] BYREF
  PVOID v14; // [rsp+58h] [rbp-8h] BYREF

  v11[0] = 0;
  v13 = 0LL;
  Object = 0LL;
  result = ObReferenceObjectByHandle(a4, 1u, (POBJECT_TYPE)SeTokenObjectType, a2, &Object, 0LL);
  if ( result >= 0 )
  {
    IsTokenAssignableToProcess = SeIsTokenAssignableToProcess((unsigned __int64)Object, v11);
    if ( IsTokenAssignableToProcess >= 0 )
    {
      if ( v11[0] || SeCheckPrivilegedObject(*(_QWORD *)&SeAssignPrimaryTokenPrivilege, a3, 0x200u, a2) )
      {
        IsTokenAssignableToProcess = ObpReferenceObjectByHandleWithTag(
                                       a3,
                                       0x200u,
                                       (__int64)PsProcessType,
                                       a2,
                                       'eSsP',
                                       &v13,
                                       0LL,
                                       0LL);
        if ( IsTokenAssignableToProcess >= 0 )
        {
          v9 = v13;
          v14 = 0LL;
          if ( _bittest((const signed __int32 *)v13 + 124, 0xFu) )
          {
            IsTokenAssignableToProcess = -1073741637;
          }
          else
          {
            PspLockProcessShared((__int64)v13, a1);
            if ( _bittest((const signed __int32 *)v9 + 124, 0xFu) )
            {
              IsTokenAssignableToProcess = -1073741637;
            }
            else
            {
              IsTokenAssignableToProcess = SeExchangePrimaryToken(
                                             (__int64)v9,
                                             (ULONG_PTR)Object,
                                             (unsigned __int64 *)&v14);
              if ( IsTokenAssignableToProcess >= 0 )
              {
                v10 = _InterlockedIncrement64(&PsNextSecurityDomain);
                *((_QWORD *)v9 + 236) = v10;
                *((_QWORD *)v9 + 237) = v10;
                PspSynchronizeThreadIsolationDomains((__int64)v9);
              }
            }
            PspUnlockProcessShared((__int64)v9, a1);
            if ( IsTokenAssignableToProcess >= 0 )
            {
              PspLockUnlockProcessExclusive((__int64)v9, a1);
              ObfDereferenceObject(v14);
              ObClearProcessDeviceMap((__int64)v9);
            }
          }
          ObfDereferenceObjectWithTag(v9, 'eSsP');
        }
      }
      else
      {
        IsTokenAssignableToProcess = -1073741727;
      }
    }
    ObfDereferenceObject(Object);
    return IsTokenAssignableToProcess;
  }
  return result;
}
